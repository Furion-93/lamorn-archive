// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100470808(void*, u64) __asm__("Fn_7100470808");

struct Obj5FBAF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x100];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x17];
    u8 mUnk150;  // 0x150
    u8 mUnk151;  // 0x151
};

u64 Init5FBAF0(Obj5FBAF0* self);

// 0x71005FBAF0
u64 Init5FBAF0(Obj5FBAF0* self) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x50);
    if (v1 == 0) {
        return (u64)(u64)self;  // cold
    } else {
        self->mUnk151 = 0x1;
        u32 v3 = (u32)self->mUnk1C;
        u32 v2 = (u32)self->mUnk150;
        u32 t0 = (u32)(v3 & 0xF8u);
        u32 v4 = (u32)self->mUnk138;
        if (((t0 == 0xD8u) ? v2 == 0x0u : 0) ? v4 == 0x0u : 1) {
            return (u64)(u64)self;  // cold
        } else {
            return Fn_7100470808(self, 0x1);
        }
    }
}
