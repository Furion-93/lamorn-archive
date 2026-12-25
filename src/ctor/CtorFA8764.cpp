// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71001A4CD4(void*, u64) __asm__("Fn_71001A4CD4");
u64 Fn_71003B0A90(u64, u64) __asm__("Fn_71003B0A90");

struct ObjFA8764 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x34];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void InitFA8764(ObjFA8764* self, u64 a1);

// 0x7100FA8764
void InitFA8764(ObjFA8764* self, u64 a1) {
    u32 v0 = self->mUnk38;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m0;
                    if ((u32)r0 != 0x7240E1B9u) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = self->mUnk78;
    u64 v8 = At<u64>((void*)v6, 0x38);
    u32 v9 = At<u32>((void*)v7, 0x8);
    At<u32>((void*)v7, 0x0) = 0x0;
    if ((s32)v9 >= (s32)0x1u) {
        u64 l2 = 0x0;  // cold
        for (;;) {  // cold
            u64 t4 = (u64)((u64)((u64)v7 + 0x10) + (l2 << 4));  // cold
            u64 v10 = At<u64>((void*)t4, 0x8);  // cold
            u32 m33;  // cold
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m33 = t6;  // cold
            if ((s32)m33 <= (s32)0x0u) {  // cold
                u64 v11 = At<u64>((void*)t4, 0x8);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
            }
            u64 v14 = (u64)(s32)At<u32>((void*)v7, 0x8);  // cold
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v14) {  // cold
                break;
            } else {
                u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                l2 = nl2;  // cold
                continue;
            }
        }
    }
    u64 v15 = (u64)(s32)At<u32>((void*)v7, 0x20);
    At<u32>((void*)v7, 0x8) = 0x0;
    if (!((u32)v15 == 0)) {
        u64 v16 = At<u64>((void*)v7, 0x28);
        u64 t9 = (u64)(v16 + (v15 << 4));
        u64 l5 = v16;
        for (;;) {
            ReleaseRefAtCold((u8*)l5 + 0x8);
            if ((u64)((u64)l5 + 0x10) != t9) {
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>((void*)v7, 0x20) = 0x0;
    u64 v21 = (u64)(s32)At<u32>((void*)m31, 0x1C0);
    if (!((u32)v21 == 0)) {
        u64 v22 = self->mUnk70;
        u64 t14 = (u64)(v21 << 1);
        u64 v23 = At<u64>((void*)m31, 0x1C8);
        u64 l7 = v22;
        u8* l8 = (u8*)(v23);
        u64 l10 = v22;
        u8* e9 = (u8*)((u64)(l8 + (t14)));
        for (;;) {
            u32 v24 = (u32)At<u16>(l8, 0x0);
            u64 v25 = At<u64>((void*)m31, 0x1B8);
            u64 t15 = (u64)(v25 + (u64)(u64)(u32)v24 * (u64)(u64)(u32)0x30u);
            u32 v26 = At<u32>((void*)m31, 0x190);
            f32 v27 = At<f32>((void*)v8, 0x8);
            f32 v28 = At<f32>((void*)v8, 0xC);
            u64 t16 = (u64)(((s32)v26 > (s32)v24) ? t15 : (u64)(u64)G_71013C0168);
            f32 v29 = At<f32>((void*)v8, 0x0);
            f32 v30 = At<f32>((void*)v8, 0x4);
            f32 v31 = At<f32>((void*)t16, 0xC);
            f32 v32 = At<f32>((void*)t16, 0x1C);
            f32 v33 = At<f32>((void*)t16, 0x2C);
            f32 t17 = v31 - v28;
            f32 v34 = At<f32>((void*)v8, 0x18);
            f32 v35 = At<f32>((void*)v8, 0x1C);
            f32 t18 = v32 - v35;
            f32 v36 = At<f32>((void*)v8, 0x28);
            f32 v37 = At<f32>((void*)v8, 0x2C);
            f32 t19 = v33 - v37;
            f32 v38 = At<f32>((void*)v8, 0x10);
            f32 v39 = At<f32>((void*)v8, 0x14);
            f32 t20 = t18 * v39;
            f32 t21 = __builtin_elementwise_fma(v30, t17, t20);
            u64 v40 = At<u64>((void*)l10, 0x0);
            f32 t22 = t18 * v38;
            f32 t23 = __builtin_elementwise_fma(v29, t17, t22);
            f32 v41 = At<f32>((void*)v8, 0x20);
            f32 v42 = At<f32>((void*)v8, 0x24);
            f32 t24 = __builtin_elementwise_fma(v42, t19, t21);
            f32 t25 = __builtin_elementwise_fma(v41, t19, t23);
            f32 t26 = t18 * v34;
            f32 t27 = __builtin_elementwise_fma(v27, t17, t26);
            f32 t28 = __builtin_elementwise_fma(v36, t19, t27);
            At<f32>((void*)v40, 0x18) = t25;
            At<f32>((void*)v40, 0x1C) = t24;
            At<f32>((void*)v40, 0x20) = t28;
            u64 v43 = self->mUnk78;
            Fn_71003B0A90(v43, l7);
            u8* nl8 = l8 + 0x2;
            if (nl8 != e9) {
                u64 nl7 = (u64)((u64)l10 + 0x10);
                u64 nl10 = (u64)((u64)l10 + 0x10);
                l7 = nl7;
                l8 = nl8;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71001A4CD4(self, a1);
}
