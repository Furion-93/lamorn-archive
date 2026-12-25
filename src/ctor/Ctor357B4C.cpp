// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71002F89A4(void*, void*) __asm__("Fn_71002F89A4");
Floats3f Fn_7100357E20(void*, void*) __asm__("Fn_7100357E20");
f32 Fn_71003581A0(void*, void*) __asm__("Fn_71003581A0");
Floats3f Fn_710035834C(void*, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
u64 Fn_710035873C(void*, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(void*, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");

struct Obj357B4C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
};

void Init357B4C(Obj357B4C* self, u8* a1, u64 a2, f32 f0);

// 0x7100357B4C
void Init357B4C(Obj357B4C* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[0x34];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v14 = At<u64>((void*)t12, 0x0);
        if (v14 == 0) {
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            if ((u32)(v15 + 0x1u) == 0) {
            } else {
                u64 t13 = (u64)((u64)v15 & 0x7FFull);
                u64 t14 = (u64)&((u64*)(v14))[t13];
                u64 v16 = At<u64>((void*)t14, 0x10);
                if (v16 == 0) {
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x0);
                    if (v17 != v15) {
                    } else {
                        u64 v18 = self->mUnk20;
                        Floats3f r2 = Fn_7100357E20(self, a1);
                        At<f32>(locC, 0x28) = r2.f0;
                        At<f32>(locC, 0x2C) = r2.f1;
                        At<f32>(locC, 0x30) = r2.f2;
                        f32 r3 = Fn_71002F89A4(self, a1);
                        f32 r4 = Fn_71003581A0(self, a1);
                        u64 t15 = (u64)(self) + 0x14C0ull;
                        u32 v19 = (u32)At<u8>((void*)t15, 0x0);
                        u32 t16 = (u32)((v19 == 0x0u) ? 1 : 0);
                        Floats3f r5 = Fn_710035834C(self, a1, (locC + 0x28), v16, (u64)t16, f0, r3, r4);
                        u64 v20 = self->mUnk30;
                        At<f32>(locC, 0x1C) = r5.f0;
                        At<f32>(locC, 0x20) = r5.f1;
                        At<f32>(locC, 0x24) = r5.f2;
                        u64 v21 = At<u64>((void*)v18, 0x38);
                        f32 v22 = At<f32>((void*)v20, 0xB8);
                        f32 v23 = At<f32>((void*)v20, 0xC0);
                        At<u8>(locC, 0x18) = 0x0;
                        Floats3f r6 = Fn_7100359558(self, a1, v21, v16, (locC + 0x1C), (locC + 0xC), 0.0f, v22, v23, f0);
                        u64 v24 = self->mUnk30;
                        f32 v25 = At<f32>((void*)v24, 0xDA8);
                        u64 t17 = (u64)(self) + 0x14C0ull;
                        u32 v26 = (u32)At<u8>((void*)t17, 0x0);
                        f32 m18;
                        if (v26 != 0) {
                            f32 t18 = r5.f0 * r5.f0;
                            f32 t19 = __builtin_elementwise_fma(r5.f1, r5.f1, t18);
                            m18 = t19;
                        } else {
                            u32 v27 = self->mUnkEF8;
                            f32 m17;
                            f32 m16;
                            if ((!(v27 != 0x5u)) || (v27 == 0)) {
                                f32 t25 = r5.f0 * r5.f0;
                                f32 t26 = __builtin_elementwise_fma(r5.f1, r5.f1, t25);
                                m17 = t26;
                            } else {
                                f32 m15;
                                if (v27 == 0x2u) {
                                    f32 t22 = r5.f0 * r5.f0;
                                    f32 t23 = __builtin_elementwise_fma(r5.f1, r5.f1, t22);
                                    m15 = t23;
                                } else {
                                    f32 t24 = r5.f0 * r5.f0;
                                    m15 = t24;
                                }
                                m16 = m15;
                                m17 = m16;
                            }
                            m18 = m17;
                        }
                        f32 t27 = __builtin_elementwise_fma(r5.f2, r5.f2, m18);
                        f32 m20;
                        if (!(t27 > 0.0f)) {
                            m20 = 0.0f;
                        } else {
                            v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v28 = G_71013BF2E0;
                            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t28, 0);
                            v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                            f32 t38 = t27 * vgetq_lane_f32(t37, 0);
                            m20 = t38;
                        }
                        f32 t39 = m20 / v25;
                        f32 t40 = r6.f0 * t39;
                        f32 t41 = r6.f1 * t39;
                        At<f32>(locC, 0x0) = t40;
                        At<f32>(locC, 0x4) = t41;
                        f32 t42 = r6.f2 * t39;
                        At<f32>(locC, 0x8) = t42;
                        Fn_710035873C(self, a1, a2, (locC + 0x1C), (locC + 0x0), v16, 0x2, f0, r3);
                    }
                }
            }
        }
    }
}
