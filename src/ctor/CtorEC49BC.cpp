// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");
u64 Fn_InitEC4AC4(void*, u64, u64) __asm__("_Z10InitEC4AC4P9ObjEC4AC4PhS1_");

struct ObjEC49BC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100EC49BC(ObjEC49BC* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100EC49BC");

// 0x7100EC49BC
u64 Fn_7100EC49BC(ObjEC49BC* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 r0 = Fn_InitEC4AC4(self, v0, a2);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)a2);
    if ((u8*)v1 != (u8*)t0) {
        if (!((u64)a2 == 0)) {  // cold
            u64 l0 = a2;  // cold
            u64 l1 = v0;  // cold
            for (;;) {  // cold
                u64 t1 = (u64)(l1 & 0x7ull);  // cold
                u64 t2 = (u64)(l1 >> 3);  // cold
                u32 t3 = (u32)(0x1u << ((u32)t1 & 31));  // cold
                u64 m0;  // cold
                u32 m2;  // cold
                if ((((u32)a3 >> 0) & 1) == 0) {  // cold
                    u64 v2 = self->mUnk10;  // cold
                    u64 t4 = (u64)((u8*)v2) + t2;  // cold
                    u32 v3 = (u32)At<u8>((void*)t4, 0x0);  // cold
                    u32 t5 = (u32)(v3 & ~ t3);  // cold
                    m0 = v2;  // cold
                    m2 = t5;  // cold
                } else {
                    u64 v4 = self->mUnk10;  // cold
                    u64 t6 = (u64)((u8*)v4) + t2;  // cold
                    u32 v5 = (u32)At<u8>((void*)t6, 0x0);  // cold
                    u32 t7 = (u32)(v5 | t3);  // cold
                    m0 = v4;  // cold
                    m2 = t7;  // cold
                }
                u64 t8 = (u64)(l0 - 0x1ull);  // cold
                u64 t9 = (u64)((u8*)m0) + t2;  // cold
                At<u8>((void*)t9, 0x0) = (u8)m2;  // cold
                if (l0 != 0x1ull) {  // cold
                    u64 nl0 = t8;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
        return r0;  // cold
    } else {
        u64 t10 = (u64)(v0 & 0x7ull);
        u64 m12;
        u64 m13;
        if ((u64)(v0 & 0x7ull) == 0) {
            m12 = a2;
            m13 = v0;
        } else {
            u64 v6 = self->mUnk10;
            u64 t11 = (u64)(v0 >> 3);
            u64 t12 = (u64)(0x8ull - t10);
            u64 t13 = (u64)((t12 < (u64)a2) ? t12 : (u64)a2);
            u32 t14 = (u32)(0xFFFFFFFFu << ((u32)t13 & 31));
            u64 t15 = (u64)((u8*)v6) + t11;
            u32 v7 = (u32)At<u8>((void*)t15, 0x0);
            u64 t16 = (u64)(t13 + v0);
            u64 t17 = (u64)((u64)a2 - t13);
            u32 t18 = (u32)(~t14);
            u32 t19 = (u32)(t18 << ((u32)t10 & 31));
            u32 t20 = (u32)(v7 & ~ t19);
            u32 t21 = (u32)(v7 | t19);
            u32 t22 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? t21 : t20);
            u64 t23 = (u64)((u8*)v6) + t11;
            At<u8>((void*)t23, 0x0) = (u8)t22;
            m12 = t17;
            m13 = t16;
        }
        u64 t24 = (u64)((u64)((u64)m12 + 0x7) >> 3);
        u64 v8 = self->mUnk10;
        u64 t25 = (u64)(v8 + (m13 >> 3));
        u32 t26 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0xFFu : 0x0u);
        return Fn_FillBytes(t25, (u64)t26, t24);
    }
}
