// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2159C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitC2159C(ObjC2159C* self, u64 a1, f32 f0);

// 0x7100C2159C
void InitC2159C(ObjC2159C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m23;
    u64 m20;
    u64 m19;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m17;
        u64 m10;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = v0;
        u64 l4 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l5 = (u64)v1;
        u64 l6 = 0x30;
        u64 l7 = v2;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m8;
            u64 m0;
            u64 m1;
            u64 m2;
            u64 m3;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l4;
                At<u64>(frame, 0x8) = l2;
                At<u64>(frame, 0x10) = l8;
                At<u64>(frame, 0x0) = l3;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l4, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>((void*)v4, 0x58);
                u32 v9 = At<u32>((void*)v4, 0x50);
                m4 = (u64)v9;
                m5 = 0x30;
                m6 = v8;
                m8 = r0;
                m0 = r0;
                m1 = v5;
                m2 = v4;
                m3 = v7;
                m7 = v6;
            } else {
                m4 = l5;
                m5 = l6;
                m6 = l7;
                m8 = (u64)(u64)(u8*)l9 + 0x30;
                m0 = l1;
                m1 = l2;
                m2 = l3;
                m3 = l4;
                m7 = l8;
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)(u32)m5);
            if ((u8*)m8 == (u8*)t0) {
                m17 = m7;
                m10 = m1;
                m9 = m0;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                u64 nl7 = m6;
                u64 nl8 = m7;
                u64 nl9 = m8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m23 = m17;
        m20 = m10;
        m19 = m9;
    } else {
        m23 = (u64)(u64)self;
        m20 = a1;
        m19 = (u64)(u64)self;
    }
    u64 v10 = At<u64>((void*)m23, 0x20);
    u64 v11 = At<u64>((void*)v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
    u64 m36;
    if ((u32)v12 == 0) {
        u64 t1 = (u64)(v11 + (v12 << 2));
        u64 m25;
        if ((u8*)v11 == (u8*)t1) {
            m25 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v13 = At<u64>((void*)v10, 0xB0);
            u64 t2 = (u64)(v11 - v11);
            u64 t3 = (u64)(v13 + t2);
            m25 = t3;
        }
        m36 = m25;
    } else {
        u64 t4 = (u64)(v12 << 2);
        u64 m29;
        u64 l10 = v11;
        u64 l11 = t4;
        for (;;) {
            u32 v14 = At<u32>((void*)l10, 0x0);
            if (v14 == 0x9E8A4940u) {
                u64 t5 = (u64)(v11 + (v12 << 2));
                if ((u8*)l10 == (u8*)t5) {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)v10, 0xB0);
                    u64 t6 = (u64)(l10 - v11);
                    u64 t7 = (u64)(v15 + t6);
                    m29 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                    u64 nl11 = t8;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m36 = m29;
    }
    u32 v16 = At<u32>((void*)m36, 0x0);
    At<u32>((void*)m23, 0x38) = v16;
    if ((u32)(v16 + 0x1u) == 0) {
        Fn_71006BAB18((u8*)m20 + 0x38, m23, 0x0);
        return;
    } else {
        return;
    }
}
