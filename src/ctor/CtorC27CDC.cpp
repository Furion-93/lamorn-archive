// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE7B0[] __asm__("g_71013BE7B0");
extern u8 G_71013BEDD8[] __asm__("g_71013BEDD8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC27CDC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
};

void InitC27CDC(ObjC27CDC* self, u8* a1, f32 f0);

// 0x7100C27CDC
void InitC27CDC(ObjC27CDC* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u8* l2 = (u8*)(v2);  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>(l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, (u64)l2, l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)(l2 + 0x30);  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l2 = (u8*)(nl2);  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x56338AB5);
    u64 v6 = self->mUnk30;
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    self->mUnk80 = (u32)r1;
    f32 v7 = At<f32>((void*)v6, 0x2C);
    v4f t2 = vsetq_lane_f32(v7, t1, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    self->mUnk88 = vgetq_lane_f32(t7, 0);
    u32 v8 = (u32)At<u8>((void*)v6, 0x34);
    void* m12;
    if (v8 != 0) {
        self->mUnk8C = vgetq_lane_f32(t7, 0);  // cold
        self->mUnk90 = 0x0;  // cold
        m12 = G_71013BEDD8;  // cold
    } else {
        m12 = G_71013BE7B0;
    }
    u64 v9 = self->mUnk20;
    u32 v10 = At<u32>((void*)m12, 0x0);
    u32 v11 = self->mUnk18;
    At<u32>(loc8, 0x0) = v11;
    u64 v12 = At<u64>((void*)v9, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Floats4f r2 = Fn_memcpy((loc8 + 0x4), v12, 0x30);
    At<u64>(loc8, 0x38) = 0x0;
    At<void*>(loc8, 0x40) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v13 = self->mUnk10;
    u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
    if (!((u32)v14 == 0)) {
        u64 v15 = At<u64>((void*)v13, 0x38);
        u64 t12 = (u64)(v14 << 6);
        u64 l10 = v15;
        u64 l11 = t12;
        for (;;) {
            u32 v16 = At<u32>((void*)l10, 0x0);
            if (v16 == v10) {
                Pair2 p3 = Fn_FireConnection(self, a1, l10, (loc8 + 0x38), (loc8 + 0x0));
                u64 y3 = p3.y;
            }
            u64 t13 = (u64)(l11 - 0x40ull);
            if (l11 != 0x40ull) {
                u64 nl10 = (u64)((u64)l10 + 0x40);  // cold
                u64 nl11 = t13;  // cold
                l10 = nl10;  // cold
                l11 = nl11;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
    u64 v17 = At<u64>(loc8, 0x40);
    u32 m32;
    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m32 = t15;
    if ((s32)m32 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc8, 0x40);  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        ((void (*)(u64))v20)(v18);  // cold
    }
    u64 v21 = self->mUnk30;
    self->mUnk98 = (u8)v8;
    u32 v22 = At<u32>((void*)v21, 0x18);
    self->mUnk94 = v22;
}
