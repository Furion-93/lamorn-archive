// RenderSetup constructor and the display mode table lookups (src/render/RenderSetup.cpp). Names are
// guesses.
#include "render/RenderSetup.h"

// 0x710099FD10
u64 GetDisplayModeWidth(s8 mode, int variant) {
    return gDisplayModes[variant][mode].mWidth;
}

// 0x710099FD30
u64 GetDisplayModeHeight(s8 mode, int variant) {
    return gDisplayModes[variant][mode].mHeight;
}

// 0x710099FD4C
__attribute__((no_builtin("memcpy"))) RenderSetup::RenderSetup(const DisplayModeTable& modes, u32 unk)
    : mModes(modes), mUnk48(0), mUnk50(unk), mUnk58(0), mUnk80(-1), mUnk98(0), mUnkE0(0), mUnkE8(0),
      mUnk118(0) {
    nn::oe::GetDefaultDisplayResolutionChangeEvent(&mResolutionEvent);
}
