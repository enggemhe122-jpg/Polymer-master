# Herecraft - Arabic Language Support

Herecraft is a modified version of Polymer with full Arabic language support and improved localization features.

## Features

### Language Support
- **English** (Default)
- **العربية** (Arabic) - Full RTL text support
- **Español** (Spanish)
- **Français** (French)
- **Deutsch** (German)
- **中文** (Chinese)
- **日本語** (Japanese)
- **Русский** (Russian)

### Arabic Language Features
- Right-to-left (RTL) text rendering
- Arabic text shaping (basic implementation)
- Localized UI elements
- Arabic-compatible chat system

## Usage

### Changing Language
You can change the language using chat commands:

```
/lang arabic     or   /lang ar
/lang english    or   /lang en
/lang spanish    or   /lang es
/lang french     or   /lang fr
```

### Supported Languages
- **English**: Default language
- **Arabic**: Full RTL support with proper text direction
- **Spanish**: Complete translation
- **French**: Complete translation
- **German**: Complete translation
- **Chinese**: Complete translation
- **Japanese**: Complete translation
- **Russian**: Complete translation

## Technical Implementation

### Files Added/Modified

#### New Files:
- `polymer/localization.h` - Localization system header
- `polymer/localization.cpp` - Localization implementation
- `polymer/config.h` - Configuration management
- `polymer/config.cpp` - Configuration implementation

#### Modified Files:
- `polymer/polymer.cpp` - Updated to use localization system
- `polymer/platform/win32/win32_main.cpp` - Changed window title to "Herecraft"
- `polymer/platform/unix/unix_main.cpp` - Changed window title to "Herecraft"
- `polymer/ui/chat_window.cpp` - Added language switching commands

### Localization System
The localization system provides:
- Multi-language support for UI text
- RTL text direction handling for Arabic
- Language switching via chat commands
- Configuration persistence

### Arabic Text Rendering
- Basic Arabic text shaping implementation
- RTL text direction support
- Proper text alignment for Arabic content

## Building

The build process remains the same as the original Polymer project. No additional dependencies are required for the localization system.

## Configuration

Language settings are stored in the application's configuration directory:
- **Windows**: `%APPDATA%\Herecraft\`
- **Linux**: `~/.herecraft/`

## Future Improvements

### Arabic Text Shaping
The current implementation uses basic text reversal for RTL display. For production use, consider integrating:
- HarfBuzz for proper Arabic text shaping
- FriBidi for bidirectional text processing
- Arabic font with proper glyph support

### Additional Languages
The localization system is designed to be easily extensible. To add new languages:

1. Add the language to the `Language` enum
2. Add translation strings to the localization table
3. Update text direction handling if needed

### Font Support
For proper Arabic rendering, consider:
- Adding Arabic-compatible fonts
- Implementing font fallback systems
- Supporting multiple font weights and styles

## Contributing

When contributing to the localization system:
1. Ensure all new UI text uses the localization system
2. Test RTL text rendering for Arabic
3. Verify language switching functionality
4. Update documentation for new languages

## License

This project maintains the same license as the original Polymer project.
