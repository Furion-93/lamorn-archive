// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101772F58[] __asm__("g_7101772F58");
void Fn_710030D1C0(void*, void*, u32) __asm__("Fn_710030D1C0");
void Fn_7100B7F2A0(void*, void*) __asm__("Fn_7100B7F2A0") NOCAPTURE;
u64 Fn_AllocTagged(u64, u32, u64, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj76C250 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct Ret76C250 {
    u8 mPad0[0x18];
};

Ret76C250 Fn_710076C250(Obj76C250* self) __asm__("Fn_710076C250");

// 0x710076C250
Ret76C250 Fn_710076C250(Obj76C250* self) {
    alignas(8) u8 loc18[0x8];
    Ret76C250 ret;
    u64 r0 = Fn_AllocTagged(0x30, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_7101772F58;
    At<u64>((void*)r0, 0x8) = 0x0;
    u64 v0 = self->mUnk00;
    At<u64>((void*)r0, 0x10) = v0;
    u64 v1 = self->mUnk08;
    At<u64>((void*)r0, 0x18) = v1;
    u64 v2 = self->mUnk10;
    At<u64>((void*)r0, 0x20) = v2;
    if (!(v1 == 0)) {
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    At<u64>((void*)r0, 0x28) = 0xFFFFFFFFFFFFFFFF;
    Fn_710030D1C0((u8*)r0 + 0x28, (u8*)r0 + 0x10, 0x0);
    At<u64>(loc18, 0x0) = r0;
    Fn_7100B7F2A0(&ret, (loc18 + 0x0));
    u64 v3 = At<u64>(loc18, 0x0);
    if (v3 == 0) {
        return ret;  // cold
    } else {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64, u64))v5)(v3, v5);
        return ret;
    }
}
