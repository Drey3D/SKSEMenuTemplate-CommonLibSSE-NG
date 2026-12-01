#include <RE/Skyrim.h>
#include <SKSE/SKSE.h>

#include "Configuration.h"
#include "UI.h"
#include "Settings.h"

namespace {
    constexpr std::uint32_t kHotkey = 0x23;

    void PrintMessage() {
        if (!Configuration::Enabled) {
            return;
        }

        auto* console = RE::ConsoleLog::GetSingleton();

        for (int i = 0; i < Configuration::Repeat; ++i) {
            console->Print("%s", Configuration::Message);
        }
    }

    class InputHandler : public RE::BSTEventSink<RE::InputEvent*> {
    public:
        static InputHandler* GetSingleton() {
            static InputHandler instance;
            return &instance;
        }

        RE::BSEventNotifyControl ProcessEvent(RE::InputEvent* const* a_event,
                                              RE::BSTEventSource<RE::InputEvent*>*) override {
            if (!a_event) {
                return RE::BSEventNotifyControl::kContinue;
            }

            for (auto* e = *a_event; e; e = e->next) {
                if (e->GetEventType() != RE::INPUT_EVENT_TYPE::kButton) {
                    continue;
                }

                auto* btn = e->AsButtonEvent();

                if (btn && btn->IsDown() && btn->GetDevice() == RE::INPUT_DEVICE::kKeyboard &&
                    btn->GetIDCode() == kHotkey) {
                    PrintMessage();
                }
            }

            return RE::BSEventNotifyControl::kContinue;
        }
    };

    void OnSKSEMessage(SKSE::MessagingInterface::Message* msg) {
        if (msg->type == SKSE::MessagingInterface::kDataLoaded) {
            Settings::Load();

            RE::BSInputDeviceManager::GetSingleton()->AddEventSink(InputHandler::GetSingleton());

            UI::Register();
        }
    }
}

SKSEPluginLoad(const SKSE::LoadInterface* skse) {
    SKSE::Init(skse);
    SKSE::GetMessagingInterface()->RegisterListener(OnSKSEMessage);
    return true;
}