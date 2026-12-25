// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008A6DEC(void*) __asm__("Fn_71008A6DEC");

struct ObjE58B60 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x4];
    u32 mUnk24;  // 0x24
};

u64 InitE58B60(ObjE58B60* self, u64 a1, u8* a2);

// 0x7100E58B60
u64 InitE58B60(ObjE58B60* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u16>(a2, 0x0);
    u32 v1 = self->mUnk18;
    u64 v2 = self->mUnk10;
    u64 m23;
    u32 m20;
    u64 m16;
    u32 m18;
    u64 m22;
    u64 m17;
    u64 m19;
    u64 m21;
    if ((s32)v1 < (s32)v0) {
        u32 v3 = self->mUnk1C;  // cold
        u32 t0 = (u32)(v3 + 0x8u);  // cold
        u32 v4 = self->mUnk24;  // cold
        u64 m4;  // cold
        u32 m8;  // cold
        u64 m10;  // cold
        u32 m6;  // cold
        u32 m7;  // cold
        u64 m11;  // cold
        u64 m5;  // cold
        u64 m9;  // cold
        if (t0 > v4) {  // cold
            At<void*>(frame, 0x20) = self;  // cold
            At<u64>(frame, 0x28) = (u64)v0;  // cold
            At<u64>(frame, 0x18) = v2;  // cold
            At<u64>(frame, 0x8) = a1;  // cold
            At<void*>(frame, 0x10) = a2;  // cold
            Fn_71008A6DEC((u8*)self + 0x8);  // cold
            u64 v5 = At<u64>(frame, 0x20);  // cold
            u64 v6 = At<u64>(frame, 0x28);  // cold
            u64 v7 = At<u64>(frame, 0x8);  // cold
            u64 v8 = At<u64>(frame, 0x10);  // cold
            u64 v9 = At<u64>(frame, 0x18);  // cold
            u32 v10 = At<u32>((void*)v5, 0x18);  // cold
            u32 v11 = At<u32>((void*)v5, 0x1C);  // cold
            u32 t1 = (u32)(v11 + 0x8u);  // cold
            m4 = v5;  // cold
            m8 = v11;  // cold
            m10 = v6;  // cold
            m6 = v10;  // cold
            m7 = t1;  // cold
            m11 = v9;  // cold
            m5 = v7;  // cold
            m9 = v8;  // cold
        } else {
            m4 = (u64)(u64)self;  // cold
            m8 = v3;  // cold
            m10 = (u64)v0;  // cold
            m6 = v1;  // cold
            m7 = t0;  // cold
            m11 = v2;  // cold
            m5 = a1;  // cold
            m9 = (u64)(u64)a2;  // cold
        }
        u64 v12 = At<u64>((void*)m4, 0x8);  // cold
        u64 t2 = (u64)((u8*)v12) + (u64)(u32)m8;  // cold
        u64 v13 = At<u64>((void*)t2, 0x0);  // cold
        u32 t3 = (u32)((u32)m10 - m6);  // cold
        At<u32>((void*)m4, 0x1C) = m7;  // cold
        u64 t4 = (u64)(v13 << ((u64)m6 & 63));  // cold
        u32 t5 = (u32)(m6 + 0x40u);  // cold
        u64 t6 = (u64)(t4 | m11);  // cold
        m23 = v13;  // cold
        m20 = t3;  // cold
        m16 = m4;  // cold
        m18 = t5;  // cold
        m22 = m10;  // cold
        m17 = m5;  // cold
        m19 = t6;  // cold
        m21 = m9;  // cold
    } else {
        m23 = v2;
        m20 = v0;
        m16 = (u64)(u64)self;
        m18 = v1;
        m22 = (u64)v0;
        m17 = a1;
        m19 = v2;
        m21 = (u64)(u64)a2;
    }
    u64 t7 = (u64)(m23 >> ((u64)m20 & 63));
    At<u64>((void*)m16, 0x10) = t7;
    u32 t8 = (u32)(m18 - (u32)m22);
    At<u32>((void*)m16, 0x18) = t8;
    if (!((u32)m22 == 0)) {
        u32 v14 = (u32)At<u16>((void*)m17, 0x2);
        u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull << (m22 & 63));
        u32 t10 = (u32)(~(u32)t9);
        u64 t11 = (u64)(m19 & (u64)t10);
        u64 t12 = (u64)(m17 + (u64)v14);
        u64 l0 = t11;
        u64 l1 = (u64)((u64)m21 + 0x2);
        u64 l2 = m22;
        u64 l3 = 0x0;
        for (;;) {
            u32 v15 = (u32)At<u16>((void*)l1, 0x0);
            u32 t13 = (u32)((u32)l2 - 0x1u);
            u64 t14 = (u64)((u64)v15 + (u64)(u32)(u32)l3);
            u32 t15 = (u32)((u32)l0 & 0x1u);
            u64 t16 = (u64)(l0 >> 1);
            u64 t17 = (u64)((u8*)t12) + (t14 << 1);
            u32 v16 = (u32)At<u16>((void*)t17, 0x0);
            u64 t18 = (u64)(((u64)v16 >> 10) & 0x3FFFFF);
            u64 t19 = (u64)((u64)v16 & 0x3FFull);
            u64 t20 = (u64)((u8*)m17 + 0x4) + (t19 << 2);
            u32 v17 = At<u32>((void*)t20, 0x0);
            u32 t21 = (u32)(0x1u << ((u32)t18 & 31));
            u32 t22 = (u32)(t15 << ((u32)t18 & 31));
            u32 t23 = (u32)(v17 & ~ t21);
            u32 t24 = (u32)(t23 | t22);
            u64 t25 = (u64)((u8*)m17 + 0x4) + (t19 << 2);
            At<u32>((void*)t25, 0x0) = t24;
            if ((u32)l2 != 0x1u) {
                u64 nl0 = t16;
                u64 nl1 = (u64)((u64)l1 + 0x2);
                u64 nl2 = (u64)t13;
                u64 nl3 = t14;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    return m16;
}
