#ifndef POLYMER_LOCALIZATION_H_
#define POLYMER_LOCALIZATION_H_

#include <polymer/types.h>
#include <polymer/math.h>

namespace polymer {

struct MemoryArena;

enum class Language {
    English,
    Arabic,
    Spanish,
    French,
    German,
    Chinese,
    Japanese,
    Russian
};

enum class TextDirection {
    LeftToRight,
    RightToLeft
};

struct LocalizationEntry {
    const char* key;
    const char* english;
    const char* arabic;
    const char* spanish;
    const char* french;
    const char* german;
    const char* chinese;
    const char* japanese;
    const char* russian;
};

struct Localization {
    static Language current_language;
    static TextDirection text_direction;
    
    static void SetLanguage(Language lang);
    static const char* GetText(const char* key);
    static WString GetTextW(MemoryArena& arena, const char* key);
    static TextDirection GetTextDirection();
    static bool IsRTL();
    
    // Arabic text shaping helper
    static WString ShapeArabicText(MemoryArena& arena, const WString& input);
    
private:
    static const LocalizationEntry* FindEntry(const char* key);
};

// Localization keys - add more as needed
#define LOC_CHAT_WINDOW "chat_window"
#define LOC_FPS "fps"
#define LOC_PLATFORM "platform"
#define LOC_DIMENSION "dimension"
#define LOC_MINECRAFT_VERSION "minecraft_version"
#define LOC_WORLD_TICK "world_tick"
#define LOC_MULTISAMPLING "multisampling"
#define LOC_VISIBLE_CHUNKS "visible_chunks"
#define LOC_CONNECTING "connecting"
#define LOC_CONNECTED "connected"
#define LOC_FAILED_CONNECT "failed_connect"

} // namespace polymer

#endif
