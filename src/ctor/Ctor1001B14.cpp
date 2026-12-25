// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000235F0(void*, u64, u64, u64) __asm__("Fn_71000235F0");
u64 Fn_710007A404(void*) __asm__("Fn_710007A404");
void Fn_71000E2C9C(void*, u64, u64, void*) __asm__("Fn_71000E2C9C");
void Fn_7100DB9F3C(void*, u64, u64, u64, u64) __asm__("Fn_7100DB9F3C");

struct Obj1001B14 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x280];
    f32 mUnk288;  // 0x288
};

u64 Init1001B14(Obj1001B14* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7101001B14
u64 Init1001B14(Obj1001B14* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x50];
    f32 v0 = self->mUnk288;
    At<u8>(frame, 0x48) = 0x0;
    if (!(v0 == 0.0f)) {
        u64 v1 = self->mUnk00;
        u64 v2 = At<u64>((void*)v1, 0xA8);
        u64 r0 = ((u64 (*)(void*, f32))v2)(self, v0);
        Fn_71000E2C9C((frame + 0x0), a2, r0, (u8*)self + 0x288);
    }
    Fn_7100DB9F3C(self, a1, a2, a3, a4);
    u64 r3 = Fn_71000235F0((u8*)self + 0x60, a2, a3, 0x0);
    u32 v3 = (u32)At<u8>(frame, 0x48);
    u64 m6;
    if (v3 != 0) {
        u64 r4 = Fn_710007A404((frame + 0x0));  // cold
        m6 = r4;  // cold
    } else {
        m6 = r3;
    }
    return m6;
}
