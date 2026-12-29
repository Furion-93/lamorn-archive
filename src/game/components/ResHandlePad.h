#pragma once
// A resource handle with a word behind it. Names are guesses.
#include "res/AppResources.h"

struct ResHandlePad {
    [[gnu::always_inline]] ~ResHandlePad() {}
    AppResUnk90 handle;  // 0x00
    u64 unk10;
};
