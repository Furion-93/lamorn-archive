// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");

struct ObjD209D0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x84];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

u64 Fn_7100D209D0(ObjD209D0* self) __asm__("Fn_7100D209D0");

// 0x7100D209D0
u64 Fn_7100D209D0(ObjD209D0* self) {
    u32 v0 = self->mUnkB8;
    u64 v1 = self->mUnk140;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = self->mUnk148;
        u64 l0 = v1;
        for (;;) {
            u64 t0 = (u64)(((u64)(u64)((u8*)l0 + 0x10) == (u64)(u64)((u8*)self + 0x13C)) ? (u64)(u64)((u8*)self + 0xBC) : (u64)(u64)((u8*)l0 + 0x10));
            if (t0 != v2) {
                l0 = t0;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_DestroySharedPtrSmallArray((u8*)self + 0x80);
    u64 v3 = self->mUnk48;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    return Fn_71002ED5C4(self);
}
