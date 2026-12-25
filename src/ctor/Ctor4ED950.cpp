// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71013C2E80[] __asm__("g_71013C2E80");
extern u8 G_710179F760[] __asm__("g_710179F760");
extern u8 G_710179F7B8[] __asm__("g_710179F7B8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_71004EE520(u64, u64, u64, void*) __asm__("Fn_71004EE520");
void Fn_7100E022BC(void*, void*) __asm__("Fn_7100E022BC");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init4EE258(void*, void*) __asm__("_Z10Init4EE258P9Obj4EE258Ph");
void Fn_Init4EE3AC(void*, void*) __asm__("_Z10Init4EE3ACP9Obj4EE3ACPhf");
Pair2 Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
Floats4f Fn_ReservePodItems5A01F8(void*, u64) __asm__("_Z21ReservePodItems5A01F8P12PodItemArrayILm72EEm");
Result Fn_ToOrientedBox91D7D4(void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z19ToOrientedBox91D7D4RK10Aabb91D7D4RK5Mtx34");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4ED950 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

struct Ret4ED950 {
    u8 mPad0[0x18];
};

Ret4ED950 Fn_71004ED950(Obj4ED950* self, u8* a1, u64 a2) __asm__("Fn_71004ED950");

// 0x71004ED950
Ret4ED950 Fn_71004ED950(Obj4ED950* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x1B0];
    Ret4ED950 ret;
    At<u32>(frame, 0x40) = (u32)a2;
    At<void*>(frame, 0x8) = &ret;
    u64 r0 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(G_71013C2E80, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0);
    u64 v2 = At<u64>(G_71013C2E70, 0x8);
    At<void*>((void*)r0, 0x0) = G_710179F760;
    At<u64>((void*)r0, 0x10) = v2;
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x8) = v1;
    At<void*>(frame, 0x30) = (u8*)r0 + 0x20;
    Fn_memset((u8*)r0 + 0x20, 0x0, 0x41);
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>(frame, 0x0) = r2;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_710179F7B8;
    At<u64>((void*)r2, 0x10) = r0;
    void* m25;
    if (r0 == (u64)(u64)self) {
        m25 = self;
    } else {
        At<u32>((void*)r0, 0x30) = 0x0;
        u32 v3 = self->mUnk30;
        if (v3 == 0) {
            u64 v4 = At<u64>((void*)r0, 0x38);  // cold
            Fn_Free(v4);  // cold
            At<u64>((void*)r0, 0x30) = 0x0;  // cold
            At<u64>((void*)r0, 0x38) = 0x0;  // cold
        } else {
            u32 v5 = At<u32>((void*)r0, 0x34);
            u64 t0 = (u64)(s32)v3;
            u64 m12;
            u64 m11;
            u32 m18;
            if (!(v5 < v3)) {
                u64 v18 = At<u64>((void*)r0, 0x38);
                m12 = t0;
                m11 = v18;
                goto tail0;
            }
            {
                u64 t1 = (u64)(t0 << 4);
                u64 r4 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                u64 v6 = At<u64>((void*)r0, 0x38);
                u64 v7 = (u64)(s32)At<u32>((void*)r0, 0x30);
                u64 m3;
                if ((u32)v7 != 0) {
                    u64 t2 = (u64)(v7 << 4);
                    u8* l0 = (u8*)(v6);
                    u64 l2 = r4;
                    u8* e1 = (u8*)((u64)(l0 + (t2)));
                    for (;;) {
                        u64 v8 = At<u64>(l0, 0x0);
                        u64 v9 = At<u64>(l0, 0x8);
                        At<u64>((void*)l2, 0x0) = v8;
                        At<u64>((void*)l2, 0x8) = v9;
                        u8* nl0 = l0 + 0x10;
                        if (nl0 != e1) {
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            l0 = nl0;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v10 = At<u64>((void*)r0, 0x38);
                    m3 = v10;
                } else {
                    m3 = v6;
                }
                if (m3 != 0) {
                    u64 v11 = At<u64>(G_710182C348, 0x10);
                    u64 v12 = At<u64>(G_710182C348, 0);
                    u64 t4 = (u64)(m3 - v12);
                    u64 t5 = (u64)(t4 >> 17);
                    u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
                    u64 t7 = (u64)((u8*)v11) + t6;
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    u64 v14 = At<u64>(G_710182C348, 0x20);
                    u64 t8 = (u64)((v13 == 0x0ull) ? v14 : v13);
                    if (!(t8 == 0)) {
                        u64 v15 = At<u64>((void*)t8, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x30);
                        ((void (*)(u64, u64))v16)(t8, m3);
                    }
                }
                At<u64>((void*)r0, 0x38) = r4;
                At<u32>((void*)r0, 0x34) = v3;
                u64 v17 = (u64)(s32)self->mUnk30;
                if ((u32)v17 != 0) {
                    m12 = v17;
                    m11 = r4;
                    goto tail0;
                }
                m18 = 0x0;
                goto tail1;
            }
            tail0:;
            {
                u64 v19 = self->mUnk38;
                u64 t9 = (u64)(v19 + (m12 << 4));
                u64 l3 = m11;
                u64 l4 = v19;
                for (;;) {
                    u64 v20 = At<u64>((void*)l4, 0x0);
                    u64 v21 = At<u64>((void*)l4, 0x8);
                    At<u64>((void*)l3, 0x0) = v20;
                    At<u64>((void*)l3, 0x8) = v21;
                    if ((u64)((u64)l4 + 0x10) != t9) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v22 = self->mUnk30;
                m18 = v22;
            }
            tail1:;
            At<u32>((void*)r0, 0x30) = m18;
        }
        m25 = self;
    }
    f32 v23 = At<f32>(a1, 0x24);
    f32 v24 = At<f32>(a1, 0x28);
    f32 v25 = At<f32>(a1, 0x20);
    f32 v26 = At<f32>(a1, 0x14);
    f32 v27 = At<f32>(a1, 0x18);
    f32 t10 = -(v27 * v23);
    f32 v28 = At<f32>(a1, 0x10);
    f32 t11 = __builtin_elementwise_fma(v26, v24, t10);
    f32 t12 = -(v28 * v24);
    f32 t13 = __builtin_elementwise_fma(v27, v25, t12);
    f32 v29 = At<f32>(a1, 0x0);
    f32 v30 = At<f32>(a1, 0x4);
    f32 t14 = -(v26 * v25);
    f32 t15 = __builtin_elementwise_fma(v28, v23, t14);
    f32 v31 = At<f32>(a1, 0x8);
    f32 t16 = v30 * t13;
    f32 t17 = __builtin_elementwise_fma(v29, t11, t16);
    f32 t18 = __builtin_elementwise_fma(v31, t15, t17);
    if (t18 < 0.0f) {
        u64 v32 = (u64)(s32)At<u32>((void*)r0, 0x30);  // cold
        if (!((u32)v32 == 0)) {  // cold
            u64 v33 = At<u64>((void*)r0, 0x38);  // cold
            u64 t19 = (u64)(v32 << 4);  // cold
            u64 l5 = (u64)((u64)v33 + 0x8);  // cold
            u64 l6 = t19;  // cold
            for (;;) {  // cold
                u32 v34 = At<u32>((void*)l5, -0x4);  // cold
                u32 v35 = At<u32>((void*)l5, 0x0);  // cold
                u64 t20 = (u64)(l6 - 0x10ull);  // cold
                At<u32>((void*)l5, -0x4) = v35;  // cold
                At<u32>((void*)l5, 0x0) = v34;  // cold
                if (l6 != 0x10ull) {  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x10);  // cold
                    u64 nl6 = t20;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    Pair2 p6 = Fn_Init4EE258((u8*)r0 + 0x50, (u8*)m25 + 0x50);
    u64 r6 = p6.x;
    u64 y6 = p6.y;
    u32 v36 = At<u32>((void*)m25, 0x20);
    u32 v37 = At<u32>((void*)r0, 0x24);
    u32 m41;
    u64 m39;
    u64 m40;
    if (v37 < v36) {
        u64 t21 = (u64)(s32)v36;  // cold
        u64 t22 = (u64)(t21 + (t21 << 1));  // cold
        u64 t23 = (u64)(t22 << 2);  // cold
        u64 r7 = Fn__ZnamPKcPv(t23, G_71013B3A56, 0x0);  // cold
        u64 v38 = At<u64>((void*)r0, 0x28);  // cold
        u64 v39 = (u64)(s32)At<u32>((void*)r0, 0x20);  // cold
        u64 m33;  // cold
        if ((u32)v39 != 0) {  // cold
            u64 t24 = (u64)&((u16*)(v39))[v39];  // cold
            u64 t25 = (u64)(t24 << 2);  // cold
            u8* l7 = (u8*)(v38);  // cold
            u64 l9 = r7;  // cold
            u8* e8 = (u8*)((u64)(l7 + (t25)));
            for (;;) {  // cold
                u64 v40 = At<u64>(l7, 0x0);  // cold
                u32 v41 = At<u32>(l7, 0x8);  // cold
                At<u32>((void*)l9, 0x8) = v41;  // cold
                At<u64>((void*)l9, 0x0) = v40;  // cold
                u8* nl7 = l7 + 0xC;
                if (nl7 != e8) {  // cold
                    u64 nl9 = (u64)((u64)l9 + 0xC);  // cold
                    l7 = nl7;  // cold
                    l9 = nl9;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v42 = At<u64>((void*)r0, 0x28);  // cold
            m33 = v42;  // cold
        } else {
            m33 = v38;  // cold
        }
        u64 m37;  // cold
        u64 m38;  // cold
        if (m33 != 0) {  // cold
            u64 v43 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v44 = At<u64>(G_710182C348, 0);  // cold
            u64 t27 = (u64)(m33 - v44);  // cold
            u64 t28 = (u64)(t27 >> 17);  // cold
            u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t30 = (u64)((u8*)v43) + t29;  // cold
            u64 v45 = At<u64>((void*)t30, 0x0);  // cold
            u64 v46 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t31 = (u64)((v45 == 0x0ull) ? v46 : v45);  // cold
            u64 m35;  // cold
            u64 m36;  // cold
            if (t31 == 0) {  // cold
                m35 = t31;  // cold
                m36 = m33;  // cold
            } else {
                u64 v47 = At<u64>((void*)t31, 0x0);  // cold
                u64 v48 = At<u64>((void*)v47, 0x30);  // cold
                Pair2 p8 = ((Pair2 (*)(u64, u64))v48)(t31, m33);  // cold
                u64 r8 = p8.x;  // cold
                u64 y8 = p8.y;  // cold
                m35 = r8;  // cold
                m36 = y8;  // cold
            }
            m37 = m35;  // cold
            m38 = m36;  // cold
        } else {
            m37 = r7;  // cold
            m38 = m33;  // cold
        }
        At<u64>((void*)r0, 0x28) = r7;  // cold
        At<u32>((void*)r0, 0x24) = v36;  // cold
        u32 v49 = At<u32>((void*)m25, 0x20);  // cold
        m41 = v49;  // cold
        m39 = m37;  // cold
        m40 = m38;  // cold
    } else {
        m41 = v36;
        m39 = r6;
        m40 = y6;
    }
    At<u64>(frame, 0xE0) = v1;
    At<u64>(frame, 0xE8) = v2;
    At<u64>(frame, 0xF0) = v0;
    if (!(m41 == 0)) {
        u64 v50 = At<u64>((void*)m25, 0x28);
        u64 v51 = At<u64>(frame, 0x30);
        v4f l10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l11 = m39;
        u64 l12 = m40;
        u64 l13 = v50;
        for (;;) {
            u64 v52 = At<u64>(a1, 0x0);
            u64 v53 = At<u64>(a1, 0x8);
            u64 v54 = At<u64>(a1, 0x10);
            u64 v55 = At<u64>(a1, 0x18);
            u64 t32 = (u64)((u64)(u64)((frame + 0xE0)) | 0x8ull);
            u64 v56 = At<u64>(a1, 0x20);
            u64 v57 = At<u64>(a1, 0x28);
            f64 v58 = At<f64>((void*)l13, 0x0);
            v4f t33 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), l10);
            v4f t34 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), l10);
            u32 v59 = At<u32>((void*)l13, 0x8);
            v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))));
            v4f t36 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))));
            v4f t37 = vzip1q_f32(t35, t33);
            v4f t38 = vzip2q_f32(t35, t33);
            v4f t39 = vzip1q_f32(t36, t34);
            v4f t40 = vzip2q_f32(t36, t34);
            f64 v60 = At<f64>(frame, 0xEC);
            v4f t41 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 0);
            v4f t42 = vfmaq_laneq_f32(t41, t38, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 1);
            f64 t43 = __builtin_bit_cast(f64, (u64)v59);
            u32 v61 = At<u32>(frame, 0xF4);
            v4f t44 = vfmaq_laneq_f32(t42, t39, vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)), 0);
            v4f t45 = vaddq_f32(t40, t44);
            f64 t46 = __builtin_bit_cast(f64, (u64)v61);
            v4f t47 = vextq_f32(t45, t45, 2);
            v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
            v4f t49 = vsetq_lane_f32(0.0f, t47, 1);
            v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0), vreinterpretq_u64_f32(t45), 1));
            v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)), t45)), vdup_n_f32(0));
            u64 v62 = At<u64>(frame, 0xE0);
            u64 v63 = At<u64>(frame, 0xE8);
            At<f64>(frame, 0xEC) = vgetq_lane_f64(vreinterpretq_f64_f32(t51), 0);
            v4f t52 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), t50);
            At<f32>((void*)t32, 0x0) = vgetq_lane_f32(t52, 2);
            v4f t53 = vmaxq_f32(t48, t50);
            At<f32>(frame, 0xF4) = vgetq_lane_f32(t53, 2);
            u32 v64 = At<u32>((void*)r0, 0x20);
            u32 v65 = At<u32>((void*)r0, 0x24);
            At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
            v4f m46;
            u32 m50;
            v4f m47;
            u64 m48;
            u64 m49;
            if ((s32)v64 >= (s32)v65) {
                u32 t54 = (u32)(v65 << 1);  // cold
                u32 t55 = (u32)((v65 == 0x0u) ? 0x4u : t54);  // cold
                u64 t56 = (u64)(s32)t55;  // cold
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);  // cold
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);  // cold
                Pair2 p9 = Fn_ReservePacked12HeapArray(v51, t56);  // cold
                u64 r9 = p9.x;  // cold
                u64 y9 = p9.y;  // cold
                u64 v66 = At<u64>(frame, 0x20);  // cold
                u64 v67 = At<u64>(frame, 0x28);  // cold
                u32 v68 = At<u32>((void*)v51, 0x0);  // cold
                m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));  // cold
                m50 = v68;  // cold
                m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m48 = r9;  // cold
                m49 = y9;  // cold
            } else {
                m46 = t45;
                m50 = v64;
                m47 = l10;
                m48 = l11;
                m49 = l12;
            }
            f32 t57 = vgetq_lane_f32(m46, 2);
            u32 t58 = (u32)(m50 + 0x1u);
            u64 v69 = At<u64>((void*)r0, 0x28);
            At<u32>((void*)r0, 0x20) = t58;
            u64 t59 = (u64)(v69 + (u64)(s64)(s32)m50 * (u64)(s64)(s32)0xCu);
            At<f64>((void*)t59, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(m46), 0);
            At<f32>((void*)t59, 0x8) = t57;
            u64 v70 = At<u64>((void*)m25, 0x28);
            u64 v71 = (u64)(s32)At<u32>((void*)m25, 0x20);
            u64 t60 = (u64)(v70 + (u64)(s64)(s32)(u32)v71 * (u64)(s64)(s32)0xCu);
            if ((u64)((u64)l13 + 0xC) != t60) {
                v4f nl10 = m47;
                u64 nl11 = m48;
                u64 nl12 = m49;
                u64 nl13 = (u64)((u64)l13 + 0xC);
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v72 = At<u64>(frame, 0xE8);
    u64 v73 = At<u64>(frame, 0xF0);
    At<u64>((void*)r0, 0x18) = v73;
    u32 v74 = At<u32>(frame, 0x40);
    u64 v75 = At<u64>(frame, 0xE0);
    u32 t61 = (u32)(v74 & 0xFFu);
    At<u64>((void*)r0, 0x8) = v75;
    At<u64>((void*)r0, 0x10) = v72;
    u64 m134;
    u64 m135;
    if (t61 != 0x1u) {
        u64 m86;  // cold
        u64 m87;  // cold
        if (t61 != 0x2u) {  // cold
            Floats4f r10 = Fn_ReservePodItems5A01F8((u8*)r0 + 0x40, 0x1);  // cold
            new ((frame + 0x58)) Result(Fn_ToOrientedBox91D7D4((frame + 0xE0), G_71013C0168, r10.f0, r10.f1, r10.f2, r10.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6)));  // cold
            u32 v76 = At<u32>((void*)m25, 0x30);  // cold
            Fn_memcpy((u64)(u64)(frame + 0x98), (u64)(u64)(frame + 0x58), 0x3C);  // cold
            At<u32>(frame, 0xD4) = 0x0;  // cold
            At<u32>(frame, 0xD8) = v76;  // cold
            At<u32>(frame, 0xDC) = 0x1;  // cold
            Fn_7100E022BC((u8*)r0 + 0x40, (frame + 0x98));  // cold
            u64 v77 = At<u64>(frame, 0x0);  // cold
            u64 v78 = At<u64>(frame, 0x8);  // cold
            m86 = v78;  // cold
            m87 = v77;  // cold
        } else {
            Fn_Init4EE3AC((u8*)r0 + 0x40, (u8*)m25 + 0x40);  // cold
            u64 v79 = (u64)(s32)At<u32>((void*)r0, 0x40);  // cold
            u64 v80 = At<u64>(frame, 0x0);  // cold
            u64 v81 = At<u64>(frame, 0x8);  // cold
            if (!((u32)v79 == 0)) {  // cold
                u64 v82 = At<u64>((void*)r0, 0x48);  // cold
                u64 t62 = (u64)(v79 + (v79 << 3));  // cold
                u64 t63 = (u64)(t62 << 3);  // cold
                u64 l14 = t63;  // cold
                u64 l15 = v82;  // cold
                for (;;) {  // cold
                    At<u32>(frame, 0x60) = 0x0;  // cold
                    At<u64>(frame, 0x58) = 0x0;  // cold
                    Fn_71004EE520(r0, l15, l15, (frame + 0x58));  // cold
                    Fn_memcpy((u64)(u64)(frame + 0x98), l15, 0x30);  // cold
                    u64 v83 = At<u64>(frame, 0x58);  // cold
                    At<u64>(frame, 0xC8) = v83;  // cold
                    u32 v84 = At<u32>(frame, 0x60);  // cold
                    At<u32>(frame, 0xD0) = v84;  // cold
                    Fn_memcpy(l15, (u64)(u64)(frame + 0x98), 0x3C);  // cold
                    u64 t64 = (u64)(l14 - 0x48ull);  // cold
                    if (l14 != 0x48ull) {  // cold
                        u64 nl14 = t64;  // cold
                        u64 nl15 = (u64)((u64)l15 + 0x48);  // cold
                        l14 = nl14;  // cold
                        l15 = nl15;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m86 = v81;  // cold
            m87 = v80;  // cold
        }
        m134 = m86;  // cold
        m135 = m87;  // cold
    } else {
        u64 v85 = At<u64>(a1, 0x0);
        u64 v86 = At<u64>(a1, 0x8);
        u64 v87 = At<u64>(a1, 0x10);
        u64 v88 = At<u64>(a1, 0x18);
        At<u64>(frame, 0x30) = v87;
        At<u64>(frame, 0x38) = v88;
        At<u64>(frame, 0x40) = v85;
        At<u64>(frame, 0x48) = v86;
        u64 v89 = At<u64>(a1, 0x20);
        u64 v90 = At<u64>(a1, 0x28);
        At<u64>(frame, 0x20) = v89;
        At<u64>(frame, 0x28) = v90;
        Fn_Init4EE3AC((u8*)r0 + 0x40, (u8*)m25 + 0x40);
        u64 v91 = (u64)(s32)At<u32>((void*)r0, 0x40);
        u64 v92 = At<u64>(frame, 0x0);
        u64 v93 = At<u64>(frame, 0x8);
        if (!((u32)v91 == 0)) {
            u64 v94 = At<u64>(frame, 0x30);
            u64 v95 = At<u64>(frame, 0x38);
            u64 v96 = At<u64>(frame, 0x40);
            u64 v97 = At<u64>(frame, 0x48);
            u64 v98 = At<u64>(frame, 0x20);
            u64 v99 = At<u64>(frame, 0x28);
            u64 v100 = At<u64>((void*)r0, 0x48);
            f32 t65 = -(__builtin_bit_cast(f32, (u32)v96));
            u64 t66 = (u64)(v100 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x48u);
            f32 t67 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 2);
            f32 t68 = -(__builtin_bit_cast(f32, (u32)v98));
            f32 t69 = -(__builtin_bit_cast(f32, (u32)v94));
            v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 1);
            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t70, 1);
            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t73)), vdup_n_f32(0));
            v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t74, 2);
            v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
            v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
            v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
            f32 t86 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 2);
            v4f t87 = vmulxq_laneq_f32(t77, t85, 0);
            f32 t88 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 2);
            f32 t89 = -(t88);
            f32 t90 = vgetq_lane_f32(t87, 2);
            f32 t91 = t89 * vgetq_lane_f32(t87, 2);
            f32 t92 = __builtin_elementwise_fma(t86, vgetq_lane_f32(t87, 1), t91);
            f32 t93 = -(t86);
            f32 t94 = -(t90);
            f32 t95 = vgetq_lane_f32(t87, 1);
            f32 t96 = t93 * vgetq_lane_f32(t87, 0);
            f32 t97 = -(t95);
            f32 t98 = __builtin_elementwise_fma(t67, vgetq_lane_f32(t87, 2), t96);
            f32 t99 = -(t67);
            At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t94);
            At<u64>(frame, 0x48) = 0x0;
            v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t101 = t99 * vgetq_lane_f32(t87, 1);
            f32 t102 = __builtin_elementwise_fma(t88, vgetq_lane_f32(t87, 0), t101);
            f32 t103 = -(vgetq_lane_f32(t87, 0));
            At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t103);
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t97);
            At<u64>(frame, 0x38) = 0x0;
            v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 1);
            v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
            v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
            v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t100, 1);
            v4f t109 = vcombine_f32(vget_low_f32(vaddq_f32(t107, t105)), vdup_n_f32(0));
            v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t108, 2);
            v4f t111 = vcombine_f32(vpadd_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
            v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));
            v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
            v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
            v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
            v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));
            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
            v4f t119 = vmulxq_laneq_f32(t110, t118, 0);
            f32 t120 = t103 * vgetq_lane_f32(t119, 1);
            f32 t121 = __builtin_elementwise_fma(t95, vgetq_lane_f32(t119, 0), t120);
            f32 t122 = t94 * vgetq_lane_f32(t119, 0);
            f32 t123 = __builtin_elementwise_fma(vgetq_lane_f32(t87, 0), vgetq_lane_f32(t119, 2), t122);
            f32 t124 = t97 * vgetq_lane_f32(t119, 2);
            f32 t125 = __builtin_elementwise_fma(t90, vgetq_lane_f32(t119, 1), t124);
            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t121);
            At<u64>(frame, 0x18) = 0x0;
            f32 l16 = t94;
            v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            u64 l18 = v100;
            for (;;) {
                u64 v101 = At<u64>(a1, 0x0);
                u64 v102 = At<u64>(a1, 0x8);
                u64 v103 = At<u64>(a1, 0x10);
                u64 v104 = At<u64>(a1, 0x18);
                u64 v105 = At<u64>(a1, 0x20);
                u64 v106 = At<u64>(a1, 0x28);
                v4f t126 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), l17);
                u64 v107 = At<u64>((void*)l18, 0x0);
                u64 v108 = At<u64>((void*)l18, 0x8);
                u64 v109 = At<u64>(frame, 0x20);
                u64 v110 = At<u64>(frame, 0x28);
                v4f t127 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), l17);
                u64 v111 = At<u64>((void*)l18, 0x10);
                u64 v112 = At<u64>((void*)l18, 0x18);
                u64 v113 = At<u64>((void*)l18, 0x20);
                u64 v114 = At<u64>((void*)l18, 0x28);
                v4f t128 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))));
                v4f t129 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))));
                u32 t130 = __builtin_bit_cast(u32, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 3));
                v4f t131 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
                f32 v115 = At<f32>((void*)l18, 0x30);
                f32 t132 = -(v115);
                v4f t133 = vzip1q_f32(t128, t126);
                v4f t134 = vzip2q_f32(t128, t126);
                v4f t135 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 0);
                u64 v116 = At<u64>(frame, 0x30);
                u64 v117 = At<u64>(frame, 0x38);
                v4f t136 = vfmaq_laneq_f32(t135, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), t119, 0);
                v4f t137 = vfmaq_laneq_f32(t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0);
                v4f t138 = vzip1q_f32(t129, t127);
                v4f t139 = vzip2q_f32(t129, t127);
                v4f t140 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
                u64 v118 = At<u64>(frame, 0x40);
                u64 v119 = At<u64>(frame, 0x48);
                v4f t141 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), t119, 1);
                v4f t142 = vmulq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 3);
                v4f t143 = vfmaq_laneq_f32(t142, t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), 3);
                v4f t144 = vfmaq_laneq_f32(t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0);
                v4f t145 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 0);
                u64 v120 = At<u64>(frame, 0x10);
                u64 v121 = At<u64>(frame, 0x18);
                v4f t146 = vfmaq_laneq_f32(t145, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), t119, 2);
                v4f t147 = vaddq_f32(t137, l17);
                v4f t148 = vfmaq_laneq_f32(t146, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), 0);
                v4f t149 = vaddq_f32(t144, l17);
                v4f t150 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))));
                v4f t151 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), l17);
                v4f t152 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), l17);
                f32 t153 = vgetq_lane_f32(t147, 1);
                f32 t154 = vgetq_lane_f32(t147, 2);
                f32 t155 = vgetq_lane_f32(t149, 2);
                v4f t156 = vzip1q_f32(t150, t152);
                v4f t157 = vzip2q_f32(t150, t152);
                v4f t158 = vaddq_f32(t148, l17);
                f64 t159 = __builtin_bit_cast(f64, (u64)t130);
                f32 t160 = vgetq_lane_f32(t158, 1);
                v4f t161 = vfmaq_laneq_f32(t143, t138, vreinterpretq_f32_f64(vsetq_lane_f64(t159, vdupq_n_f64(0), 0)), 0);
                f32 t162 = vgetq_lane_f32(t158, 2);
                v4f t163 = vzip1q_f32(t131, t151);
                v4f t164 = vzip2q_f32(t131, t151);
                v4f t165 = vaddq_f32(t139, t161);
                f32 v122 = At<f32>((void*)l18, 0x34);
                f32 v123 = At<f32>((void*)l18, 0x38);
                f32 t166 = -(v123);
                f32 t167 = -(v122);
                f32 t168 = vgetq_lane_f32(t165, 2);
                f32 t169 = vgetq_lane_f32(t165, 1);
                f32 m93;
                f32 m91;
                f32 m92;
                f32 m88;
                v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121)));
                f32 l20 = 0.0f;
                f32 l21 = 0.0f;
                f32 l22 = 0.0f;
                u64 l23 = 0x0;
                for (;;) {
                    u32 v124 = At<u32>((void*)l18, 0x38);
                    At<f32>(frame, 0x98) = t132;
                    At<f32>(frame, 0x9C) = t167;
                    At<f32>(frame, 0xA0) = t166;
                    u64 v125 = At<u64>((void*)l18, 0x30);
                    At<u32>(frame, 0xAC) = v124;
                    u32 t170 = (u32)((u32)l23 & 0x1u);
                    At<u64>(frame, 0xA4) = v125;
                    u32 t171 = (u32)(((u32)l23 >> 1) & 0x1);
                    u64 t172 = (u64)((u64)(u64)(u32)t170 * (u64)(u64)(u32)0xCu);
                    u64 t173 = (u64)((u64)(u64)((frame + 0x98)) + (u64)(u64)(u32)t171 * (u64)(u64)(u32)0xCu);
                    u64 t174 = (u64)((frame + 0x98)) + t172;
                    f32 v126 = At<f32>((void*)t174, 0x0);
                    u32 t175 = (u32)((u32)l23 >> 2);
                    f32 v127 = At<f32>((void*)t173, 0x4);
                    u32 t176 = (u32)((u32)l23 + 0x1u);
                    u64 t177 = (u64)((u64)(u64)((frame + 0x98)) + (u64)(u64)(u32)t175 * (u64)(u64)(u32)0xCu);
                    u32 v128 = At<u32>((void*)t177, 0x8);
                    v4f t178 = vmulq_laneq_f32(t163, vsetq_lane_f32(v126, vdupq_n_f32(0), 0), 0);
                    v4f t179 = vfmaq_laneq_f32(t178, t164, vsetq_lane_f32(v127, vdupq_n_f32(0), 0), 0);
                    f64 t180 = __builtin_bit_cast(f64, (u64)v128);
                    v4f t181 = vfmaq_laneq_f32(t179, t156, vreinterpretq_f32_f64(vsetq_lane_f64(t180, vdupq_n_f64(0), 0)), 0);
                    v4f t182 = vaddq_f32(t157, t181);
                    u32 t183 = __builtin_bit_cast(u32, vgetq_lane_f32(t182, 2));
                    v4f t184 = vmulq_laneq_f32(t133, t182, 0);
                    v4f t185 = vfmaq_laneq_f32(t184, t134, t182, 1);
                    f64 t186 = __builtin_bit_cast(f64, (u64)t183);
                    v4f t187 = vfmaq_laneq_f32(t185, t138, vreinterpretq_f32_f64(vsetq_lane_f64(t186, vdupq_n_f64(0), 0)), 0);
                    v4f t188 = vaddq_f32(t139, t187);
                    v4f t189 = vsubq_f32(t188, t165);
                    f32 t190 = vgetq_lane_f32(t149, 0) * vgetq_lane_f32(t189, 1);
                    f32 t191 = __builtin_elementwise_fma(vgetq_lane_f32(t147, 0), vgetq_lane_f32(t189, 0), t190);
                    v4f t192 = vmulq_f32(t149, t189);
                    f32 t193 = __builtin_elementwise_fma(vgetq_lane_f32(t158, 0), vgetq_lane_f32(t189, 2), t191);
                    f32 t194 = __builtin_fabsf(t193);
                    f32 t195 = t194 - l22;
                    f32 t196 = vgetq_lane_f32(t192, 1);
                    f32 t197 = t155 * vgetq_lane_f32(t189, 1);
                    f32 t198 = __builtin_elementwise_fma(t154, vgetq_lane_f32(t189, 0), t197);
                    f32 t199 = (t195 >= 0.0f) ? t194 : l22;
                    f32 t200 = __builtin_elementwise_fma(t162, vgetq_lane_f32(t189, 2), t198);
                    f32 t201 = __builtin_elementwise_fma(t153, vgetq_lane_f32(t189, 0), t196);
                    f32 t202 = __builtin_elementwise_fma(t160, vgetq_lane_f32(t189, 2), t201);
                    f32 t203 = __builtin_fabsf(t200);
                    f32 t204 = __builtin_fabsf(t202);
                    f32 t205 = t204 - l20;
                    f32 t206 = (t205 >= 0.0f) ? t204 : l20;
                    f32 t207 = t203 - l21;
                    f32 t208 = (t207 >= 0.0f) ? t203 : l21;
                    if (t176 != 0x8u) {
                        v4f nl19 = vsetq_lane_f32(t203, vdupq_n_f32(0), 0);
                        f32 nl20 = t206;
                        f32 nl21 = t208;
                        f32 nl22 = t199;
                        u64 nl23 = (u64)t176;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m93 = t199;
                        m91 = t206;
                        m92 = t208;
                        m88 = t203;
                        break;
                    }
                }
                At<f64>((void*)l18, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t147), 0);
                At<f32>((void*)l18, 0x8) = vgetq_lane_f32(t147, 2);
                At<f32>((void*)l18, 0xC) = vgetq_lane_f32(t165, 0);
                At<f32>((void*)l18, 0x18) = vgetq_lane_f32(t149, 2);
                At<f64>((void*)l18, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t149), 0);
                At<f32>((void*)l18, 0x1C) = t169;
                At<f64>((void*)l18, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t158), 0);
                At<f32>((void*)l18, 0x2C) = t168;
                At<f32>((void*)l18, 0x30) = m93;
                At<f32>((void*)l18, 0x34) = m91;
                At<f32>((void*)l18, 0x38) = m92;
                At<f32>((void*)l18, 0x28) = vgetq_lane_f32(t158, 2);
                if ((u64)((u64)l18 + 0x48) != t66) {
                    f32 nl16 = m88;
                    v4f nl17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                    u64 nl18 = (u64)((u64)l18 + 0x48);
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
        m134 = v93;
        m135 = v92;
    }
    At<u64>((void*)m134, 0x0) = r0;
    At<u64>((void*)m134, 0x8) = m135;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m139;
    u32 t214 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m139 = t214;
    u64 m140;
    if ((s32)m139 <= (s32)0x0u) {
        u64 v129 = At<u64>(G_7101825338, 0);  // cold
        u64 v130 = At<u64>((void*)v129, 0x8);  // cold
        u64 r19 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v130)(G_7101825338, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        m140 = r19;  // cold
    } else {
        m140 = (u64)(u64)G_7101825338;
    }
    return ret;
}
