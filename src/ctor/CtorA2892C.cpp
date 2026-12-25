// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA2892C {
    u8 mPad0[0xAE8];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

void Fn_7100A2892C(ObjA2892C* self, u64 a1) __asm__("Fn_7100A2892C");

// 0x7100A2892C
void Fn_7100A2892C(ObjA2892C* self, u64 a1) {
    u64 v0 = self->mUnkAF0;
    u32 v1 = self->mUnkAE8;
    u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
    u64 m12;
    u32 m10;
    u64 m11;
    if (v1 == 0) {
        m12 = v0;
        m10 = v1;
        m11 = t0;
    } else {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(t2 - 0x4ull);
        u64 m9;
        u32 m4;
        u64 m8;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == (u32)a1) {
                if (l0 == t0) {
                    m9 = v0;
                    m4 = v1;
                    m8 = l0;
                    break;
                } else {
                    if ((u64)(u64)((u8*)l0 + 0x4) == t0) {
                        m9 = v0;
                        m4 = v1;
                        m8 = l0;
                        break;
                    } else {
                        u64 m3;
                        u64 l2 = l1;
                        u64 l3 = l0;
                        u64 l4 = 0x4;
                        for (;;) {
                            u64 t4 = (u64)((u8*)l0) + l4;
                            u32 v3 = At<u32>((void*)t4, 0x0);
                            u64 m0;
                            if (v3 == (u32)a1) {
                                m0 = l3;
                            } else {
                                At<u32>((void*)l3, 0x0) = v3;
                                m0 = (u64)(u64)(u8*)l3 + 0x4;
                            }
                            u64 t5 = (u64)(l2 - 0x4ull);
                            if (l2 != 0x4ull) {
                                u64 nl2 = t5;
                                u64 nl3 = m0;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m3 = m0;
                                break;
                            }
                        }
                        u64 v4 = self->mUnkAF0;
                        u32 v5 = self->mUnkAE8;
                        m9 = v4;
                        m4 = v5;
                        m8 = m3;
                        break;
                    }
                }
            } else {
                if ((u64)(u64)((u8*)l0 + 0x4) != t0) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x4;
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
    u64 t6 = (u64)(m12 + ((u64)(s32)m10 << 2));
    if (!(m11 == t6)) {
        u64 t7 = (u64)(m11 - m12);
        u64 t8 = (u64)(t7 >> 2);
        self->mUnkAE8 = (u32)t8;
    }
}
