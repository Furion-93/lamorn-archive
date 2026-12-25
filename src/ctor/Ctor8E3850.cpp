// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Tracker8E390C_Init(u64, void*, f32) __asm__("_ZN13Tracker8E390C4InitEPK10TSharedPtrIvEf") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8E3850 {
    f32 mUnk00;  // 0x00
};

struct Ret8E3850 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret8E3850 Fn_71008E3850(Obj8E3850* self, u8* a1) __asm__("Fn_71008E3850");

// 0x71008E3850
Ret8E3850 Fn_71008E3850(Obj8E3850* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Ret8E3850 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);
    f32 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_Tracker8E390C_Init(r0, (frame + 0x0), v0);
    u64 v3 = At<u64>(frame, 0x8);
    ret.mUnk00 = r0;
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64, u64))v6)(v4, v6);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
