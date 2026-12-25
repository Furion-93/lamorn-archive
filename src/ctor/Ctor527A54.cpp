// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101899618[] __asm__("g_7101899618");
Pair2 Fn_7100045A8C(void*, u64, void*, u64, u64, f32) __asm__("Fn_7100045A8C");
void Fn_7100046B18(void*, u64, u64, f32) __asm__("Fn_7100046B18");
Pair2 Fn_7100047858(void*, u64, u64, u64, f32) __asm__("Fn_7100047858");

struct Obj527A54 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x1C];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x1C];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x1C];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x1C];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x20];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4C];
    u8 mUnk14C;  // 0x14C
};

u64 Fn_7100527A54(Obj527A54* self, u64 a1) __asm__("Fn_7100527A54");

// 0x7100527A54
u64 Fn_7100527A54(Obj527A54* self, u64 a1) {
    u64 v0 = self->mUnkF8;
    u64 m9;
    u64 m10;
    if (v0 == 0) {
        m9 = (u64)(u64)self;
        m10 = a1;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x34);
        u64 m6;
        u64 m7;
        if (v1 != 0x1u) {
            u64 m0;
            u64 m1;
            if (v1 != 0x4u) {
                m0 = (u64)(u64)self;
                m1 = a1;
            } else {
                Pair2 p0 = Fn_7100045A8C(self, v0, G_7101899618, a1, 0x2, 0.0f);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m0 = r0;
                m1 = y0;
            }
            m6 = m0;
            m7 = m1;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x60);
            Fn_7100046B18(self, a1, v2, 0.0f);
            Pair2 p2 = Fn_7100047858(self, v0, a1, 0x2, 0.0f);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 v3 = self->mUnkF8;
            u64 m4;
            u64 m5;
            if (v3 == 0) {
                m4 = r2;
                m5 = y2;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x34);
                u64 m2;
                u64 m3;
                if (v4 != 0x4u) {
                    m2 = r2;
                    m3 = y2;
                } else {
                    Pair2 p3 = Fn_7100045A8C(self, v3, G_7101899618, a1, 0x2, 0.0f);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m2 = r3;
                    m3 = y3;
                }
                m4 = m2;
                m5 = m3;
            }
            m6 = m4;
            m7 = m5;
        }
        m9 = m6;
        m10 = m7;
    }
    u64 v5 = (u64)(s32)self->mUnkC8;
    self->mUnkF8 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk14C = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnk88 = 0x0;
    u64 m18;
    if ((u32)v5 != 0) {
        u64 v6 = self->mUnkD0;
        u64 t0 = (u64)(v6 + (v5 << 5));
        u64 m16;
        u64 l0 = m9;
        u64 l1 = m10;
        u64 l2 = v6;
        for (;;) {
            u64 v7 = At<u64>((void*)l2, 0x18);
            u32 m13;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m13 = t2;
                    break;
                }
            }
            u64 m14;
            u64 m15;
            if ((s32)m13 <= (s32)0x0u) {
                u64 v8 = At<u64>((void*)l2, 0x18);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64))v10)(v8);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m14 = r4;
                m15 = y4;
            } else {
                m14 = l0;
                m15 = l1;
            }
            if ((u64)(u64)((u8*)l2 + 0x20) == t0) {
                m16 = m14;
                break;
            } else {
                u64 nl0 = m14;
                u64 nl1 = m15;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m18 = m16;
    } else {
        m18 = m9;
    }
    self->mUnkC8 = 0x0;
    return m18;
}
