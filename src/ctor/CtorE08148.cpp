// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE08148 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100E08148(ObjE08148* self, f32 f0) __asm__("Fn_7100E08148");

// 0x7100E08148
void Fn_7100E08148(ObjE08148* self, f32 f0) {
    u32 v0 = self->mUnk40;
    if (v0 != 0) {
        u64 v1 = self->mUnk58;
        if (!(v1 == 0)) {
            u64 l0 = v1;
            for (;;) {
                At<f32>((void*)l0, 0x10) = f0;
                u64 v2 = self->mUnk48;
                u64 v3 = self->mUnk50;
                u64 t0 = (u64)(v3 + v2 * 0x1Cull);
                u64 t1 = (u64)(((u64)(u64)((u8*)l0 + 0x1C) == t0) ? v3 : (u64)(u64)((u8*)l0 + 0x1C));
                u64 v4 = self->mUnk60;
                if ((t1 != v4) ? t1 != 0x0ull : 0) {
                    l0 = t1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    self->mUnk30 = f0;
}
