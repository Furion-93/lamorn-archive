// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C2B3D4[] __asm__("g_7100C2B3D4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
void Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_71006696F4(void*, u64) __asm__("Fn_71006696F4");
void Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6695E4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
};

u64 Init6695E4(Obj6695E4* self, u64 a1);

// 0x71006695E4
u64 Init6695E4(Obj6695E4* self, u64 a1) {
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x38);
    Fn_710033B5A0((u8*)v0 + 0x48, v1, (u8*)v2 + 0x30, (u8*)self + 0x38);
    u64 v3 = self->mUnk20;
    u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r2, 0x0) = G_71017BE978;
    __builtin_memset((u8*)(void*)r2 + 0x8, 0, 0x10);
    At<void*>((void*)r2, 0x18) = self;
    At<void*>((void*)r2, 0x20) = G_7100C2B3D4;
    __builtin_memset((u8*)(void*)r2 + 0x28, 0, 0x10);
    At<void*>((void*)r2, 0x38) = (u8*)v3 + 0x178;
    u64 v4 = At<u64>((void*)v3, 0x180);
    At<u64>((void*)r2, 0x8) = v4;
    At<u64>((void*)r2, 0x10) = 0x0;
    if (v4 != 0) {
        At<u64>((void*)v4, 0x10) = r2;  // warm 1
    }
    u64 v5 = At<u64>((void*)v3, 0x188);
    At<void*>((void*)v3, 0x188) = (u8*)v5 + 0x1;
    u64 v6 = At<u64>((void*)v3, 0x178);
    if (!(v6 != 0)) {
        At<u64>((void*)v3, 0x178) = r2;
    }
    u64 v7 = At<u64>((void*)v3, 0x180);
    if (!(v7 != v4)) {
        At<u64>((void*)v3, 0x180) = r2;
    }
    u64 v8 = self->mUnk90;
    u64 m2;
    if (v8 != r2) {
        self->mUnk90 = r2;  // cold
        u64 m0;  // cold
        if (v8 == 0) {  // cold
            m0 = r2;  // cold
        } else {
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            u64 r3 = ((u64 (*)(u64))v10)(v8);  // cold
            m0 = r3;  // cold
        }
        m2 = m0;  // cold
    } else {
        m2 = r2;
    }
    u32 v11 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v11 & 0xF8u);
    if (t0 != 0xD8u) {
        return m2;  // cold
    } else {
        return Fn_71006696F4(self, a1);
    }
}
