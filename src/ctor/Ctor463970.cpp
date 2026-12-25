// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
extern const f64 G_71013BF378 __asm__("g_71013BF378");
extern const f64 G_71013BF520 __asm__("g_71013BF520");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern const u32 G_71013BFA9C __asm__("g_71013BFA9C");
extern const u64 G_71013BFAA0 __asm__("g_71013BFAA0");
extern const u32 G_71013BFAA8 __asm__("g_71013BFAA8");
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC") __attribute__((aligned(4)));
extern const u32 G_71013BFAB4 __asm__("g_71013BFAB4");
extern const u64 G_71013BFAB8 __asm__("g_71013BFAB8");
extern const u32 G_71013BFAC0 __asm__("g_71013BFAC0");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u8 G_71013CFD14[] __asm__("g_71013CFD14");
extern u8 G_710179F490[] __asm__("g_710179F490");
extern u8 G_71018A463C[] __asm__("g_71018A463C");
extern f32 G_71018A4740 __asm__("g_71018A4740");
extern f32 G_71018A4744 __asm__("g_71018A4744");
extern f32 G_71018A4748 __asm__("g_71018A4748");
extern f32 G_71018A474C __asm__("g_71018A474C");
extern f32 G_71018A4750 __asm__("g_71018A4750");
extern f32 G_71018A4754 __asm__("g_71018A4754");
extern f32 G_71018A4758 __asm__("g_71018A4758");
extern f32 G_71018A475C __asm__("g_71018A475C");
extern f32 G_71018A4760 __asm__("g_71018A4760");
extern f32 G_71018A4764 __asm__("g_71018A4764");
extern f32 G_71018A4768 __asm__("g_71018A4768");
extern f32 G_71018A476C __asm__("g_71018A476C");
extern f32 G_71018A4770 __asm__("g_71018A4770");
extern f32 G_71018A4774 __asm__("g_71018A4774");
extern f32 G_71018A4778 __asm__("g_71018A4778");
extern f32 G_71018A477C __asm__("g_71018A477C");
extern f32 G_71018A4780 __asm__("g_71018A4780");
extern f32 G_71018A4784 __asm__("g_71018A4784");
extern f32 G_71018A4788 __asm__("g_71018A4788");
extern f32 G_71018A478C __asm__("g_71018A478C");
extern u8 G_71018A4790[] __asm__("g_71018A4790") __attribute__((aligned(8)));
Floats3f Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj463970 {
    u8 mData[1];
};

struct Ret463970 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret463970 Fn_7100463970(Obj463970* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100463970");

// 0x7100463970
Ret463970 Fn_7100463970(Obj463970* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x358];
    Ret463970 ret;
    At<void*>(loc8, 0x18) = self;
    u8 t0 = __atomic_load_n((u8*)(G_71018A463C + 0x4), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u32 r0 = Fn___cxa_guard_acquire(G_71018A463C + 0x4);
        if (!(r0 == 0)) {
            f64 v0 = G_71013BF378;
            v4f t1 = vcombine_f32(vget_low_f32(vrsqrteq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t2 = vcombine_f32(vget_low_f32(vmulq_f32(t1, t1)), vdup_n_f32(0));
            v4f t3 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)), t2)), vdup_n_f32(0));
            v4f t4 = vcombine_f32(vget_low_f32(vmulq_f32(t1, t3)), vdup_n_f32(0));
            v4f t5 = vcombine_f32(vget_low_f32(vmulq_f32(t4, t4)), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)), t5)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t4, t6)), vdup_n_f32(0));
            f32 t8 = 0.5f * vgetq_lane_f32(t7, 0);
            At<f32>(G_71018A463C, 0) = t8;
            Fn___cxa_guard_release(G_71018A463C + 0x4);
        }
    }
    u8 t9 = __atomic_load_n((u8*)(G_71018A463C + 0x14), __ATOMIC_ACQUIRE);
    if ((((u32)t9 >> 0) & 1) == 0) {
        u32 r2 = Fn___cxa_guard_acquire(G_71018A463C + 0x14);
        if (!(r2 == 0)) {
            f64 v1 = G_71013BF520;
            v4f t10 = vcombine_f32(vget_low_f32(vrsqrteq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)), t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)), t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
            f32 v2 = G_71013BE6E8;
            f32 t17 = v2 * vgetq_lane_f32(t16, 0);
            At<f32>(G_71018A463C, 0xC) = t17;
            Fn___cxa_guard_release(G_71018A463C + 0x14);
        }
    }
    u8 t18 = __atomic_load_n((u8*)(G_71018A4790), __ATOMIC_ACQUIRE);
    if ((((u32)t18 >> 0) & 1) == 0) {
        u32 r4 = Fn___cxa_guard_acquire(G_71018A4790);
        if (!(r4 == 0)) {
            u64 v3 = G_71013BFD50;
            u32 v4 = G_71013BFD58;
            At<u32>(G_71018A463C, 0x6C) = 0x0;
            At<u32>(G_71018A463C, 0x78) = 0x0;
            At<u32>(G_71018A463C, 0x84) = 0x0;
            At<u32>(G_71018A463C, 0x90) = 0x0;
            At<u32>(G_71018A463C, 0x98) = 0x0;
            At<u32>(G_71018A463C, 0xA4) = 0x0;
            At<u32>(G_71018A463C, 0xB0) = 0x0;
            At<u32>(G_71018A463C, 0x24) = v4;
            At<u64>(G_71018A463C, 0x1C) = v3;
            u64 v5 = G_71013BFAB8;
            u32 v6 = G_71013BFAC0;
            At<u32>(G_71018A463C, 0xBC) = 0x0;
            At<u32>(G_71018A463C, 0xC4) = 0x0;
            At<u32>(G_71018A463C, 0xD0) = 0x0;
            At<u32>(G_71018A463C, 0xDC) = 0x0;
            At<u32>(G_71018A463C, 0xE8) = 0x0;
            At<u32>(G_71018A463C, 0x30) = v6;
            At<u64>(G_71018A463C, 0x28) = v5;
            u64 v7 = At<u64>(G_71013BFAAC, 0);
            u32 v8 = G_71013BFAB4;
            At<u32>(G_71018A463C, 0x3C) = v8;
            At<u64>(G_71018A463C, 0x34) = v7;
            u32 v9 = G_71013BFAA8;
            u64 v10 = G_71013BFAA0;
            At<u64>(G_71018A463C, 0x40) = v10;
            At<u32>(G_71018A463C, 0x48) = v9;
            u32 v11 = G_71013BFA90;
            u64 v12 = G_71013BFA88;
            At<u64>(G_71018A463C, 0x4C) = v12;
            At<u32>(G_71018A463C, 0x54) = v11;
            u32 v13 = G_71013BFA9C;
            u64 v14 = At<u64>(G_71013BFA94, 0);
            At<u64>(G_71018A463C, 0x58) = v14;
            At<u32>(G_71018A463C, 0x60) = v13;
            f32 v15 = At<f32>(G_71018A463C, 0);
            At<f32>(G_71018A463C, 0x64) = v15;
            At<f32>(G_71018A463C, 0x68) = v15;
            f32 t19 = -(v15);
            At<f32>(G_71018A463C, 0x80) = v15;
            At<f32>(G_71018A463C, 0x88) = v15;
            At<f32>(G_71018A463C, 0x94) = v15;
            At<f32>(G_71018A463C, 0x9C) = v15;
            At<f32>(G_71018A463C, 0xB4) = v15;
            At<f32>(G_71018A463C, 0xB8) = v15;
            At<f32>(G_71018A463C, 0xC8) = v15;
            At<f32>(G_71018A463C, 0xCC) = v15;
            At<f32>(G_71018A463C, 0xE4) = v15;
            At<f32>(G_71018A463C, 0xEC) = v15;
            f32 v16 = At<f32>(G_71018A463C, 0xC);
            At<f32>(G_71018A463C, 0x70) = t19;
            At<f32>(G_71018A463C, 0x74) = t19;
            At<f32>(G_71018A463C, 0x7C) = t19;
            At<f32>(G_71018A463C, 0x8C) = t19;
            At<f32>(G_71018A463C, 0xA0) = t19;
            At<f32>(G_71018A463C, 0xA8) = t19;
            At<f32>(G_71018A463C, 0xAC) = t19;
            At<f32>(G_71018A463C, 0xC0) = t19;
            At<f32>(G_71018A463C, 0xD4) = t19;
            At<f32>(G_71018A463C, 0xD8) = t19;
            At<f32>(G_71018A463C, 0xE0) = t19;
            At<f32>(G_71018A463C, 0xF0) = t19;
            f32 t20 = -(v16);
            At<f32>(G_71018A463C, 0xF4) = v16;
            At<f32>(G_71018A463C, 0xF8) = v16;
            At<f32>(G_71018A463C, 0xFC) = v16;
            G_71018A4740 = v16;
            G_71018A4744 = v16;
            G_71018A4748 = v16;
            G_71018A4750 = v16;
            G_71018A475C = v16;
            G_71018A4760 = v16;
            G_71018A4764 = v16;
            G_71018A4770 = v16;
            G_71018A4778 = v16;
            At<f32>(G_71018A463C, 0x100) = t20;
            G_71018A474C = t20;
            G_71018A4754 = t20;
            G_71018A4758 = t20;
            G_71018A4768 = t20;
            G_71018A476C = t20;
            G_71018A4774 = t20;
            G_71018A477C = t20;
            G_71018A4780 = t20;
            G_71018A4784 = t20;
            G_71018A4788 = t20;
            G_71018A478C = t20;
            Fn___cxa_guard_release(G_71018A4790);
        }
    }
    ret.mUnk0C = 0x0;
    Fn_memcpy((loc28 + 0x250), a3, 0x30);
    f32 v17 = At<f32>(a3, 0xC);
    f32 v18 = At<f32>(a3, 0x1C);
    At<f32>(loc8, 0x10) = v18;
    At<f32>(loc8, 0x14) = v17;
    u64 v19 = At<u64>(a2, 0x0);
    f32 v20 = At<f32>(a3, 0x2C);
    u64 v21 = At<u64>((void*)v19, 0x10);
    At<f32>(loc8, 0xC) = v20;
    new ((loc28 + 0x238)) Result(((Result (*)(void*, void*, f32, f32))v21)(a2, (loc28 + 0x250), v20, v17));
    f32 v22 = At<f32>(loc28, 0x238);
    f32 v23 = At<f32>(loc28, 0x23C);
    f32 v24 = At<f32>(loc28, 0x240);
    f32 v25 = At<f32>(loc28, 0x244);
    f32 v26 = At<f32>(loc28, 0x248);
    f32 v27 = At<f32>(loc28, 0x24C);
    u32 v28 = At<u32>(a1, 0x0);
    At<u32>(loc28, 0x34) = 0x0;
    f32 t21 = v23 - f0;
    At<u32>(loc28, 0x0) = v28;
    u64 v29 = At<u64>(loc8, 0x18);
    f32 t22 = v22 - f0;
    f32 t23 = v24 - f0;
    f32 t24 = v25 + f0;
    f32 t25 = v26 + f0;
    At<f32>(loc28, 0x238) = t22;
    At<f32>(loc28, 0x23C) = t21;
    f32 t26 = v27 + f0;
    At<f32>(loc28, 0x240) = t23;
    At<f32>(loc28, 0x244) = t24;
    At<f32>(loc28, 0x248) = t25;
    At<f32>(loc28, 0x24C) = t26;
    Floats3f r8 = Fn_71001E1E60((u8*)v29 + 0x1E190, (loc28 + 0x238), (loc28 + 0x0), a4, (loc28 + 0x34));
    u64 xj8_0 = JUNK_X(0);
    u32 v30 = At<u32>(loc28, 0x34);
    f32 m150;
    f32 m167;
    f32 m151;
    f32 m168;
    f32 m155;
    f32 m175;
    u64 m157;
    u64 m178;
    if (v30 == 0) {
        m150 = r8.f0;
        m151 = r8.f1;
        m155 = r8.f2;
        m157 = xj8_0;
        goto tail0;
    }
    {
        f32 t27 = v22 + v25;
        f32 t28 = v23 + v26;
        u64 v31 = At<u64>(loc8, 0x18);
        f32 t29 = v24 + v27;
        f32 t30 = t27 * 0.5f;
        f32 t31 = t28 * 0.5f;
        f32 t32 = t29 * 0.5f;
        f32 m134;
        f32 m135;
        f32 m139;
        u64 m141;
        f32 l0 = t27;
        u64 l1 = (u64)(u64)(loc28 + 0x38);
        for (;;) {
            u32 v32 = At<u32>((void*)l1, 0x0);
            u64 m71;
            if ((u32)(v32 + 0x1u) == 0) {
                goto tail1;
            }
            {
                u64 t33 = (u64)((u64)v32 & 0x7FFull);
                u64 t34 = (u64)&((u64*)(v31 + 0x10))[t33];
                u64 v33 = At<u64>((void*)t34, 0x0);
                if (v33 == 0) {
                    goto tail1;
                }
                u32 v34 = At<u32>((void*)v33, 0x0);
                if (v34 != v32) {
                    goto tail1;
                }
                m71 = v33;
                goto tail3;
            }
            tail1:;
            {
                m71 = 0x0;
            }
            tail3:;
            new ((loc28 + 0x0)) Result(Fn_Pose78F038_GetMatrix((u8*)m71 + 0x10));
            u64 v35 = At<u64>((void*)m71, 0x168);
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x28);
            u32 r10 = ((u32 (*)(u64))v37)(v35);
            u64 v38 = At<u64>(a2, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x28);
            u64 r11 = ((u64 (*)(void*))v39)(a2);
            u32 t35 = (u32)(r10 + ((u32)r11 << 2));
            u64 t36 = (u64)(0xF080ull >> ((u64)t35 & 63));
            u64 m130;
            if ((((u32)t36 >> 0) & 1) == 0) {
                m130 = r11;
                goto tail4;
            } else {
                u64 t37 = (u64)&((u64*)(G_710179F490))[(u64)t35];
                u64 v40 = At<u64>((void*)t37, 0x0);
                u64 r12 = ((u64 (*)(void*, void*, u64, void*, u64))v40)(a2, (loc28 + 0x250), v35, (loc28 + 0x0), a5);
                if ((((u32)r12 >> 0) & 1) != 0) {
                    At<void*>(loc8, 0x0) = &ret;
                    f32 m114;
                    f32 m115;
                    f32 m119;
                    u64 m121;
                    u64 l2 = 0x0;
                    u64 l3 = 0x0;
                    u64 l4 = (u64)(u64)G_71013CFD14;
                    for (;;) {
                        u64 t38 = (u64)&((f32*)(l4))[l2];
                        f32 v41 = At<f32>((void*)t38, 0x0);
                        if (!(v41 < f0)) {
                            m114 = 0.0f;
                            m115 = 0.0f;
                            m119 = 0.0f;
                            m121 = 0x0;
                            break;
                        } else {
                            u32 m112;
                            u64 m113;
                            f32 m100;
                            f32 m101;
                            f32 m104;
                            u64 m106;
                            if ((u32)l3 == 0) {
                                u32 m98;
                                f32 m86;
                                f32 m87;
                                f32 m90;
                                u64 m92;
                                u64 l5 = 0x0;
                                for (;;) {
                                    u64 t39 = (u64)((u64)(u64)(G_71018A463C + 0x1C) + l5 * 0xCull);
                                    f32 v42 = At<f32>(a3, 0x0);
                                    f32 v43 = At<f32>(a3, 0x4);
                                    f32 v44 = At<f32>(a3, 0x10);
                                    f32 v45 = At<f32>(a3, 0x14);
                                    f32 v46 = At<f32>(a3, 0x8);
                                    f32 v47 = At<f32>(a3, 0x20);
                                    f32 v48 = At<f32>(a3, 0x24);
                                    u64 v49 = At<u64>(loc8, 0x18);
                                    At<f32>(loc28, 0x0) = t30;
                                    At<f32>(loc28, 0x4) = t31;
                                    At<f32>(loc28, 0x30) = v41;
                                    f32 v50 = At<f32>((void*)t39, 0x0);
                                    f32 v51 = At<f32>((void*)t39, 0x4);
                                    f32 t40 = v51 * v43;
                                    f32 v52 = At<f32>(a3, 0x18);
                                    f32 t41 = v51 * v45;
                                    f32 t42 = __builtin_elementwise_fma(v42, v50, t40);
                                    f32 t43 = __builtin_elementwise_fma(v44, v50, t41);
                                    f32 v53 = At<f32>(a3, 0x28);
                                    f32 t44 = v51 * v48;
                                    f32 v54 = At<f32>((void*)t39, 0x8);
                                    f32 t45 = __builtin_elementwise_fma(v47, v50, t44);
                                    f32 t46 = __builtin_elementwise_fma(v46, v54, t42);
                                    f32 t47 = __builtin_elementwise_fma(v52, v54, t43);
                                    f32 t48 = __builtin_elementwise_fma(v53, v54, t45);
                                    f32 t49 = v41 * t46;
                                    f32 t50 = v41 * t47;
                                    f32 t51 = v41 * t48;
                                    At<f32>(loc28, 0x28) = t47;
                                    At<f32>(loc28, 0x2C) = t48;
                                    f32 t52 = t30 + t49;
                                    f32 t53 = t31 + t50;
                                    f32 t54 = t32 + t51;
                                    At<f32>(loc28, 0x8) = t32;
                                    At<f32>(loc28, 0xC) = t52;
                                    At<f32>(loc28, 0x10) = t53;
                                    At<f32>(loc28, 0x14) = t54;
                                    f32 t55 = t52 - t30;
                                    f32 t56 = t53 - t31;
                                    At<f32>(loc28, 0x18) = t55;
                                    At<f32>(loc28, 0x1C) = t56;
                                    f32 t57 = t54 - t32;
                                    At<f32>(loc28, 0x20) = t57;
                                    At<f32>(loc28, 0x24) = t46;
                                    u64 r13 = Fn_7100279170(v49, (loc28 + 0x34), (loc28 + 0x0), a5);
                                    u64 m81;
                                    if ((u32)r13 == 0) {
                                        f32 v55 = At<f32>(loc8, 0x10);
                                        f32 v56 = At<f32>(loc8, 0x14);
                                        f32 v57 = At<f32>(loc8, 0xC);
                                        f32 t58 = v56 + t49;
                                        u32 v58 = At<u32>(loc28, 0x34);
                                        f32 t59 = v55 + t50;
                                        f32 t60 = v57 + t51;
                                        At<f32>(loc28, 0x25C) = t58;
                                        At<f32>(loc28, 0x26C) = t59;
                                        At<f32>(loc28, 0x27C) = t60;
                                        if (v58 == 0) {
                                            u64 v59 = At<u64>(loc8, 0x0);
                                            At<f32>((void*)v59, 0x0) = t49;
                                            At<f32>((void*)v59, 0x4) = t50;
                                            At<f32>((void*)v59, 0x8) = t51;
                                            At<u8>((void*)v59, 0xC) = 0x1;
                                            m98 = 0x1;
                                            m86 = t58;
                                            m87 = t59;
                                            m90 = t60;
                                            m92 = r13;
                                            break;
                                        } else {
                                            f32 l6 = t58;
                                            u64 l7 = (u64)(u64)(loc28 + 0x38);
                                            for (;;) {
                                                u32 v60 = At<u32>((void*)l7, 0x0);
                                                u64 m75;
                                                if ((u32)(v60 + 0x1u) == 0) {
                                                    goto tail6;
                                                }
                                                {
                                                    u64 t61 = (u64)((u64)v60 & 0x7FFull);
                                                    u64 t62 = (u64)&((u64*)(v31 + 0x10))[t61];
                                                    u64 v61 = At<u64>((void*)t62, 0x0);
                                                    if (v61 == 0) {
                                                        goto tail6;
                                                    }
                                                    u32 v62 = At<u32>((void*)v61, 0x0);
                                                    if (v62 != v60) {
                                                        goto tail6;
                                                    }
                                                    m75 = v61;
                                                    goto tail8;
                                                }
                                                tail6:;
                                                {
                                                    m75 = 0x0;
                                                }
                                                tail8:;
                                                new ((loc28 + 0x280)) Result(Fn_Pose78F038_GetMatrix((u8*)m75 + 0x10));
                                                u64 v63 = At<u64>((void*)m75, 0x168);
                                                u64 v64 = At<u64>((void*)v63, 0x0);
                                                u64 v65 = At<u64>((void*)v64, 0x28);
                                                u32 r15 = ((u32 (*)(u64))v65)(v63);
                                                u64 v66 = At<u64>(a2, 0x0);
                                                u64 v67 = At<u64>((void*)v66, 0x28);
                                                u64 r16 = ((u64 (*)(void*))v67)(a2);
                                                u32 t63 = (u32)(r15 + ((u32)r16 << 2));
                                                u64 t64 = (u64)(0xF080ull >> ((u64)t63 & 63));
                                                u64 m77;
                                                if ((((u32)t64 >> 0) & 1) == 0) {
                                                    m77 = r16;
                                                    goto tail9;
                                                } else {
                                                    u64 t65 = (u64)&((u64*)(G_710179F490))[(u64)t63];
                                                    u64 v68 = At<u64>((void*)t65, 0x0);
                                                    u64 r17 = ((u64 (*)(void*, void*, u64, void*, u64))v68)(a2, (loc28 + 0x250), v63, (loc28 + 0x280), a5);
                                                    if ((((u32)r17 >> 0) & 1) != 0) {
                                                        m81 = r17;
                                                        goto tail5;
                                                    } else {
                                                        m77 = r17;
                                                        goto tail9;
                                                    }
                                                }
                                                tail9:;
                                                {
                                                    u64 v69 = (u64)(s32)At<u32>(loc28, 0x34);
                                                    u64 t66 = (u64)((u64)(u64)((loc28 + 0x38)) + (v69 << 2));
                                                    if ((u64)((u64)l7 + 0x4) != t66) {
                                                        l7 = (u64)((u64)l7 + 0x4);
                                                        continue;
                                                    } else {
                                                        u64 v70 = At<u64>(loc8, 0x0);
                                                        At<f32>((void*)v70, 0x0) = t49;
                                                        At<f32>((void*)v70, 0x4) = t50;
                                                        At<f32>((void*)v70, 0x8) = t51;
                                                        At<u8>((void*)v70, 0xC) = 0x1;
                                                        m98 = 0x1;
                                                        m86 = 0.0f;
                                                        m87 = 0.0f;
                                                        m90 = 0.0f;
                                                        m92 = m77;
                                                        goto brk2;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        m81 = r13;
                                        goto tail5;
                                    }
                                    tail5:;
                                    {
                                        if ((u64)((u64)l5 + 0x1) != 0x1Aull) {
                                            l5 = (u64)((u64)l5 + 0x1);
                                            continue;
                                        } else {
                                            m98 = 0x0;
                                            m86 = 0.0f;
                                            m87 = 0.0f;
                                            m90 = 0.0f;
                                            m92 = m81;
                                            break;
                                        }
                                    }
                                }
                                brk2:;
                                m112 = m98;
                                m113 = (u64)(u64)G_71013CFD14;
                                m100 = m86;
                                m101 = m87;
                                m104 = m90;
                                m106 = m92;
                            } else {
                                m112 = 0x1;
                                m113 = l4;
                                m100 = 0.0f;
                                m101 = 0.0f;
                                m104 = 0.0f;
                                m106 = 0x0;
                            }
                            if ((u64)((u64)l2 + 0x1) != 0xEull) {
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)m112;
                                u64 nl4 = m113;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m114 = m100;
                                m115 = m101;
                                m119 = m104;
                                m121 = m106;
                                break;
                            }
                        }
                    }
                    m134 = m114;
                    m135 = m115;
                    m139 = m119;
                    m141 = m121;
                    break;
                } else {
                    m130 = r12;
                    goto tail4;
                }
            }
            tail4:;
            {
                u64 v71 = (u64)(s32)At<u32>(loc28, 0x34);
                u64 t67 = (u64)((u64)(u64)((loc28 + 0x38)) + (v71 << 2));
                if ((u64)((u64)l1 + 0x4) != t67) {
                    l1 = (u64)((u64)l1 + 0x4);
                    continue;
                } else {
                    m150 = 0.0f;
                    m151 = 0.0f;
                    m155 = 0.0f;
                    m157 = m130;
                    goto tail0;
                }
            }
        }
        m167 = m134;
        m168 = m135;
        m175 = m139;
        m178 = m141;
        goto tail13;
    }
    tail0:;
    {
        ret.mUnk08 = 0x0;
        ret.mUnk00 = 0x0;
        ret.mUnk0C = 0x1;
        m167 = m150;
        m168 = m151;
        m175 = m155;
        m178 = m157;
    }
    tail13:;
    return ret;
}
