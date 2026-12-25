#pragma once
// nn::settings replacement: the language list of the console.
#include "nn/Common.h"

namespace nn::settings {

struct LanguageCode {
    char string[8];
};
static_assert(sizeof(LanguageCode) == 8, "LanguageCode size");

int GetAvailableLanguageCodeCount();
int GetAvailableLanguageCodes(LanguageCode* codes, int count);

}  // namespace nn::settings
