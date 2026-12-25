// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785648[] __asm__("g_7101785648");
extern u8 G_7101785678[] __asm__("g_7101785678");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1C2AF8 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
};

u64 Fn_71001C2AF8(Obj1C2AF8* self, u8* a1, u64 a2) __asm__("Fn_71001C2AF8");

// 0x71001C2AF8
u64 Fn_71001C2AF8(Obj1C2AF8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc20[0x40];
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(loc20, 0x0) = v0;
    At<u64>(loc20, 0x8) = v1;
    Fn_memcpy((loc20 + 0x10), a2, 0x30);
    u64 r1 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x0) = G_7101785648;
    At<void*>((void*)r1, 0x10) = G_7101785678;
    At<u32>((void*)r1, 0x18) = 0x5941504D;
    Fn_memcpy((u8*)r1 + 0x20, (u64)(u64)(loc20 + 0x0), 0x40);
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v2 = At<u64>(G_7101825338, 0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(void*))v3)(G_7101825338);  // cold
    }
    At<void*>(loc8, 0x8) = (u8*)r1 + 0x10;
    At<u64>(loc8, 0x10) = r1;
    At<u32>(loc8, 0x0) = 0x5;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m12;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t13;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)r1, 0x0);  // warm 1
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 1
        ((void (*)(u64))v5)(r1);  // warm 1
    }
    u64 v6 = self->mUnk28;
    u64 r5 = Fn_710004E470(v6, (u8*)self + 0x38, (loc8 + 0x0));
    u64 v7 = At<u64>(loc8, 0x10);
    u32 m21;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t17;
    u64 m26;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v8 = At<u64>(loc8, 0x10);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        u64 r6 = ((u64 (*)(u64))v10)(v8);  // warm 1
        m26 = r6;  // warm 1
    } else {
        m26 = r5;
    }
    return m26;
}
