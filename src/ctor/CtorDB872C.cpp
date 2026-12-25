// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDB872C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x34];
    u64 mUnk38;  // 0x38
};

void Fn_7100DB872C(ObjDB872C* self, u64 a1, u64 a2) __asm__("Fn_7100DB872C");

// 0x7100DB872C
void Fn_7100DB872C(ObjDB872C* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)((u64)a2 + (u64)a1);
    u64 m9;
    if (t0 >= v0) {
        m9 = v0;
    } else {
        u64 m3;
        u64 l0 = a1;
        u64 l1 = t0;
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x1);
            u64 v1 = self->mUnk38;
            u64 t1 = (u64)(l1 >> 3);
            u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFFCull);
            u64 t3 = (u64)((u8*)v1) + t2;
            u32 v2 = At<u32>((void*)t3, 0x0);
            u32 t4 = (u32)(0x1u << ((u32)l0 & 31));
            u32 t5 = (u32)(v2 >> ((u32)l1 & 31));
            u64 m1;
            u32 m0;
            if (((t5 >> 0) & 1) == 0) {
                u64 t6 = (u64)(l0 >> 3);
                u64 t7 = (u64)(t6 & 0x1FFFFFFFFFFFFFFCull);
                u64 t8 = (u64)((u8*)v1) + t7;
                u32 v3 = At<u32>((void*)t8, 0x0);
                u32 t9 = (u32)(v3 & ~ t4);
                m1 = t7;
                m0 = t9;
            } else {
                u64 t10 = (u64)(l0 >> 3);
                u64 t11 = (u64)(t10 & 0x1FFFFFFFFFFFFFFCull);
                u64 t12 = (u64)((u8*)v1) + t11;
                u32 v4 = At<u32>((void*)t12, 0x0);
                u32 t13 = (u32)(v4 | t4);
                m1 = t11;
                m0 = t13;
            }
            u64 t14 = (u64)((u8*)v1) + m1;
            At<u32>((void*)t14, 0x0) = m0;
            u64 v5 = (u64)(s32)self->mUnk00;
            if ((u64)((u64)l1 + 0x1) < v5) {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m3 = v5;
                break;
            }
        }
        m9 = (u64)(u32)m3;
    }
    u32 t15 = (u32)((u32)m9 - (u32)a2);
    u64 v6 = self->mUnk38;
    self->mUnk00 = t15;
    u32 t16 = (u32)(0xFFFFFFFFu << (t15 & 31));
    u64 t17 = (u64)(s32)t15;
    u64 t18 = (u64)(t17 >> 3);
    u64 t19 = (u64)(t18 & 0x1FFFFFFFFFFFFFFCull);
    u64 t20 = (u64)((u8*)v6) + t19;
    u32 v7 = At<u32>((void*)t20, 0x0);
    u32 t21 = (u32)(v7 & ~ t16);
    u64 t22 = (u64)((u8*)v6) + t19;
    At<u32>((void*)t22, 0x0) = t21;
}
