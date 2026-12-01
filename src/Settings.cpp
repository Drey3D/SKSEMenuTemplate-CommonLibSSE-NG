#include "Settings.h"
#include <cstdio>

#include "Configuration.h"
#include "SimpleIni.h"

namespace Settings {
    static constexpr auto INI_PATH = "Data/SKSE/Plugins/" MOD_NAME ".ini";

    void Load() {
        CSimpleIniA ini;
        ini.SetUnicode();

        if (ini.LoadFile(INI_PATH) < 0) {
            SKSE::log::info("Settings: no INI found, using defaults.");
            return;
        }

        Configuration::Enabled = ini.GetBoolValue("General", "Enabled", Configuration::Enabled);

        const char* message = ini.GetValue("General", "Message", Configuration::Message);

        std::snprintf(Configuration::Message, sizeof(Configuration::Message), "%s", message);

        Configuration::Repeat = static_cast<int>(ini.GetLongValue("General", "Repeat", Configuration::Repeat));

        SKSE::log::info("Settings: loaded from '{}'.", INI_PATH);
    }

    void Save() {
        CSimpleIniA ini;
        ini.SetUnicode();

        ini.SetBoolValue("General", "Enabled", Configuration::Enabled, nullptr);

        ini.SetValue("General", "Message", Configuration::Message, nullptr);

        ini.SetLongValue("General", "Repeat", Configuration::Repeat, nullptr);

        if (ini.SaveFile(INI_PATH) < 0) {
            SKSE::log::error("Settings: failed to save to '{}'.", INI_PATH);
        } else {
            SKSE::log::info("Settings: saved to '{}'.", INI_PATH);
        }
    }

    void ResetDefaults() {
        Configuration::Enabled = Configuration::DefaultEnabled;

        std::snprintf(Configuration::Message, sizeof(Configuration::Message), "%s", Configuration::DefaultMessage);

        Configuration::Repeat = Configuration::DefaultRepeat;
    }
}