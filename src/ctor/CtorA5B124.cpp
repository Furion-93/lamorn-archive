// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710036B0FC(void*) __asm__("Fn_710036B0FC");
void Fn_710036B1F0(void*) __asm__("Fn_710036B1F0");
void Fn_710036B334(void*) __asm__("Fn_710036B334");

struct ObjA5B124 {
    u8 mPad0[0x2D8];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x7C];
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x4];
    u64 mUnk360;  // 0x360
};

u64 Fn_7100A5B124(ObjA5B124* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100A5B124");

// 0x7100A5B124
u64 Fn_7100A5B124(ObjA5B124* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk360;
    u64 v1 = (u64)(s32)self->mUnk358;
    u64 m47;
    u64 m48;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 + (v1 << 1));  // warm 1
        u64 t1 = (u64)(t0 << 3);  // warm 1
        u64 m16;  // warm 1
        f32 l0 = f0;  // warm 1
        f32 l1 = f1;  // warm 1
        f32 l2 = f2;  // warm 1
        f32 l3 = f3;  // warm 1
        f32 l4 = f4;  // warm 1
        f32 l5 = f5;  // warm 1
        f32 l6 = f6;  // warm 1
        f32 l7 = f7;  // warm 1
        u64 l8 = (u64)(u64)self;  // warm 1
        u64 l9 = v0;  // warm 1
        u64 l10 = a2;  // warm 1
        u8* l12 = (u8*)v0 + 0x8;  // warm 1
        u64 l13 = a3;  // warm 1
        u64 l14 = a4;  // warm 1
        u64 l15 = a5;  // warm 1
        u64 l16 = a6;  // warm 1
        u64 l17 = a7;  // warm 1
        u8* e11 = (u8*)((u64)(l12 + (t1)));  // warm 1
        for (;;) {  // warm 1
            u32 v2 = (u32)At<u8>(l12, -0x8);  // cold
            u64 m10;  // cold
            u64 m11;  // cold
            if (v2 == 0) {  // cold
                m10 = l8;  // cold
                m11 = l9;  // cold
            } else {
                u64 v3 = At<u64>(l12, 0x0);
                u64 m4;
                u64 m5;
                if (v3 == 0) {
                    m4 = v3;
                    m5 = l9;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m4 = r0;
                    m5 = y0;
                }
                m10 = m4;
                m11 = m5;
            }
            u8* nl12 = l12 + 0x18;
            if (nl12 != e11) {  // cold
                u64 nl8 = m10;  // cold
                u64 nl9 = m11;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l12 = nl12;  // cold
                continue;
            } else {
                m16 = m10;  // cold
                break;
            }
        }
        u64 v6 = self->mUnk360;  // warm 1
        u64 m29;  // warm 1
        u64 m30;  // warm 1
        if (v6 == 0) {  // warm 1
            m29 = m16;  // cold
            m30 = v6;  // cold
        } else {  // warm 1
            u64 v7 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v8 = At<u64>(G_710182C348, 0);  // cold
            u64 t3 = (u64)(v6 - v8);  // cold
            u64 t4 = (u64)(t3 >> 17);  // cold
            u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);  // cold
            u64 v9 = At<u64>((u8*)v7 + (u64)t5, 0x0);  // cold
            u64 v10 = At<u64>(G_710182C368, 0);  // cold
            u64 t7 = (u64)((v9 == 0x0ull) ? v10 : v9);  // cold
            u64 m23;  // cold
            u64 m24;  // cold
            if (t7 == 0) {  // cold
                m23 = t7;  // cold
                m24 = v6;  // cold
            } else {
                u64 v11 = At<u64>((void*)t7, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x30);  // cold
                Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t7, v6);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                m23 = r1;  // cold
                m24 = y1;  // cold
            }
            m29 = m23;  // cold
            m30 = m24;  // cold
        }
        m47 = m29;  // warm 1
        m48 = m30;  // warm 1
    } else {
        u64 m41;
        u64 m42;
        if (v0 != 0) {
            u64 v13 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v14 = At<u64>(G_710182C348, 0);  // cold
            u64 t8 = (u64)(v0 - v14);  // cold
            u64 t9 = (u64)(t8 >> 17);  // cold
            u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // cold
            u64 v15 = At<u64>((u8*)v13 + (u64)t10, 0x0);  // cold
            u64 v16 = At<u64>(G_710182C368, 0);  // cold
            u64 t12 = (u64)((v15 == 0x0ull) ? v16 : v15);  // cold
            u64 m35;  // cold
            u64 m36;  // cold
            if (t12 == 0) {  // cold
                m35 = t12;  // cold
                m36 = v0;  // cold
            } else {
                u64 v17 = At<u64>((void*)t12, 0x0);  // cold
                u64 v18 = At<u64>((void*)v17, 0x30);  // cold
                Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t12, v0);  // cold
                u64 r2 = p2.x;  // cold
                u64 y2 = p2.y;  // cold
                m35 = r2;  // cold
                m36 = y2;  // cold
            }
            m41 = m35;  // cold
            m42 = m36;  // cold
        } else {
            m41 = (u64)(u64)self;
            m42 = v0;
        }
        m47 = m41;
        m48 = m42;
    }
    u32 v19 = self->mUnk2D8;
    u64 m59;
    if ((s32)v19 < (s32)0x1u) {
        m59 = m48;
    } else {
        u64 m56;
        u64 l18 = m47;
        u64 l19 = m48;
        u64 l20 = 0x0;
        u64 l21 = (u64)((u64)self + 0x2E8);
        u64 l22 = (u64)v19;
        for (;;) {
            u32 v20 = (u32)At<u8>((void*)l21, -0x8);
            u64 m54;
            u64 m52;
            u64 m53;
            if (v20 == 0) {
                m54 = l22;
                m52 = l18;
                m53 = l19;
            } else {
                u64 v21 = At<u64>((void*)l21, 0x0);
                u64 m51;
                u64 m49;
                u64 m50;
                if (v21 == 0) {
                    m51 = l22;
                    m49 = v21;
                    m50 = l19;
                } else {
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v23)(v21, l19);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u32 v24 = self->mUnk2D8;
                    m51 = (u64)v24;
                    m49 = r3;
                    m50 = y3;
                }
                m54 = m51;
                m52 = m49;
                m53 = m50;
            }
            if ((s64)(u64)((u64)l20 + 0x1) < (s64)(u64)(s32)(u32)m54) {
                u64 nl18 = m52;
                u64 nl19 = m53;
                u64 nl20 = (u64)((u64)l20 + 0x1);
                u64 nl21 = (u64)((u64)l21 + 0x18);
                u64 nl22 = m54;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                continue;
            } else {
                m56 = m53;
                break;
            }
        }
        m59 = m56;
    }
    Fn_710036B334((u8*)self + 0x1B8);
    Fn_710036B1F0((u8*)self + 0x1A0);
    return Fn_710036B0FC((u8*)self + 0x8);
}
