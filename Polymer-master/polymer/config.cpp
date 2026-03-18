#include <polymer/config.h>
#include <polymer/localization.h>
#include <polymer/platform/platform.h>

#include <stdio.h>
#include <string.h>

namespace polymer {

Config Config::Load() {
    Config config;
    
    // Try to load from config file
    // For now, return defaults
    // In a real implementation, you would read from a JSON or INI file
    
    return config;
}

void Config::Save(const Config& config) {
    // Save configuration to file
    // For now, this is a placeholder
    // In a real implementation, you would write to a JSON or INI file
}

void Config::SetLanguage(Language lang) {
    Config config = Load();
    config.language = lang;
    Localization::SetLanguage(lang);
    Save(config);
}

Language Config::GetLanguage() {
    Config config = Load();
    return config.language;
}

} // namespace polymer
