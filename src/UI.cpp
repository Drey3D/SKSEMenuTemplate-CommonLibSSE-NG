#include "UI.h"

#include "Configuration.h"
#include "SKSEMenuFramework.h"
#include "Settings.h"

namespace UI {

    namespace MainMenu {

        void __stdcall Render() {
            ImGuiMCP::Checkbox("Enabled", &Configuration::Enabled);
            
            ImGuiMCP::InputText("Mensaje", Configuration::Message, sizeof(Configuration::Message));

            ImGuiMCP::SliderInt("Repeticiones", &Configuration::Repeat, 1, 100);

            if (ImGuiMCP::Button("Save")) {
                Settings::Save();
            }

            ImGuiMCP::SameLine();

            if (ImGuiMCP::Button("Reset Defaults")) {
                Settings::ResetDefaults();
            }
        }
    }

    void Register() {
        if (!SKSEMenuFramework::IsInstalled()) {
            SKSE::log::error("SKSEMenuFramework no esta instalado.");
            return;
        }

        SKSEMenuFramework::SetSection("Mi Mod Template");
        SKSEMenuFramework::AddSectionItem("Configuracion", MainMenu::Render);
    }
}