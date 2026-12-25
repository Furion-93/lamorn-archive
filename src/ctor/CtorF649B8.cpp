// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF649B8 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
};

u32 Fn_7100F649B8(ObjF649B8* self, u64 a1, u8* a2) __asm__("Fn_7100F649B8");

// 0x7100F649B8
u32 Fn_7100F649B8(ObjF649B8* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 m30;
    u64 m31;
    if (v0 == 0) {
        m30 = v0;
        m31 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m23;
        u32 m24;
        if (v1 != 0x7406E2B9u) {
            m23 = 0x0;
            m24 = v1;
        } else {
            u32 v2 = At<u32>((void*)v0, 0xC);
            u64 m12;
            if (v2 == 0x1344B4AAu) {
                m12 = 0x0;
            } else {
                u64 v3 = self->mUnk108;
                u64 v4 = (u64)(s32)self->mUnk100;
                u64 m6;
                if ((u32)v4 == 0) {
                    u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
                    u64 m0;
                    if ((u8*)v3 != (u8*)t0) {
                        m0 = v3;
                    } else {
                        m0 = 0x0;
                    }
                    m6 = m0;
                } else {
                    u64 t1 = (u64)(v4 + (v4 << 1));
                    u64 t2 = (u64)(t1 << 4);
                    u64 m1;
                    u64 l0 = v3;
                    u64 l1 = t2;
                    for (;;) {
                        u64 t4 = (u64)(l1 - 0x30ull);
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                        u64 v5 = At<u64>((void*)l0, 0x0);
                        u32 v6 = At<u32>((void*)v5, 0x0);
                        if (v6 == v2) {
                            u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
                            if (l0 != t3) {
                                m1 = l0;
                                break;
                            } else {
                                m1 = 0x0;
                                break;
                            }
                        } else {
                            if (l1 != 0x30ull) {
                                u64 nl1 = t4;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m1 = 0x0;
                                break;
                            }
                        }
                    }
                    m6 = m1;
                }
                m12 = m6;
            }
            u32 t5 = (u32)((m12 != 0x0ull) ? 1 : 0);
            m23 = 0x1;
            m24 = t5;
        }
        m30 = (u64)m23;
        m31 = (u64)m24;
    }
    u32 t6 = (u32)((u32)m30 & (u32)m31);
    return t6;
}
