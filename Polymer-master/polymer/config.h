#ifndef POLYMER_CONFIG_H_
#define POLYMER_CONFIG_H_

#include <polymer/localization.h>
#include <polymer/types.h>

namespace polymer {

struct Config {
    Language language = Language::English;
    bool show_debug_info = true;
    int render_distance = 16;
    bool vsync_enabled = false;
    int multisampling_samples = 4;
    
    static Config Load();
    static void Save(const Config& config);
    static void SetLanguage(Language lang);
    static Language GetLanguage();
};

} // namespace polymer

#endif
