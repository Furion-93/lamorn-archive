// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018B6000[] __asm__("g_71018B6000");
extern u8 G_71018B6B68[] __asm__("g_71018B6B68") __attribute__((aligned(8)));
Floats3f Fn_710038E750(u64, void*, f32, f32, f32, f32) __asm__("Fn_710038E750");
Result Fn_7101032310(void*, void*, void*) __asm__("Fn_7101032310");
u64 Fn_FindEntity6385F4(u64, void*) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
Floats3f Fn_GetF1B320(void*, u64, u64) __asm__("_Z9GetF1B320P9ObjF1B320PhS1_");
void Fn_Mover890310_AddOffset(void*, void*) __asm__("_ZN11Mover8903109AddOffsetEPKf");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF1AB10 {
    u8 mData[1];
};

void Fn_7100F1AB10(ObjF1AB10* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100F1AB10");

// 0x7100F1AB10
void Fn_7100F1AB10(ObjF1AB10* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc10[0x70];
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a1, 0x28);
    u64 v1 = At<u64>(a3, 0x20);
    u32 v2 = (u32)At<u8>((void*)v0, 0x397);
    u64 m67;
    u64 m68;
    u64 m56;
    u64 m84;
    u32 m33;
    u32 m61;
    u32 m90;
    f32 m29;
    f32 m52;
    f32 m81;
    f32 m28;
    f32 m51;
    f32 m80;
    u64 m203;
    u64 m222;
    f32 m212;
    u32 m258;
    if (v2 == 0) {
        goto tail0;
    } else {
        u32 v3 = (u32)At<u16>((void*)v1, 0x8C);
        if (((v3 >> 7) & 1) != 0) {
            goto tail1;
        } else {
            goto tail0;
        }
    }
    tail0:;
    {
        u32 v4 = (u32)At<u8>((void*)v0, 0x398);  // warm 1
        if (!(v4 == 0)) {  // warm 1
            u32 v5 = (u32)At<u16>((void*)v1, 0x8C);
            if (!(((v5 >> 8) & 1) == 0)) {
                u64 r0 = Fn_FindEntity6385F4(v1, self);
                if (r0 == 0) {
                    goto tail1;
                }
                u32 v6 = (u32)At<u8>((void*)r0, 0x118);
                if (v6 == 0) {
                    goto tail1;
                }
                f32 v7 = At<f32>((void*)r0, 0x10C);
                f32 v8 = At<f32>((void*)r0, 0x114);
                m33 = 0x0;
                m29 = v8;
                m28 = v7;
                goto tail2;
            }
        }
        goto tail10;  // warm 1
    }
    tail1:;
    {
        m33 = 0x1;
        m29 = 0.0f;
        m28 = 0.0f;
        goto tail2;
    }
    tail2:;
    {
        u64 v9 = At<u64>((void*)v1, 0xD0);
        u64 v10 = (u64)(s32)At<u32>((void*)v1, 0xC8);
        if ((u32)v10 == 0) {
            m67 = v9;  // cold
            m68 = v10;  // cold
            m56 = v9;  // cold
            m61 = m33;  // cold
            m52 = m29;  // cold
            m51 = m28;  // cold
            goto tail3;  // cold
        }
        u64 t0 = (u64)(v10 << 2);
        u64 l0 = v9;
        u64 l1 = t0;
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v11 = At<u32>((void*)l0, 0x0);
            if (v11 == 0xFBBDACDu) {
                m67 = v9;  // cold
                m68 = v10;  // cold
                m56 = l0;  // cold
                m61 = m33;  // cold
                m52 = m29;  // cold
                m51 = m28;  // cold
                goto tail3;  // cold
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m84 = (u64)(u64)G_71013CE3C0;
        m90 = m33;
        m81 = m29;
        m80 = m28;
        goto tail4;
    }
    tail3:;
    {
        u64 t2 = (u64)(m67 + (m68 << 2));
        u64 m69;
        if (m56 != t2) {
            u64 v12 = At<u64>((void*)v1, 0xB0);
            u64 t3 = (u64)(m56 - m67);
            u64 t4 = (u64)(v12 + t3);
            m69 = t4;
        } else {
            m69 = (u64)(u64)G_71013CE3C0;
        }
        m84 = m69;
        m90 = m61;
        m81 = m52;
        m80 = m51;
        goto tail4;
    }
    tail4:;
    {
        u32 v13 = At<u32>((void*)m84, 0x0);
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v13);
        if (ent0) {
            u64 v14 = (u64)ent0;
            u64 v17 = At<u64>((void*)v14, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x90);
            u64 r1 = ((u64 (*)(u64, void*))v18)(v14, self);
            if (!(r1 == 0)) {
                u64 v19 = At<u64>(a3, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x70);
                new ((loc10 + 0x58)) Result(((Result (*)(void*, void*))v20)(a3, self));
                new ((loc10 + 0x48)) Result(Fn_7101032310((loc10 + 0x58), a2, G_71013BFA7C));
                u64 v21 = At<u64>(loc10, 0x48);
                if (v21 == 0) {
                    goto tail7;
                }
                u64 v22 = At<u64>(a2, 0x0);
                u64 v23 = At<u64>((void*)v22, 0xE0);
                u64 r4 = ((u64 (*)(void*))v23)(a2);
                u64 v24 = At<u64>(a2, 0x0);
                u64 v25 = At<u64>((void*)v24, 0xE8);
                u64 r5 = ((u64 (*)(void*))v25)(a2);
                u64 v26 = At<u64>(loc10, 0x48);
                Floats4f r6 = Fn_memcpy((loc10 + 0x0), r4, 0x30);
                u32 v27 = At<u32>((void*)r5, 0x8);
                u64 v28 = At<u64>((void*)r5, 0x0);
                At<u64>(loc10, 0x3C) = 0x0;
                At<u32>(loc10, 0x44) = 0x0;
                At<u64>(loc10, 0x30) = v28;
                At<u32>(loc10, 0x38) = v27;
                Floats3f r7 = Fn_710038E750(v26, (loc10 + 0x0), r6.f0, r6.f1, r6.f2, r6.f3);
                f64 v29 = At<f64>((void*)r1, 0x28);
                At<u32>(loc10, 0x4) = 0x0;
                f64 v30 = At<f64>((void*)r1, 0x120);
                f64 t9 = v29 - v30;
                f64 v31 = At<f64>((void*)r1, 0x38);
                f64 v32 = At<f64>((void*)r1, 0x130);
                f64 t10 = v31 - v32;
                f32 t11 = (f32)t9;
                f32 t12 = (f32)t10;
                f32 t13 = t11 - r7.f0;
                At<f32>(loc10, 0x0) = t13;
                f32 t14 = t12 - r7.f2;
                At<f32>(loc10, 0x8) = t14;
                Fn_SafeNormalize80E530((loc10 + 0x0));
                if (((m90 >> 0) & 1) != 0) {
                    m203 = r1;
                    goto tail5;
                }
                f32 v33 = At<f32>(loc10, 0x0);
                f32 v34 = At<f32>(loc10, 0x8);
                [[gnu::nodebug]] f32 t15 = m81 * v34;
                f32 t16 = __builtin_elementwise_fma(m80, v33, t15);
                f32 v35 = At<f32>(G_71018B6B68, 0);
                if (!(t16 < v35)) {
                    m203 = r1;
                    goto tail5;
                }
                u64 v36 = At<u64>(loc10, 0x50);
                u32 m99;
                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m99 = t18;
                m258 = m99;
                goto tail8;
            }
        }
        goto tail10;
    }
    tail5:;
    {
        Floats3f r9 = Fn_GetF1B320(self, v1, m203);
        f32 t21 = r9.f0 * r9.f0;
        f32 t22 = __builtin_elementwise_fma(r9.f1, r9.f1, t21);
        f32 t23 = __builtin_elementwise_fma(r9.f2, r9.f2, t22);
        f32 m207;
        if (!(t23 > 0.0f)) {
            m207 = 0.0f;  // cold
        } else {
            v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v37 = At<f64>(G_71013BF2E0, 0);
            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 0);
            v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
            f32 t34 = t23 * vgetq_lane_f32(t33, 0);
            m207 = t34;
        }
        m222 = m203;
        m212 = m207;
        goto tail6;
    }
    tail6:;
    {
        u64 v38 = At<u64>(a1, 0x28);
        f32 v39 = At<f32>((void*)m222, 0x24);
        f32 v40 = At<f32>(loc10, 0x0);
        f32 v41 = At<f32>(loc10, 0x4);
        f32 t35 = v39 * v40;
        f32 v42 = At<f32>((void*)v38, 0x38C);
        f32 t36 = v39 * v41;
        f32 t37 = v42 - m212;
        f32 v43 = At<f32>(loc10, 0x8);
        f32 t38 = (t37 >= 0.0f) ? v42 : m212;
        f32 t39 = v39 * v43;
        f32 t40 = t38 * t35;
        f32 t41 = t38 * t36;
        f32 t42 = t38 * t39;
        At<f32>(loc4, 0x0) = t40;
        At<f32>(loc4, 0x4) = t41;
        At<f32>(loc4, 0x8) = t42;
        Fn_Mover890310_AddOffset((u8*)m222 + 0x10, (loc4 + 0x0));
        goto tail7;
    }
    tail7:;
    {
        u64 v44 = At<u64>(loc10, 0x50);
        u32 m242;
        u32 t44 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m242 = t44;
        m258 = m242;
        goto tail8;
    }
    tail8:;
    {
        if ((s32)m258 <= (s32)0x0u) {
            u64 v45 = At<u64>(loc10, 0x50);  // cold
            u64 v46 = At<u64>((void*)v45, 0x0);  // cold
            u64 v47 = At<u64>((void*)v46, 0x8);  // cold
            ((void (*)(u64))v47)(v45);  // cold
        }
        goto tail10;
    }
    tail10:;
}
