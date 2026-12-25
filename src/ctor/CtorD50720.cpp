// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD50720 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x3C];
    u32 mUnk40;  // 0x40
};

u32 Fn_7100D50720(ObjD50720* self, u8* a1) __asm__("Fn_7100D50720");

// 0x7100D50720
u32 Fn_7100D50720(ObjD50720* self, u8* a1) {
    u64 t0 = (u64)((u64)(u64)((u8*)self + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
    u32 m8;
    u32 m7;
    for (;;) {
        u32 v0 = self->mUnk00;
        u64 t1 = (u64)((u64)v0 & 0xFFFFull);
        u32 t2 = (u32)(v0 & 0xFFFFu);
        u32 v1 = self->mUnk40;
        u64 t3 = (u64)(t0 + (t1 << 6));
        u64 t4 = (u64)((t2 == 0x401u) ? 0x0ull : t3);
        u32 v2 = At<u32>((void*)t4, 0x0);
        u64 t5 = (u64)((u64)v2 & 0xFFFFull);
        u64 t6 = (u64)(t0 + (t5 << 6));
        u64 t7 = (u64)(((u32)t5 == 0x401u) ? 0x0ull : t6);
        if (t2 == (u32)(u16)v1) {
            if (t7 == 0) {
                m8 = v1;
                m7 = t2;
                break;
            } else {
                u32 t8 = (u32)(v1 & 0xFFFF0000u);
                u32 t9 = (u32)(t8 | (u32)t5);
                u32 t10 = (u32)(t9 + (0x10u << 12));
                u32 t11 = (__atomic_store_n((u32*)((u8*)self + 0x40), t10, __ATOMIC_RELEASE), 0u);
                continue;
            }
        } else {
            if (t7 == 0) {
                continue;
            } else {
                u64 v3 = At<u64>((void*)t7, 0x8);
                At<u64>(a1, 0x0) = v3;
                u32 t12 = (u32)(v0 & 0xFFFF0000u);
                u32 t13 = (u32)(t12 | (u32)t5);
                u32 t14 = (u32)(t13 + (0x10u << 12));
                u32 t15 = (__atomic_store_n((u32*)(self), t14, __ATOMIC_RELEASE), 0u);
                u32 t16 = __atomic_load_n((u32*)((u8*)self + 0x10100), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t16 & 0xFFFF0000u);
                At<u16>((void*)t3, 0x0) = (u16)t16;
                u32 t18 = (u32)(t17 | (u32)t1);
                u32 t19 = (__atomic_store_n((u32*)((u8*)self + 0x10100), t18, __ATOMIC_RELEASE), 0u);
                m8 = v1;
                m7 = t2;
                break;
            }
        }
    }
    u32 t20 = (u32)(m8 & 0xFFFFu);
    u32 t21 = (u32)((m7 != t20) ? 1 : 0);
    return t21;
}
