#pragma once
// The render setup InitRenderTarget creates: the display modes of the docked/handheld x two variants
// combinations plus the display resolution change event. Names are guesses.
#include "main/MainLoop.h"

namespace nn::os {
struct SystemEvent {
    u8 storage[0x28];
};
}  // namespace nn::os

namespace nn::oe {
void GetDefaultDisplayResolutionChangeEvent(nn::os::SystemEvent* event);
}

class App;

struct DisplayMode {
    u64 mWidth;   // 0x00
    u64 mHeight;  // 0x08
};
// [variant][mode]: mode 0 handheld, 1 docked
extern DisplayMode gDisplayModes[][2];  // 0x7101832940

u64 GetDisplayModeWidth(s8 mode, int variant);   // 0x710099FD10
u64 GetDisplayModeHeight(s8 mode, int variant);  // 0x710099FD30

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct DisplayModeTable {
    DisplayModeTable() = default;
    // The original calls memcpy for this copy instead of expanding it (this part of the engine seems to
    // be built without builtins).
    __attribute__((no_builtin("memcpy"))) DisplayModeTable(const DisplayModeTable& other) {
        memcpy(values, other.values, sizeof(values));
    }

    u64 values[8];
};

// 0x120 bytes, vtable 0x7101783628
class RenderSetup {
public:
    RenderSetup(const DisplayModeTable& modes, u32 unk);  // 0x710099FD4C
    virtual ~RenderSetup();

    DisplayModeTable mModes;                   // 0x08
    u64 mUnk48;                                // 0x48
    u32 mUnk50;                                // 0x50
    u32 mUnk58 alignas(8);                     // 0x58
    u8 unk5C[0x80 - 0x5C];
    s32 mUnk80;                                // 0x80
    ResHandle mUnk88;                          // 0x88
    u64 mUnk98;                                // 0x98
    u8 unkA0[0xE0 - 0xA0];
    u8 mUnkE0;                                 // 0xE0
    u64 mUnkE8;                                // 0xE8
    nn::os::SystemEvent mResolutionEvent;  // 0xF0
    u8 mUnk118;                                // 0x118
};
SIZE_ASSERT(RenderSetup, 0x120);

RenderSetup* CreateRenderSetup(App* app, u32 unk);  // 0x710099FC3C
