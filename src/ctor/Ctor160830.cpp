// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj160830 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

void Fn_7100160830(Obj160830* self, u64 a1) __asm__("Fn_7100160830");

// 0x7100160830
void Fn_7100160830(Obj160830* self, u64 a1) {
    u64 v0 = self->mUnk10;
    u32 v1 = self->mUnk08;
    u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 3));
    u64 m12;
    u32 m10;
    u64 m11;
    if (v1 == 0) {
        m12 = v0;
        m10 = v1;
        m11 = t0;
    } else {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 << 3);
        u64 t3 = (u64)(t2 - 0x8ull);
        u64 m9;
        u32 m4;
        u64 m8;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if ((u8*)v2 == (u8*)a1) {
                if ((u8*)l0 == (u8*)t0) {
                    m9 = v0;
                    m4 = v1;
                    m8 = l0;
                    break;
                } else {
                    if ((u8*)((u8*)l0 + 0x8) != (u8*)t0) {
                        u64 m3;
                        u64 l2 = l1;
                        u64 l3 = l0;
                        u64 l4 = 0x8;
                        for (;;) {
                            u64 t4 = (u64)((u8*)l0) + l4;
                            u64 v3 = At<u64>((void*)t4, 0x0);
                            u64 m0;
                            if ((u8*)v3 == (u8*)a1) {
                                m0 = l3;
                            } else {
                                At<u64>((void*)l3, 0x0) = v3;
                                m0 = (u64)(u64)(u8*)l3 + 0x8;
                            }
                            u64 t5 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl2 = t5;
                                u64 nl3 = m0;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m3 = m0;
                                break;
                            }
                        }
                        u64 v4 = self->mUnk10;
                        u32 v5 = self->mUnk08;
                        m9 = v4;
                        m4 = v5;
                        m8 = m3;
                        break;
                    } else {
                        m9 = v0;
                        m4 = v1;
                        m8 = l0;
                        break;
                    }
                }
            } else {
                if ((u8*)((u8*)l0 + 0x8) != (u8*)t0) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m9 = v0;
                    m4 = v1;
                    m8 = t0;
                    break;
                }
            }
        }
        m12 = m9;
        m10 = m4;
        m11 = m8;
    }
    u64 t6 = (u64)(m12 + ((u64)(s32)m10 << 3));
    if (!((u8*)m11 == (u8*)t6)) {
        u32 m13;
        if ((u8*)((u8*)m11 + 0x8) != (u8*)t6) {
            u64 t7 = (u64)(s32)m10;
            u64 t8 = (u64)(m12 + (t7 << 3));
            u64 v6 = At<u64>((void*)t8, -0x8);
            At<u64>((void*)m11, 0x0) = v6;
            u32 v7 = self->mUnk08;
            m13 = v7;
        } else {
            m13 = m10;
        }
        u32 t9 = (u32)(m13 - 0x1u);
        self->mUnk08 = t9;
    }
}
