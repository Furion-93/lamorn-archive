// Game language and region from the system language (App::App). Names are guesses; the values are
// the game's own language / region numbers.
#include "main/App.h"

namespace nn::settings {
struct LanguageCode {
    char string[8];
};
int GetAvailableLanguageCodeCount();
int GetAvailableLanguageCodes(LanguageCode* codes, int count);
}  // namespace nn::settings

namespace nn::oe {
nn::settings::LanguageCode GetDesiredLanguage();
}

using nn::settings::LanguageCode;

bool operator==(const LanguageCode& a, const LanguageCode& b);  // 0x710097EAE0
LanguageCode GetSystemLanguageCode();                          // 0x710097EA40
int GetLanguageRegion();                                       // 0x710097E830
int GetLanguage();                                             // 0x710097EB90

// 0x710097EAE0. The original never inlines it.
[[gnu::noinline]] bool operator==(const LanguageCode& a, const LanguageCode& b) {
    for (int i = 0; i < 8; i++) {
        if (a.string[i] != b.string[i])
            return false;
        if (!a.string[i])
            return true;
    }
    return true;
}

// 0x710097EA40: the language the user wants if the system offers it, else en-US
[[gnu::cold]] LanguageCode GetSystemLanguageCode() {
    LanguageCode fallback = {"en-US"};
    LanguageCode desired = nn::oe::GetDesiredLanguage();
    int count = nn::settings::GetAvailableLanguageCodeCount();
    LanguageCode* codes = static_cast<LanguageCode*>(__builtin_alloca(count * sizeof(LanguageCode)));
    nn::settings::GetAvailableLanguageCodes(codes, count);
    for (int i = 0; i < count; i++) {
        if (desired == codes[i])
            return desired;
    }
    return fallback;
}

// 0x710097E830: 0 Japan, 1 Americas, 2 Europe, 4 China, 5 Korea. The profile run was in en-US.
int GetLanguageRegion() {
    LanguageCode lang = GetSystemLanguageCode();
    if (lang == LanguageCode{"ja"})
        return 0;  // cold
    if (lang == LanguageCode{"en-US"} ||
        lang == LanguageCode{"fr-CA"} || lang == LanguageCode{"es-419"} ||  // cold
        lang == LanguageCode{"pt-BR"})  // cold
        return 1;
    if (lang == LanguageCode{"en-GB"} || lang == LanguageCode{"fr"} || lang == LanguageCode{"de"} ||  // cold
        lang == LanguageCode{"it"} || lang == LanguageCode{"es"} || lang == LanguageCode{"nl"} ||  // cold
        lang == LanguageCode{"pt"} || lang == LanguageCode{"ru"})  // cold
        return 2;  // cold
    if (lang == LanguageCode{"zh-Hans"} || lang == LanguageCode{"zh-Hant"})  // cold
        return 4;  // cold
    if (lang == LanguageCode{"ko"})  // cold
        return 5;  // cold
    return 1;  // cold
}

// 0x710097EB90: 0 ja, 1 en, 2 fr, 3 de, 4 it, 5 es, 6 nl, 7 pt, 8 ru, 9 zh-Hans, 10 zh-Hant, 11 ko
int GetLanguage() {
    LanguageCode lang = GetSystemLanguageCode();
    if (lang == LanguageCode{"ja"})
        return 0;  // cold
    if (lang == LanguageCode{"en-US"} ||
        lang == LanguageCode{"en-GB"})  // cold
        return 1;
    if (lang == LanguageCode{"fr"} || lang == LanguageCode{"fr-CA"})  // cold
        return 2;  // cold
    if (lang == LanguageCode{"de"})  // cold
        return 3;  // cold
    if (lang == LanguageCode{"it"})  // cold
        return 4;  // cold
    if (lang == LanguageCode{"es"} || lang == LanguageCode{"es-419"})  // cold
        return 5;  // cold
    if (lang == LanguageCode{"nl"})  // cold
        return 6;  // cold
    if (lang == LanguageCode{"pt"} || lang == LanguageCode{"pt-BR"})  // cold
        return 7;  // cold
    if (lang == LanguageCode{"ru"})  // cold
        return 8;  // cold
    if (lang == LanguageCode{"zh-Hans"})  // cold
        return 9;  // cold
    if (lang == LanguageCode{"zh-Hant"})  // cold
        return 10;  // cold
    if (lang == LanguageCode{"ko"})  // cold
        return 11;  // cold
    return 1;  // cold
}
