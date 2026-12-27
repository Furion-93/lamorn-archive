// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BE7B0[] __asm__("g_71013BE7B0");
extern u8 G_71013BEDD8[] __asm__("g_71013BEDD8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 FireConnection(void*, void*, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC27CDC {
    u8 mPad00[0x10];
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
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // cold
        u8* l2 = (u8*)(v2);  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = At<u8>(l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = SharedEntry30Vector_Erase(v0 + 0x40, (u64)l2, l2 + 0x30);  // cold
                u64 v4 = At<u64>(v0, 0x58);  // cold
                m2 = (u64)At<u32>(v0, 0x50);  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)(l2 + 0x30);  // cold
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u;  // cold
            if (m1 == t0) {  // cold
                break;
            }
            l2 = (u8*)(m1);  // cold
            l3 = m2;  // cold
            l4 = m3;  // cold
        }
    }
    u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x56338AB5);
    u8* v6 = (u8*)self->mUnk30;
    self->mUnk80 = (u32)r1;
    v4f t2 = vsetq_lane_f32(At<f32>(v6, 0x2C), vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0)), 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    self->mUnk88 = vgetq_lane_f32(t7, 0);
    u32 v8 = At<u8>(v6, 0x34);
    void* m12;
    if (v8 != 0) {
        self->mUnk8C = vgetq_lane_f32(t7, 0);  // cold
        self->mUnk90 = 0;  // cold
        m12 = G_71013BEDD8;  // cold
    } else {
        m12 = G_71013BE7B0;
    }
    u8* v9 = (u8*)self->mUnk20;
    u32 v10 = At<u32>(m12, 0);
    At<u32>(loc8, 0) = self->mUnk18;
    u64 v12 = At<u64>(v9, 0x38);
    At<u8>(loc8, 0x34) = 1;
    Floats4f r2 = RawMemcpy(loc8 + 0x4, v12, 0x30);
    At<u64>(loc8, 0x38) = 0;
    At<void*>(loc8, 0x40) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u8* v13 = (u8*)self->mUnk10;
    u64 v14 = (u64)(s32)At<u32>(v13, 0x30);
    if ((u32)v14 != 0) {
        u64 l10 = At<u64>(v13, 0x38);
        u64 l11 = v14 << 6;
        for (;;) {
            if (At<u32>(l10, 0) == v10) {
                Pair2 p3 = FireConnection(self, a1, l10, loc8 + 0x38, loc8);
                u64 y3 = p3.y;
            }
            u64 t13 = l11 - 0x40ull;
            if (l11 == 0x40ull) {
                break;
            }
            l10 = (u64)l10 + 0x40;  // cold
            l11 = t13;  // cold
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x40)) <= 0) {
        u64 v18 = At<u64>(loc8, 0x40);  // cold
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
    }
    u8* v21 = (u8*)self->mUnk30;
    self->mUnk98 = (u8)v8;
    self->mUnk94 = At<u32>(v21, 0x18);
}
