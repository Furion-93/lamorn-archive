// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182FB50 __asm__("g_710182FB50");
void Fn_7100134078(u64) __asm__("Fn_7100134078");
u64 Fn_71005791B8(u64, void*) __asm__("Fn_71005791B8");
u64 Fn_7100579490(u64, u32, u64) __asm__("Fn_7100579490");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5790A8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
};

void Init5790A8(Obj5790A8* self, u64 a1);

// 0x71005790A8
void Init5790A8(Obj5790A8* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u32 v2 = self->mUnk18;
    u64 v3 = G_710182FB50;
    u64 m0;
    if (v3 == 0) {
        u64 r1 = Fn__ZnwmPKcPv(0x1C088, G_71013B3A56, 0x0);
        Fn_7100134078(r1);
        G_710182FB50 = r1;
        m0 = r1;
    } else {
        m0 = v3;
    }
    u64 v4 = At<u64>((void*)r0, 0x0);
    u64 r3 = Fn_71005791B8(m0, (u8*)v4 + 0x8);
    u64 r4 = Fn_7100579490(r3, (u64)v2, a1);
    u64 v5 = At<u64>((void*)r4, 0x0);
    u64 v6 = At<u64>((void*)r0, 0x0);
    u64 m8;
    if (v5 == v6) {
        m8 = r4;
    } else {
        u64 v7 = At<u64>((void*)r4, 0x8);
        u32 m3;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m3 = t1;
                break;
            }
        }
        u64 m4;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v8 = At<u64>((void*)r4, 0x8);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            u64 r5 = ((u64 (*)(u64))v10)(v8);
            m4 = r5;
        } else {
            m4 = r4;
        }
        u64 v11 = At<u64>((void*)r0, 0x0);
        At<u64>((void*)r4, 0x0) = v11;
        u64 v12 = At<u64>((void*)r0, 0x8);
        At<u64>((void*)r4, 0x8) = v12;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        m8 = m4;
    }
    u32 t8 = (__atomic_store_n((u8*)((u8*)self + 0x30), 0x1, __ATOMIC_RELEASE), 0u);

}
