// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEC3C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x104];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitDEC3C(ObjDEC3C* self, u64 a1, u64 a2);

// 0x71000DEC3C
u64 InitDEC3C(ObjDEC3C* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk120;
    u64 t0 = (u64)((u64)a1 - v0);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)((s64)t0 >> 3);
    u64 t3 = (u64)((s64)t1 >> 3);
    u32 t4 = (u32)((u32)t2 - (u32)t3);
    u32 t5 = (u32)(v1 + t4);
    self->mUnk00 = t5;
    u32 v2 = (u32)self->mUnk04;
    u64 m27;
    if (v2 != 0) {
        u64 v3 = self->mUnk118;
        u64 t6 = (u64)&((u64*)(v3))[t2];
        u64 m9;
        if ((u8*)t2 == (u8*)t3) {
            m9 = v3;
        } else {
            u64 v4 = (u64)(s32)self->mUnk110;
            u64 m8;
            u64 m3;
            if ((u8*)t3 == (u8*)v4) {
                m8 = t2;
                m3 = v3;
            } else {
                u64 t7 = (u64)(t3 << 3);
                u64 m0;
                u64 l0 = t7;
                u64 l1 = t2;
                for (;;) {
                    u64 t8 = (u64)((u8*)v3) + l0;
                    u64 v5 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)(v3 + (u64)(u64)((u8*)l0 + 0x8));
                    u64 t10 = (u64)&((u64*)(v3))[l1];
                    At<u64>((void*)t10, 0x0) = v5;
                    u64 v6 = self->mUnk118;
                    u64 v7 = (u64)(s32)self->mUnk110;
                    u64 t11 = (u64)&((u64*)(v6))[v7];
                    if ((u8*)t9 != (u8*)t11) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = v6;
                        break;
                    }
                }
                m8 = (u64)(u64)(u8*)l1 + 0x1;
                m3 = m0;
            }
            self->mUnk110 = (u32)m8;
            m9 = m3;
        }
        self->mUnk120 = m9;
        m27 = t6;
    } else {
        u64 t12 = (u64)((u64)(u64)((u8*)self + 0xC) + (t2 << 3));
        if (!((u8*)t2 == (u8*)t3)) {
            u64 v8 = (u64)(s32)self->mUnk08;
            u64 m18;
            if ((u8*)t3 != (u8*)v8) {
                u64 t13 = (u64)((u64)(u64)((u8*)self + 0xC) + (t3 << 3));
                u64 l2 = t13;
                u64 l3 = t2;
                for (;;) {
                    u64 v9 = At<u64>((void*)l2, 0x0);
                    u64 t14 = (u64)&((u64*)((u8*)self + 0xC))[l3];
                    At<u64>((void*)t14, 0x0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk08;
                    u64 t15 = (u64)((u64)(u64)((u8*)self + 0xC) + (v10 << 3));
                    if ((u8*)((u8*)l2 + 0x8) == (u8*)t15) {
                        break;
                    } else {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m18 = (u64)(u64)(u8*)l3 + 0x1;
            } else {
                m18 = t2;
            }
            self->mUnk08 = (u32)m18;
        }
        m27 = t12;
    }
    return m27;
}
