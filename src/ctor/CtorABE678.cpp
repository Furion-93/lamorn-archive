// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern const u32 G_71013BE7C4 __asm__("g_71013BE7C4");
extern const u32 G_71013BEBB0 __asm__("g_71013BEBB0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_7100ABE834(void*, u64) __asm__("Fn_7100ABE834");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjABE678 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x49];
    u8 mUnk81;  // 0x81
    u8 mPad82[0xDE];
    f32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    u8 mUnk168;  // 0x168
    u8 mPad169[0x3B];
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    f32 mUnk1AC;  // 0x1AC
};

void InitABE678(ObjABE678* self, u64 a1, f32 f0);

// 0x7100ABE678
void InitABE678(ObjABE678* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    f32 v0 = self->mUnk160;
    Fn_71000C3ED4((u8*)self + 0x88, a1, self, (u8*)self + 0x16C, v0);
    u8* v1 = (u8*)self->mUnk30;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 v2 = (u32)self->mUnk168;
    f32 v3 = At<f32>(v1, 0x8);
    u8* t1 = (u8*)((u64)((v2 == 0) ? (u64)(v1 + 0x8) : (u64)((u8*)self + 0x164)));
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), t0, 0);
    f32 v4 = At<f32>(t1, 0);
    u32 v5 = (u32)self->mUnk81;
    f32 v6 = self->mUnk1AC;
    f32 t4 = v4 * vgetq_lane_f32(vcombine_f32(vget_low_f32(vrecpeq_f32(t2)), vdup_n_f32(0)), 0);
    f32 t5 = v4 * v6;
    f32 t6 = __builtin_elementwise_fma(t5, f0, self->mUnk160);
    f32 t7 = (v3 == 0.0f) ? 1.0f : t4;
    self->mUnk160 = t6;
    if (v5 == 0) {
        if (!(!(t6 > 1.0f))) {
            Fn_7100ABE834(self, a1);
            u8* v8 = (u8*)self->mUnk20;
            u32 v9 = G_71013BE7C4;
            u32 v10 = self->mUnk18;
            At<u32>(loc8, 0) = v10;
            u64 v11 = At<u64>(v8, 0x38);
            At<u8>(loc8, 0x34) = 1;
            Floats4f r2 = RawMemcpy((loc8 + 0x4), v11, 0x30);
            At<u64>(loc8, 0x38) = 0;
            At<void*>(loc8, 0x40) = kEmptyOwner;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)(kEmptyOwner + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 + 1);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(kEmptyOwner + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 == 0) {
                    break;
                }
            }
            u8* v12 = (u8*)self->mUnk10;
            u64 v13 = (u64)(s32)At<u32>(v12, 0x30);
            if ((u32)v13 != 0) {
                u64 v14 = At<u64>(v12, 0x38);
                u64 t12 = v13 << 6;
                f32 l0 = r2.f0;
                f32 l1 = r2.f1;
                f32 l2 = r2.f2;
                f32 l3 = r2.f3;
                u64 l4 = 0;
                u64 l5 = v14;
                u64 l6 = t12;
                for (;;) {
                    u32 v15 = At<u32>((void*)l5, 0);
                    u64 m6;
                    if (v15 == v9) {
                        Pair2 p3 = FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0));
                        u64 r3 = p3.x;
                        m6 = p3.y;
                    } else {
                        m6 = l4;
                    }
                    u64 t13 = l6 - 0x40ull;
                    if (l6 == 0x40ull) {
                        break;
                    }
                    l4 = m6;
                    l5 = (u64)(u8*)l5 + 0x40;
                    l6 = t13;
                }
            }
            u8* v16 = At<u8*>(loc8, 0x40);
            u32 m19;
            for (;;) {
                u32 t14 = __atomic_load_n((u32*)(v16 + 0x8), __ATOMIC_ACQUIRE);
                u32 t15 = (u32)(t14 - 1);
                u32 t16 = t14;
                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)(v16 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t17 == 0) {
                    m19 = t15;
                    break;
                }
            }
            if (!((s32)m19 > 0)) {
                u64 v17 = At<u64>(loc8, 0x40);
                u8* v18 = At<u8*>((void*)v17, 0);
                ((void (*)(u64))At<u64>(v18, 0x8))(v17);
            }
        }
    } else {
        f32 v20 = self->mUnk1A8;
        f32 t18 = t7 * v20;
        if (t6 >= t18) {
            f32 v21 = self->mUnk1A4;
            self->mUnk160 = t7 * v21;
            u8* v22 = (u8*)self->mUnk20;
            u32 v23 = G_71013BEBB0;
            u32 v24 = self->mUnk18;
            At<u32>(loc8, 0) = v24;
            u64 v25 = At<u64>(v22, 0x38);
            At<u8>(loc8, 0x34) = 1;
            Floats4f r5 = RawMemcpy((loc8 + 0x4), v25, 0x30);
            At<u64>(loc8, 0x38) = 0;
            At<void*>(loc8, 0x40) = kEmptyOwner;
            for (;;) {
                u32 t20 = __atomic_load_n((u32*)(kEmptyOwner + 0x8), __ATOMIC_ACQUIRE);
                u32 t21 = (u32)(t20 + 1);
                u32 t22 = t20;
                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(kEmptyOwner + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t23 == 0) {
                    break;
                }
            }
            u8* v26 = (u8*)self->mUnk10;
            u64 v27 = (u64)(s32)At<u32>(v26, 0x30);
            if ((u32)v27 != 0) {
                u64 v28 = At<u64>(v26, 0x38);
                u64 t24 = v27 << 6;
                f32 l7 = r5.f0;
                f32 l8 = r5.f1;
                f32 l9 = r5.f2;
                f32 l10 = r5.f3;
                u64 l11 = 0;
                u64 l12 = v28;
                u64 l13 = t24;
                for (;;) {
                    u32 v29 = At<u32>((void*)l12, 0);
                    u64 m36;
                    if (v29 == v23) {
                        Pair2 p6 = FireConnection(self, a1, l12, (loc8 + 0x38), (loc8 + 0));
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m36 = y6;
                    } else {
                        m36 = l11;
                    }
                    u64 t25 = l13 - 0x40ull;
                    if (l13 == 0x40ull) {
                        break;
                    }
                    l11 = m36;
                    l12 = (u64)(u8*)l12 + 0x40;
                    l13 = t25;
                }
            }
            u8* v30 = At<u8*>(loc8, 0x40);
            u32 m49;
            for (;;) {
                u32 t26 = __atomic_load_n((u32*)(v30 + 0x8), __ATOMIC_ACQUIRE);
                u32 t27 = (u32)(t26 - 1);
                u32 t28 = t26;
                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(v30 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t29 == 0) {
                    m49 = t27;
                    break;
                }
            }
            if (!((s32)m49 > 0)) {
                u64 v31 = At<u64>(loc8, 0x40);
                u8* v32 = At<u8*>((void*)v31, 0);
                u64 v33 = At<u64>(v32, 0x8);
                ((void (*)(u64))v33)(v31);
            }
        }
    }
}
