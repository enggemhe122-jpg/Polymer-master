#include <polymer/localization.h>
#include <polymer/memory.h>
#include <polymer/unicode.h>

namespace polymer {

Language Localization::current_language = Language::English;
TextDirection Localization::text_direction = TextDirection::LeftToRight;

static const LocalizationEntry localization_table[] = {
    {LOC_CHAT_WINDOW, "Chat", "الدردشة", "Chat", "Chat", "Chat", "聊天", "チャット", "Чат"},
    {LOC_FPS, "fps", "إطار في الثانية", "fps", "fps", "fps", "帧率", "フレームレート", "кадр/с"},
    {LOC_PLATFORM, "platform", "المنصة", "plataforma", "plateforme", "Plattform", "平台", "プラットフォーム", "платформа"},
    {LOC_DIMENSION, "dimension", "البعد", "dimensión", "dimension", "Dimension", "维度", "次元", "измерение"},
    {LOC_MINECRAFT_VERSION, "minecraft", "ماينكرافت", "minecraft", "minecraft", "minecraft", "我的世界", "マインクラフト", "майнкрафт"},
    {LOC_WORLD_TICK, "world tick", "علامة العالم", "tick del mundo", "tick du monde", "Welt-Tick", "世界刻", "ワールドティック", "тик мира"},
    {LOC_MULTISAMPLING, "multisampling", "أخذ عينات متعدد", "muestreo múltiple", "échantillonnage multiple", "Multisampling", "多重采样", "マルチサンプリング", "мультисемплинг"},
    {LOC_VISIBLE_CHUNKS, "visible chunks", "الأجزاء المرئية", "chunks visibles", "chunks visibles", "sichtbare Chunks", "可见区块", "可視チャンク", "видимые чанки"},
    {LOC_CONNECTING, "Connecting to", "الاتصال بـ", "Conectando a", "Connexion à", "Verbinde mit", "连接到", "接続中", "Подключение к"},
    {LOC_CONNECTED, "Connected to server", "متصل بالخادم", "Conectado al servidor", "Connecté au serveur", "Mit Server verbunden", "已连接到服务器", "サーバーに接続しました", "Подключено к серверу"},
    {LOC_FAILED_CONNECT, "Failed to connect", "فشل الاتصال", "Error al conectar", "Échec de la connexion", "Verbindung fehlgeschlagen", "连接失败", "接続に失敗しました", "Не удалось подключиться"},
};

void Localization::SetLanguage(Language lang) {
    current_language = lang;
    
    switch (lang) {
        case Language::Arabic:
            text_direction = TextDirection::RightToLeft;
            break;
        default:
            text_direction = TextDirection::LeftToRight;
            break;
    }
}

const char* Localization::GetText(const char* key) {
    const LocalizationEntry* entry = FindEntry(key);
    if (!entry) return key;
    
    switch (current_language) {
        case Language::English: return entry->english;
        case Language::Arabic: return entry->arabic;
        case Language::Spanish: return entry->spanish;
        case Language::French: return entry->french;
        case Language::German: return entry->german;
        case Language::Chinese: return entry->chinese;
        case Language::Japanese: return entry->japanese;
        case Language::Russian: return entry->russian;
        default: return entry->english;
    }
}

WString Localization::GetTextW(MemoryArena& arena, const char* key) {
    const char* text = GetText(key);
    return Unicode::FromUTF8(arena, String(text, strlen(text)));
}

TextDirection Localization::GetTextDirection() {
    return text_direction;
}

bool Localization::IsRTL() {
    return text_direction == TextDirection::RightToLeft;
}

const LocalizationEntry* Localization::FindEntry(const char* key) {
    for (size_t i = 0; i < sizeof(localization_table) / sizeof(localization_table[0]); ++i) {
        if (strcmp(localization_table[i].key, key) == 0) {
            return &localization_table[i];
        }
    }
    return nullptr;
}

// Basic Arabic text shaping - this is a simplified implementation
// In a production environment, you would use a proper Arabic text shaping library
WString Localization::ShapeArabicText(MemoryArena& arena, const WString& input) {
    if (current_language != Language::Arabic) {
        return input;
    }
    
    // This is a very basic implementation
    // Real Arabic text shaping is much more complex and requires proper libraries
    WString result = {};
    result.size = input.size;
    result.data = arena.Allocate<wchar>(input.size + 1);
    
    // For now, just reverse the text for RTL display
    // This is NOT proper Arabic text shaping!
    for (size_t i = 0; i < input.size; ++i) {
        result.data[i] = input.data[input.size - 1 - i];
    }
    result.data[input.size] = 0;
    
    return result;
}

} // namespace polymer
