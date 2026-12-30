#pragma once
// An entity with its renderers. Names are guesses.
#include "types.h"

struct ImageRenderer;

// an entity with renderers, as far as it is known
struct RendererEntity {
    u8 _00[0xF8];
    s32 mNumRenderers;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    ImageRenderer** mRenderers;  // 0x120
};
