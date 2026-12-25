// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEC4BA8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

void Fn_7100EC4BA8(ObjEC4BA8* self, u64 a1, u64 a2) __asm__("Fn_7100EC4BA8");

// 0x7100EC4BA8
void Fn_7100EC4BA8(ObjEC4BA8* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)((u64)a2 + (u64)a1);
    u64 m8;
    if (t0 >= v0) {
        m8 = v0;
    } else {
        u64 m6;
        u64 l0 = a1;
        for (;;) {
            u64 v1 = self->mUnk10;
            u64 t1 = (u64)((u64)a2 + l0);
            u64 t2 = (u64)(t1 >> 3);
            u32 t3 = (u32)((u32)t1 & 0x7u);
            u64 t4 = (u64)(l0 & 0x7ull);
            u32 t5 = (u32)(0x1u << ((u32)t4 & 31));
            u32 v2 = (u32)At<u8>((u8*)v1 + (u64)t2, 0x0);
            u32 t7 = (u32)(v2 >> (t3 & 31));
            u64 m1;
            u32 m0;
            if (((t7 >> 0) & 1) == 0) {
                u64 t8 = (u64)(l0 >> 3);
                u32 v3 = (u32)At<u8>((u8*)v1 + (u64)t8, 0x0);
                u32 t10 = (u32)(v3 & ~ t5);
                m1 = t8;
                m0 = t10;
            } else {
                u64 t11 = (u64)(l0 >> 3);
                u32 v4 = (u32)At<u8>((u8*)v1 + (u64)t11, 0x0);
                u32 t13 = (u32)(v4 | t5);
                m1 = t11;
                m0 = t13;
            }
            At<u8>((u8*)v1 + (u64)m1, 0x0) = (u8)m0;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 t15 = (u64)((u64)a2 + (u64)((u64)l0 + 0x1));
            if (t15 < v5) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m6 = v5;
                break;
            }
        }
        m8 = (u64)(u32)m6;
    }
    u32 t16 = (u32)((u32)m8 - (u32)a2);
    self->mUnk00 = t16;
    u32 t17 = (u32)(t16 & 0x7u);
    u64 t18 = (u64)(s32)t16;
    u32 t19 = (u32)(0xFFFFFFFFu << (t17 & 31));
    u64 v6 = self->mUnk10;
    u64 t20 = (u64)(t18 >> 3);
    u32 v7 = (u32)At<u8>((u8*)v6 + (u64)t20, 0x0);
    u32 t22 = (u32)(v7 & ~ t19);
    At<u8>((u8*)v6 + (u64)t20, 0x0) = (u8)t22;
}
