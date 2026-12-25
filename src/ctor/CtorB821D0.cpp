// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C3794[] __asm__("g_71013C3794");
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern u8 G_7101822F48[] __asm__("g_7101822F48") __attribute__((aligned(8)));
extern u8 G_7101822F58[] __asm__("g_7101822F58") __attribute__((aligned(8)));
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_7101831758[] __asm__("g_7101831758");
extern u8 G_7101831778[] __asm__("g_7101831778") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
u64 Fn_7100131530(void*) __asm__("Fn_7100131530");
void Fn_7100469080(u64, u64) __asm__("Fn_7100469080");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjB821D0 {
    u8 mData[1];
};

struct RetB821D0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetB821D0 InitB821D0(ObjB821D0* self);

// 0x7100B821D0
RetB821D0 InitB821D0(ObjB821D0* self) {
    alignas(16) u8 frame[0x10];
    RetB821D0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    u8 t0 = __atomic_load_n((u8*)(G_7101831778), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_7101831778);  // cold
        if (!((u32)r1 == 0)) {  // cold
            u64 v0 = At<u64>(G_7101822FD0, 0);  // cold
            Fn_710011235C(G_7101831758, G_71013C3794, 0x1, 0x0, v0);  // cold
            Fn___cxa_guard_release(G_7101831778);  // cold
        }
    }
    u64 v1 = At<u64>(G_7101822F28, 0);
    At<void*>((void*)r0, 0x0) = (u8*)v1 + 0x10;
    At<u64>((void*)r0, 0x8) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u32>((void*)r0, 0x18) = 0x0;
    u64 r4 = Fn_7100131530(G_7101831758);
    At<u32>((void*)r0, 0x1C) = (u32)r4;
    u64 v2 = At<u64>(G_7101822F48, 0);
    At<void*>((void*)r0, 0x0) = (u8*)v2 + 0x10;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    Fn_7100469080(0x0, 0x0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x20);
    At<u64>((void*)r0, 0x8) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>((void*)r0, 0x28);  // warm 1
        u64 t1 = (u64)(v3 << 3);  // warm 1
        u64 l0 = v4;  // warm 1
        u64 l1 = t1;  // warm 1
        u64 l2 = 0x0;  // warm 1
        u64 l3 = 0x0;  // warm 1
        for (;;) {  // warm 1
            u64 v5 = At<u64>((void*)l0, 0x0);  // warm 1
            u64 t2 = (u64)(l1 - 0x8ull);  // warm 1
            At<u64>(frame, 0x0) = 0x0;  // warm 1
            At<u64>(frame, 0x8) = 0x0;  // warm 1
            u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x8);  // warm 1
            u64 t3 = (u64)(0x1ull << (v6 & 63));  // warm 1
            u64 t4 = (u64)(v6 >> 3);  // warm 1
            u64 t5 = (u64)(t4 & 0x1FFFFFFFFFFFFFF8ull);  // warm 1
            u64 t6 = (u64)((frame + 0x0)) + t5;  // warm 1
            u64 v7 = At<u64>((void*)t6, 0x0);  // warm 1
            u64 t7 = (u64)(v7 | t3);  // warm 1
            u64 t8 = (u64)((frame + 0x0)) + t5;  // warm 1
            At<u64>((void*)t8, 0x0) = t7;  // warm 1
            u64 v8 = At<u64>(frame, 0x0);  // warm 1
            u64 v9 = At<u64>(frame, 0x8);  // warm 1
            u64 t9 = (u64)(v8 | l3);  // warm 1
            u64 t10 = (u64)(v9 | l2);  // warm 1
            At<u64>((void*)r0, 0x8) = t9;  // warm 1
            At<u64>((void*)r0, 0x10) = t10;  // warm 1
            if (l1 == 0x8ull) {  // warm 1
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 1
                u64 nl1 = t2;  // warm 1
                u64 nl2 = t10;  // warm 1
                u64 nl3 = t9;  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                l2 = nl2;  // warm 1
                l3 = nl3;  // warm 1
                continue;
            }
        }
    }
    u64 v10 = At<u64>(G_7101822F58, 0);
    ret.mUnk00 = r0;
    At<void*>((void*)r0, 0x0) = (u8*)v10 + 0x10;
    return ret;
}
