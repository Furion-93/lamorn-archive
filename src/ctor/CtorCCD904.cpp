// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_7101809E68[] __asm__("g_7101809E68");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
f32 Fn_NodeTreeNode_Accept(u64, void*) __asm__("_ZN12NodeTreeNode6AcceptEP15NodeTreeVisitor");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCCD904 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x68];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x4];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x44];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x34];
    u8 mUnk114;  // 0x114
};

u64 Fn_7100CCD904(ObjCCD904* self, u64 a1, f32 f0, u64 a2, u64 a3) __asm__("Fn_7100CCD904");

// 0x7100CCD904
u64 Fn_7100CCD904(ObjCCD904* self, u64 a1, f32 f0, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 m47;
    if (v0 == 0) {
        m47 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk88;
        f32 v2 = self->mUnk80;
        f32 v3 = self->mUnk84;
        f32 v4 = self->mUnk7C;
        f32 t0 = v1 - v4;
        f32 v5 = self->mUnk8C;
        f32 v6 = self->mUnk90;
        f32 t1 = v6 - v3;
        f32 t2 = v5 - v2;
        f32 t3 = t0 * t0;
        f32 t4 = __builtin_elementwise_fma(t2, t2, t3);
        f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
        f32 m0;
        if (!(t5 > 0.0f)) {
            m0 = 0.0f;
        } else {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v7 = G_71013BF2E0;
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t5 * vgetq_lane_f32(t15, 0);
            m0 = t16;
        }
        At<u32>(frame, 0x10) = 0x0;
        f32 v8 = G_71013BE634;
        f32 t17 = m0 + v8;
        f32 v9 = G_71013BEF18;
        At<void*>(frame, 0x0) = G_7101809E68;
        At<u64>(frame, 0x8) = 0x0;
        u64 v10 = At<u64>((void*)v0, 0x128);
        f32 t18 = (t17 >= 0.0f) ? m0 : v9;
        f32 t19 = t18 * 0.0f;
        At<f32>(frame, 0x1C) = t18;
        At<f32>(frame, 0x14) = t19;
        At<f32>(frame, 0x18) = t19;
        u32 v11 = At<u32>((void*)v10, 0x8);
        u64 m4;
        if (v11 == 0) {
            u64 v12 = self->mUnk70;  // cold
            u64 m3;  // cold
            if (v12 == 0) {  // cold
                m3 = v0;  // cold
            } else {
                At<u64>((void*)v12, 0x4) = 0x0;  // cold
                At<u32>((void*)v12, 0xC) = 0x0;  // cold
                At<u32>((void*)v12, 0x0) = 0x1;  // cold
                At<f32>((void*)v12, 0x10) = t19;  // cold
                At<f32>((void*)v12, 0x14) = t19;  // cold
                At<f32>((void*)v12, 0x18) = t18;  // cold
                u64 v13 = self->mUnk00;  // cold
                m3 = v13;  // cold
            }
            m4 = m3;  // cold
        } else {
            m4 = v0;
        }
        u64 v14 = (u64)(s32)At<u32>((void*)m4, 0x28);
        u64 m17;
        if ((u32)v14 != 0) {
            u64 v15 = At<u64>((void*)m4, 0x30);  // cold
            u64 t20 = (u64)(v14 << 3);  // cold
            u64 m10;  // cold
            f32 l0 = t19;  // cold
            u64 l1 = (u64)(u64)self;  // cold
            u64 l2 = v15;  // cold
            u64 l3 = t20;  // cold
            for (;;) {  // cold
                u64 v16 = At<u64>((void*)l2, 0x0);  // cold
                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                f32 r0 = Fn_NodeTreeNode_Accept(v17, (frame + 0x0));  // cold
                u64 xj0_0 = JUNK_X(0);  // cold
                u64 t21 = (u64)(l3 - 0x8ull);  // cold
                if (l3 == 0x8ull) {  // cold
                    m10 = xj0_0;  // cold
                    break;
                } else {
                    f32 nl0 = r0;  // cold
                    u64 nl1 = xj0_0;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                    u64 nl3 = t21;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                }
            }
            m17 = m10;  // cold
        } else {
            m17 = (u64)(u64)self;
        }
        u32 t22 = __builtin_bit_cast(u32, t0);
        u64 m41;
        if ((u32)(0x7F800000u & (u32)~t22) == 0) {
            m41 = m17;
        } else {
            u32 t23 = __builtin_bit_cast(u32, t2);
            u64 m35;
            if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                m35 = m17;
            } else {
                u32 t24 = __builtin_bit_cast(u32, t1);
                u64 m29;
                if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                    m29 = m17;
                } else {
                    f32 t25 = t2 * t2;
                    f32 t26 = __builtin_elementwise_fma(t0, t0, t25);
                    f32 v18 = G_71013BE960;
                    f32 t27 = __builtin_elementwise_fma(t1, t1, t26);
                    u64 m23;
                    if (t27 >= v18) {
                        new ((frame + 0x0)) Result(Fn_LookAt12CDEC((u8*)self + 0x7C, (u8*)self + 0x88, G_71013BFA88, 1.9073486328125e-06f));  // cold
                        u64 v19 = self->mUnk00;  // cold
                        u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                        u64 v21 = At<u64>((void*)v20, 0x20);  // cold
                        u64 r2 = ((u64 (*)(u64, void*, u64, u64, f32))v21)(v19, (frame + 0x0), a1, 0x1, f0);  // cold
                        m23 = r2;  // cold
                    } else {
                        m23 = m17;
                    }
                    m29 = m23;
                }
                m35 = m29;
            }
            m41 = m35;
        }
        m47 = m41;
    }
    u64 v22 = self->mUnkD8;
    u64 m55;
    if (v22 == 0) {
        m55 = m47;
    } else {
        u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x28);
        u64 m52;
        if ((u32)v23 == 0) {
            m52 = m47;
        } else {
            u64 v24 = At<u64>((void*)v22, 0x30);
            u64 t28 = (u64)(v23 << 3);
            u64 m50;
            u64 l4 = m47;
            u64 l5 = v24;
            u64 l6 = t28;
            for (;;) {
                u64 v25 = At<u64>((void*)l5, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x0);
                u8 t29 = __atomic_load_n((u8*)((u8*)v26 + 0x178), __ATOMIC_ACQUIRE);
                u64 m49;
                if ((((u32)t29 >> 0) & 1) != 0) {
                    u64 r3 = Fn_710022F6C0(v26);  // cold
                    m49 = r3;  // cold
                } else {
                    m49 = v26;
                }
                u64 t30 = (u64)(l6 - 0x8ull);
                if (l6 != 0x8ull) {
                    u64 nl4 = m49;
                    u64 nl5 = (u64)((u64)l5 + 0x8);
                    u64 nl6 = t30;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m50 = m49;
                    break;
                }
            }
            m52 = m50;
        }
        u64 v27 = At<u64>((void*)v22, 0x8);
        u64 m53;
        if (v27 != 0) {
            u32 v28 = (u32)self->mUnk114;  // cold
            Fn_memcpy((u8*)self + 0xE4, a2, 0x30);  // cold
            if (!(v28 != 0)) {  // cold
                self->mUnk114 = 0x1;  // cold
            }
            u64 v29 = self->mUnkD8;  // cold
            u32 t31 = (u32)((u32)a3 & 0x1u);  // cold
            u64 v30 = At<u64>((void*)v29, 0x0);  // cold
            u64 v31 = At<u64>((void*)v30, 0x20);  // cold
            u64 r5 = ((u64 (*)(u64, u64, u64, u64, f32))v31)(v29, a2, a1, (u64)t31, f0);  // cold
            m53 = r5;  // cold
        } else {
            m53 = m52;
        }
        m55 = m53;
    }
    return m55;
}
