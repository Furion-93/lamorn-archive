// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E39774[] __asm__("g_7100E39774");
extern u8 G_7100E39794[] __asm__("g_7100E39794");
extern u8 G_71013CEFB8[] __asm__("g_71013CEFB8");
void Fn_71000D2630(void*, void*, void*, void*) __asm__("Fn_71000D2630");
u64 Fn_71000DCDC4(void*, void*) __asm__("Fn_71000DCDC4");

struct ObjD2378 {
    u8 mPad0[0x168];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u8 mPad178[0xF0];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x4];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u32 mUnk290;  // 0x290
    u8 mPad294[0x44];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x44];
    u8 mUnk320;  // 0x320
    u8 mPad321[0x2B];
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0x95];
    u8 mUnk3E5;  // 0x3E5
};

void Fn_71000D2378(ObjD2378* self, f32 f0) __asm__("Fn_71000D2378");

// 0x71000D2378
void Fn_71000D2378(ObjD2378* self, f32 f0) {
    alignas(16) u8 frame[0x360];
    u32 v0 = (u32)self->mUnk320;
    u64 m95;
    if (v0 == 0) {
        self->mUnk2D8 = 0x0;
        self->mUnk320 = 0x1;
        self->mUnk280 = 0x0;
        u64 t0 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
        self->mUnk288 = 0x0;
        self->mUnk290 = 0x0;
        self->mUnk278 = 0x0;
        self->mUnk268 = 0x0;
        self->mUnk270 = 0x0;
        At<u32>(frame, 0x0) = 0x0;
        At<u32>(frame, 0x1C8) = 0x0;
        At<u32>(frame, 0x2D0) = 0x0;
        At<u32>(frame, 0x318) = 0x0;
        u64 m12;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        for (;;) {
            u64 t1 = (u64)(l3 * 0xCull);
            u64 t2 = (u64)(s32)(u32)l4;
            u64 t3 = (u64)(G_71013CEFB8) + t1;
            u32 v1 = At<u32>((void*)t3, 0x0);
            u64 m3;
            u64 m6;
            u64 m8;
            u64 m9;
            u64 m11;
            if ((u32)l4 == 0) {
                m3 = l0;
                goto tail0;
            }
            {
                u64 t4 = (u64)(t2 << 5);
                u64 t5 = (u64)(t4 - (t2 << 2));
                u32 m0;
                u32 m2;
                u64 l5 = l0;
                u64 l6 = (u64)(u64)(frame + 0xC);
                u64 l7 = t5;
                for (;;) {
                    u32 v2 = At<u32>((void*)l6, -0x4);
                    if (v2 == v1) {
                        u32 v3 = (u32)At<u8>((void*)l6, 0x0);
                        u64 t6 = (u64)((u64)(u64)G_71013CEFB8 + l3 * 0xCull);
                        u32 v4 = (u32)At<u8>((void*)t6, 0x4);
                        u32 t7 = (u32)(v3 | v4);
                        At<u8>((void*)l6, 0x0) = (u8)t7;
                        m0 = v2;
                        m2 = v3;
                        break;
                    } else {
                        u64 t8 = (u64)(l7 - 0x1Cull);
                        if (l7 != 0x1Cull) {
                            u64 nl5 = (u64)v2;
                            u64 nl6 = (u64)((u64)l6 + 0x1C);
                            u64 nl7 = t8;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m3 = (u64)v2;
                            goto tail0;
                        }
                    }
                }
                m6 = (u64)m0;
                m8 = (u64)m2;
                m9 = l6;
                m11 = l4;
                goto tail1;
            }
            tail0:;
            {
                u64 t9 = (u64)((u64)(u64)G_71013CEFB8 + l3 * 0xCull);
                u64 t10 = (u64)(t0 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t10, 0x0) = 0x0;
                u64 t11 = (u64)(t0 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t11, 0x18) = 0x0;
                At<u32>((void*)t11, 0x4) = v1;
                At<u64>((void*)t11, 0x10) = 0xFFFFFFFF;
                u32 v5 = (u32)At<u8>((void*)t9, 0x4);
                u32 v6 = At<u32>((void*)t9, 0x8);
                At<u8>((void*)t11, 0x8) = (u8)v5;
                u32 v7 = At<u32>(frame, 0x0);
                At<u32>((void*)t11, 0xC) = v6;
                u32 t12 = (u32)(v7 + 0x1u);
                At<u32>(frame, 0x0) = t12;
                m6 = m3;
                m8 = t11;
                m9 = t9;
                m11 = (u64)t12;
            }
            tail1:;
            if ((u64)((u64)l3 + 0x1) != 0x5ull) {
                u64 nl0 = m6;
                u64 nl1 = m8;
                u64 nl2 = m9;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = m11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m12 = m6;
                break;
            }
        }
        u64 v8 = (u64)(s32)At<u32>(frame, 0x1C8);
        u64 t13 = (u64)((u64)(u64)((frame + 0x1D0)) + (v8 << 4));
        At<void*>((void*)t13, 0x0) = (u8*)self + 0x328;
        At<u32>((void*)t13, 0x8) = 0xE;
        u32 v9 = At<u32>(frame, 0x1C8);
        u32 t14 = (u32)(v9 + 0x1u);
        At<u32>(frame, 0x1C8) = t14;
        u64 v10 = (u64)(s32)self->mUnk168;
        if ((u32)v10 != 0) {
            u64 v11 = self->mUnk170;
            u64 t15 = (u64)(v10 << 3);
            f32 l8 = f0;
            u64 l9 = m12;
            u64 l10 = v11;
            u64 l11 = t15;
            for (;;) {
                u64 v12 = At<u64>((void*)l10, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x30);
                f32 r0 = ((f32 (*)(u64, void*))v14)(v12, (frame + 0x0));
                u64 xj0_0 = JUNK_X(0);
                u64 t16 = (u64)(l11 - 0x8ull);
                if (l11 == 0x8ull) {
                    break;
                } else {
                    f32 nl8 = r0;
                    u64 nl9 = xj0_0;
                    u64 nl10 = (u64)((u64)l10 + 0x8);
                    u64 nl11 = t16;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
        }
        u32 v15 = (u32)self->mUnk3E5;
        if (((v15 >> 0) & 1) != 0) {
            Fn_71000D2630((frame + 0x0), (u8*)self + 0x32C, G_7100E39774, self);
        }
        u32 v16 = self->mUnk34C;
        if (!(v16 == 0x402u)) {
            u64 v17 = (u64)(s32)At<u32>(frame, 0x0);
            if ((u32)v17 == 0) {
                goto tail2;
            }
            {
                u64 t17 = (u64)(v17 << 5);
                u64 t18 = (u64)(t17 - (v17 << 2));
                u64 l12 = (u64)(u64)(frame + 0xC);
                u64 l13 = t18;
                for (;;) {
                    u32 v18 = At<u32>((void*)l12, -0x4);
                    if (v18 == 0x18u) {
                        u32 v19 = (u32)At<u8>((void*)l12, 0x0);
                        u32 t19 = (u32)(v19 | 0x8u);
                        At<u8>((void*)l12, 0x0) = (u8)t19;
                        break;
                    } else {
                        u64 t20 = (u64)(l13 - 0x1Cull);
                        if (l13 != 0x1Cull) {
                            u64 nl12 = (u64)((u64)l12 + 0x1C);
                            u64 nl13 = t20;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            goto tail2;
                        }
                    }
                }
                goto tail3;
            }
            tail2:;
            {
                u64 t21 = (u64)(t0 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t21, 0x0) = 0x0;
                u64 t22 = (u64)(t0 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t22, 0x4) = 0x18;
                At<u64>((void*)t22, 0x14) = 0x0;
                At<u8>((void*)t22, 0x8) = 0x8;
                At<u64>((void*)t22, 0xC) = 0xFFFFFFFF00000000;
                u32 v20 = At<u32>(frame, 0x0);
                u32 t23 = (u32)(v20 + 0x1u);
                At<u32>(frame, 0x0) = t23;
            }
            tail3:;
            u64 v21 = (u64)(s32)At<u32>(frame, 0x1C8);
            u64 t24 = (u64)((u64)(u64)((frame + 0x1D0)) + (v21 << 4));
            At<void*>((void*)t24, 0x0) = (u8*)self + 0x330;
            At<u32>((void*)t24, 0x8) = 0x18;
            u64 v22 = (u64)(s32)At<u32>(frame, 0x2D0);
            u32 v23 = At<u32>(frame, 0x1C8);
            u32 t25 = (u32)(v23 + 0x1u);
            At<u32>(frame, 0x1C8) = t25;
            u64 t26 = (u64)((u64)(u64)((frame + 0x2D0)) + (v22 << 3));
            At<void*>((void*)t26, 0x8) = G_7100E39794;
            u32 v24 = At<u32>(frame, 0x2D0);
            u32 t27 = (u32)(v24 + 0x1u);
            At<u32>(frame, 0x2D0) = t27;
            u64 v25 = (u64)(s32)At<u32>(frame, 0x318);
            u64 t28 = (u64)((u64)(u64)((frame + 0x318)) + (v25 << 3));
            At<void*>((void*)t28, 0x8) = self;
            u32 v26 = At<u32>(frame, 0x318);
            u32 t29 = (u32)(v26 + 0x1u);
            At<u32>(frame, 0x318) = t29;
        }
        u64 r2 = Fn_71000DCDC4((frame + 0x0), (u8*)self + 0x268);
        m95 = r2;
    } else {
        m95 = (u64)(u64)self;
    }
}
