// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FBBE88(void*, u64, u64) __asm__("Fn_7100FBBE88");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFBBD90 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100FBBD90(ObjFBBD90* self, f32 f0) __asm__("Fn_7100FBBD90");

// 0x7100FBBD90
u64 Fn_7100FBBD90(ObjFBBD90* self, f32 f0) {
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)v1 * (u64)(s64)(s32)0x24u);
    u32 m16;
    u64 m15;
    u64 m14;
    u64 m13;
    if (v1 == 0) {
        m16 = v1;
        m15 = v0;
        m14 = t0;
        m13 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)&((u64*)(t1))[t1];
        u64 t3 = (u64)(t2 << 2);
        u32 m11;
        u64 m10;
        u64 m9;
        u64 m8;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        for (;;) {
            u64 t4 = (u64)(v0 + l1);
            u32 v2 = At<u32>((void*)t4, 0x20);
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t5 = (u64)(t3 - l1);
                if (t3 == l1) {
                    m11 = v1;
                    m10 = v0;
                    m9 = t4;
                    m8 = t4;
                    break;
                } else {
                    u64 t6 = (u64)(t3 - 0x24ull);
                    if (t6 == l1) {
                        m11 = v1;
                        m10 = v0;
                        m9 = t4;
                        m8 = t4;
                        break;
                    } else {
                        u64 t7 = (u64)(t5 - 0x24ull);
                        u64 t8 = (u64)(t4 + 0x44ull);
                        u64 m4;
                        f32 l2 = f0;
                        u64 l3 = t4;
                        u64 l4 = t7;
                        u64 l5 = t8;
                        for (;;) {
                            u32 v3 = At<u32>((void*)l5, 0x0);
                            u64 m1;
                            if ((u32)(v3 + 0x1u) == 0) {
                                m1 = l3;
                            } else {
                                Fn_memcpy(l3, (u8*)l5 - 0x20, 0x24);
                                m1 = (u64)((u64)l3 + 0x24);
                            }
                            u64 t9 = (u64)(l4 - 0x24ull);
                            if (l4 != 0x24ull) {
                                u64 nl3 = m1;
                                u64 nl4 = t9;
                                u64 nl5 = (u64)((u64)l5 + 0x24);
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m4 = m1;
                                break;
                            }
                        }
                        u64 v4 = self->mUnk08;
                        u32 v5 = self->mUnk00;
                        m11 = v5;
                        m10 = v4;
                        m9 = m4;
                        m8 = m4;
                        break;
                    }
                }
            } else {
                if (t3 != (u64)((u64)l1 + 0x24)) {
                    u64 nl0 = t4;
                    u64 nl1 = (u64)((u64)l1 + 0x24);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m11 = v1;
                    m10 = v0;
                    m9 = t0;
                    m8 = t4;
                    break;
                }
            }
        }
        m16 = m11;
        m15 = m10;
        m14 = m9;
        m13 = m8;
    }
    u64 t10 = (u64)(m15 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x24u);
    if ((u8*)m14 == (u8*)t10) {
        return m13;
    } else {
        return Fn_7100FBBE88(self, m14, t10);
    }
}
