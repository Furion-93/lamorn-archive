// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real --no-step-in on 400 hand-made states (tools/synth/Fn1627B0.py): no difference, 78 % / 74 %
// covered; --mutate 24: 18 caught, 3 not executed.
// Stack arguments: the original passes 1 to Fn_7100167A50; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
// Stack arguments: the original passes 1 to Fn_710016A2D8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF510[] __asm__("g_71013BF510") __attribute__((aligned(8)));
extern u8 G_71013BF570[] __asm__("g_71013BF570") __attribute__((aligned(8)));
extern u8 G_71013C3420[] __asm__("g_71013C3420");
extern u8 G_71013C3754[] __asm__("g_71013C3754");
extern u8 G_7101786348[] __asm__("g_7101786348");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822F80[] __asm__("g_7101822F80") __attribute__((aligned(8)));
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_71018316B8[] __asm__("g_71018316B8");
extern u8 G_71018316D8[] __asm__("g_71018316D8") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
void Fn_7100164164(void*) __asm__("Fn_7100164164");
Floats4f Fn_7100164310(void*, u64, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100164310");
u64 Fn_7100164764(u64) __asm__("Fn_7100164764");
Floats4f Fn_7100164C90(u64, u64, void*, void*, void*, void*, void*, u32, void*) __asm__("Fn_7100164C90");
Result Fn_7100165454(u64, u64, u64, u64, u64, u64, void*) __asm__("Fn_7100165454");
Result Fn_7100167A50(u64, u64, u64, void*, void*, u64, void*, void*, u64) __asm__("Fn_7100167A50");
u64 Fn_710016985C(u64) __asm__("Fn_710016985C");
Result Fn_71001698F4(u64, u64, u64, u64, u64, void*) __asm__("Fn_71001698F4");
Result Fn_710016A2D8(u64, u64, u64, void*, void*, u64, void*, void*, u64) __asm__("Fn_710016A2D8");
Floats3f Fn_710016C08C(u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_710016C08C");
Floats4f Fn_710016C2D8(void*, void*) __asm__("Fn_710016C2D8");
Floats4f Fn_Init163CF8(u64, void*, u64, u64) __asm__("_Z10Init163CF8P9Obj163CF8Phjj");
Floats4f Fn_Init163E1C(void*, void*, u64) __asm__("_Z10Init163E1CP9Obj163E1CPhm");
Result Fn_Init1647FC(void*, u64) __asm__("_Z10Init1647FCP9Obj1647FCj");
Floats4f Fn_Init169740(void*, u64) __asm__("_Z10Init169740P9Obj169740m");
Floats4f Fn_Init16C588(void*, u64) __asm__("_Z10Init16C588P9Obj16C588m");
Floats4f Fn_InitGuidSlotHandle108120(void*, void*, u64) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
Floats4f Fn_PointerListSet_RemoveFromABC(u64, u64) __asm__("_ZN14PointerListSet13RemoveFromABCEPv");
Floats4f Fn_PointerListSet_RemoveFromABD(u64, u64) __asm__("_ZN14PointerListSet13RemoveFromABDEPv");
Floats3f Fn_ReserveHeapPair16(u64, u64, f32, f32, f32, f32, f32, f32) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
Floats4f Fn_ReserveHeapU64_16CDA4(void*, u64) __asm__("_Z21ReserveHeapU64_16CDA4P12PolicyVectorIm16HeapInlinePolicyEm");
Floats4f Fn_ReserveMaybeOwned(void*, u64) __asm__("_Z17ReserveMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");
Pair2 Fn_SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
Pair2 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
u64 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats4f Fn_powf(f32, f32) __asm__("powf");

struct Obj1627B0 {
    u8 mPad0[0x510];
    u64 mUnk510;  // 0x510
};

u32 Init1627B0(Obj1627B0* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7, u64 a8, u8* a9, u64 a10);

// 0x71001627B0
u32 Init1627B0(Obj1627B0* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7, u64 a8, u8* a9, u64 a10) {
    alignas(16) u8 frame[0xC80];
    u64 v0 = At<u64>(a2, 0x178);
    At<u64>(frame, 0x38) = a3;
    u32 v1 = At<u32>(a9, 0x20);
    Floats4f r0 = Fn_Init163CF8(v0, a4, (u64)v1, 0x20);
    u64 v2 = At<u64>(a2, 0x178);
    u64 v3 = At<u64>((void*)v2, 0x1F0);
    u32 v4 = At<u32>((void*)v2, 0x3C4);
    u32 v5 = At<u32>((void*)v2, 0x3C8);
    u32 t0 = (u32)(v5 + v4);
    At<u64>(frame, 0x68) = v3;
    At<u64>(frame, 0x70) = (u64)t0;
    u32 v6 = At<u32>(a9, 0x20);
    u32 m997;
    if (v6 != 0) {
        goto tail0;
    }
    {
        u64 v7 = (u64)(s32)At<u32>(a9, 0x198);
        u64 t1 = (u64)(v7 | (u64)t0);
        if (!(t1 == 0)) {
            goto tail0;
        }
        m997 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        u32 v8 = At<u32>(a5, 0x0);
        u32 v9 = At<u32>(a5, 0x4);
        At<u64>(frame, 0x40) = a1;
        At<u64>(frame, 0x30) = a6;
        At<u32>(frame, 0x58) = 0x0;
        u32 t2 = (u32)(v8 + 0x2Fu);
        u32 t3 = (u32)(v9 + 0x2Fu);
        u64 t4 = (u64)((u64)(u64)(u32)t2 * (u64)(u64)(u32)0xAAAAAAABu);
        u64 t5 = (u64)((u64)(u64)(u32)t3 * (u64)(u64)(u32)0xAAAAAAABu);
        u64 t6 = (u64)(t4 >> 37);
        u64 t7 = (u64)(t5 >> 37);
        At<u64>(frame, 0x48) = a10;
        At<u64>(frame, 0x50) = 0x0;
        u32 t8 = (u32)(((u32)t6 < 0x22u) ? (u32)t6 : 0x22u);
        u32 t9 = (u32)(((u32)t7 < 0x13u) ? (u32)t7 : 0x13u);
        Pair2 p1 = Fn__ZnamPKcPv(0x80, G_71013B3A56, 0x0, r0.f0, r0.f1, r0.f2, r0.f3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u32>(frame, 0x5C) = 0x20;
        f64 v10 = At<f64>(G_71013BF570, 0);
        At<u64>(frame, 0x60) = r1;
        v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
        v4f l0 = t13;
        v4f l1 = t14;
        u64 l2 = y1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v11 = At<u32>(frame, 0x58);
            u32 v12 = At<u32>(frame, 0x5C);
            u32 m8;
            v4f m4;
            u64 m7;
            if ((s32)v11 >= (s32)v12) {
                u32 t15 = (u32)(v12 << 1);
                u32 t16 = (u32)((v12 == 0x0u) ? 0x4u : t15);
                u64 t17 = (u64)(s32)t16;
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(l1), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(l1), 1);
                Pair2 p2 = Fn_SlotParams_Reserve((frame + 0x58), t17);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v13 = At<u64>(frame, 0x20);
                u64 v14 = At<u64>(frame, 0x28);
                u32 v15 = At<u32>(frame, 0x58);
                m8 = v15;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)));
                m7 = y2;
            } else {
                m8 = v11;
                m4 = l1;
                m7 = l2;
            }
            f32 t18 = (f32)(u32)(u32)l3;
            u32 t19 = (u32)((u32)l3 + 0x1u);
            u32 t20 = (u32)(m8 + 0x1u);
            u64 v16 = At<u64>(frame, 0x60);
            At<u32>(frame, 0x58) = t20;
            f32 t21 = vgetq_lane_f32(m4, 0) * t18;
            f32 t22 = t21 * 500.0f;
            u64 t23 = (u64)((u8*)v16) + ((u64)(s32)m8 << 2);
            At<f32>((void*)t23, 0x0) = t22;
            if (t19 != 0x20u) {
                v4f nl0 = vsetq_lane_f32(t22, vdupq_n_f32(0), 0);
                v4f nl1 = m4;
                u64 nl2 = m7;
                u64 nl3 = (u64)t19;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u32 v17 = At<u32>(a5, 0x0);
        u32 v18 = At<u32>(a5, 0x4);
        u32 v19 = At<u32>(frame, 0x58);
        v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u32 t25 = (u32)(t8 + v17);
        f32 t26 = (f32)(u32)v17;
        u32 t27 = (u32)(v19 - 0x1u);
        u32 t28 = (u32)(t9 + v18);
        f32 v20 = At<f32>(a4, 0x64);
        u32 t29 = (u32)(t25 - 0x1u);
        u32 t30 = (u32)(t28 - 0x1u);
        u32 t31 = (u32)(t8 == 0 ? 0 : t29 / t8);
        f32 t32 = (f32)(u32)v18;
        f64 v21 = At<f64>(G_71013BF510, 0);
        u64 v22 = At<u64>(frame, 0x60);
        u64 t33 = (u64)((u8*)v22) + ((u64)(s32)t27 << 2);
        f32 v23 = At<f32>((void*)t33, 0x0);
        f32 t34 = v23 + 500.0f;
        v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f32 t36 = t34 * 0.5f;
        v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        u32 t38 = (u32)(t9 == 0 ? 0 : t30 / t9);
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrecps_f32(vget_low_f32(t39), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t40)), vdup_n_f32(0));
        u32 t42 = (u32)(t31 * t8);
        u32 t43 = (u32)(t38 * t9);
        f32 t44 = (f32)(u32)t42;
        f32 t45 = (f32)(u32)t43;
        f32 t46 = t44 / t26;
        v4f t47 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));
        f32 t48 = t45 / t32;
        v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t24)), vdup_n_f32(0));
        At<f32>(frame, 0x50) = t46;
        At<f32>(frame, 0x54) = t48;
        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t51)), vdup_n_f32(0));
        Floats4f r3 = Fn_powf(vgetq_lane_f32(t41, 0), vgetq_lane_f32(t52, 0));
        u64 xj3_1 = JUNK_X(1);
        f32 t53 = (f32)(u32)v19;
        u64 v24 = At<u64>(frame, 0x48);
        At<u32>((void*)v24, 0x0) = t8;
        At<u32>((void*)v24, 0x4) = t9;
        At<u32>((void*)v24, 0x8) = 0x20;
        u64 v25 = At<u64>(frame, 0x48);
        At<u32>((void*)v25, 0xC) = t31;
        At<u32>((void*)v25, 0x10) = t38;
        At<u32>((void*)v25, 0x14) = 0x3F800000;
        At<u32>((void*)v25, 0x20) = 0x43FA0000;
        At<f32>((void*)v25, 0x24) = t36;
        f32 t54 = r3.f0 * t53;
        At<f32>((void*)v25, 0x18) = t54;
        At<f32>((void*)v25, 0x1C) = v20;
        u32 v26 = At<u32>(a9, 0x1C8);
        u64 m309;
        u64 m315;
        f32 m304;
        f32 m305;
        f32 m306;
        f32 m307;
        if (v26 != 0) {
            u64 v27 = At<u64>(a9, 0x1D0);
            u64 t55 = (u64)(s32)v26;
            u64 t56 = (u64)(t55 << 4);
            At<void*>(frame, 0x18) = (u8*)a9 + 0x160;
            At<u64>(frame, 0xB0) = 0x0;
            u64 r4 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t56, G_71013B3A56, 0x0);
            u64 t57 = (u64)(t55 << 3);
            At<u64>(frame, 0xB8) = r4;
            At<u32>(frame, 0xB4) = v26;
            At<u64>(frame, 0xA0) = 0x0;
            u64 r5 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t57, G_71013B3A56, 0x0);
            At<u64>(frame, 0xA8) = r5;
            At<u32>(frame, 0xA4) = v26;
            At<u64>(frame, 0x90) = 0x0;
            u64 r6 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t57, G_71013B3A56, 0x0);
            At<u32>(frame, 0x94) = v26;
            u64 t58 = (u64)(v27 + (t55 << 3));
            u64 v28 = At<u64>(frame, 0x40);
            u64 v29 = At<u64>(frame, 0x30);
            At<u64>(frame, 0x98) = r6;
            At<u64>(frame, 0x20) = t58;
            u64 m102;
            f32 m98;
            f32 m99;
            f32 m100;
            f32 m101;
            u64 l4 = r6;
            u64 l5 = v27;
            for (;;) {
                u32 v30 = At<u32>(frame, 0xA0);
                if (v30 > 0x7u) {
                    m102 = l4;
                    m98 = 0.0f;
                    m99 = 0.0f;
                    m100 = 0.0f;
                    m101 = 0.0f;
                    break;
                } else {
                    u64 v31 = At<u64>((void*)l5, 0x0);
                    u32 v32 = (u32)At<u16>((void*)v31, 0x32);
                    u64 m92;
                    f32 m88;
                    f32 m89;
                    f32 m90;
                    f32 m91;
                    if (((v32 >> 3) & 1) != 0) {
                        m92 = l4;
                        m88 = 0.0f;
                        m89 = 0.0f;
                        m90 = 0.0f;
                        m91 = 0.0f;
                    } else {
                        u64 v33 = At<u64>((void*)v31, 0x120);
                        u64 m19;
                        if (v33 != 0) {
                            m19 = v33;
                        } else {
                            u64 r7 = Fn_7100164764(v33);
                            m19 = r7;
                        }
                        u64 v34 = At<u64>((void*)m19, 0x0);
                        u64 v35 = At<u64>((void*)m19, 0x8);
                        u64 v36 = At<u64>((void*)m19, 0x10);
                        u32 v37 = At<u32>((void*)m19, 0x18);
                        At<u64>(frame, 0xC8) = v35;
                        At<u64>(frame, 0xD0) = v36;
                        At<u64>(frame, 0xC0) = v34;
                        u64 t59 = (u64)(s8)(u32)v34;
                        u64 t60 = (u64)(G_71013C3420) + (t59 << 2);
                        u32 v38 = At<u32>((void*)t60, 0x0);
                        u32 v39 = (u32)At<u8>(G_710182E4C8, 0);
                        At<u32>(frame, 0xD8) = v37;
                        u32 t61 = (u32)(v38 >> 1);
                        u32 t62 = (u32)((t61 > 0x1u) ? t61 : 0x0u + 1);
                        u32 t63 = (u32)((v39 == 0x0u) ? t62 : v38);
                        new ((frame + 0xC68)) Result(Fn_7100165454((u64)t63, (u64)t63, 0x11, 0x1, 0x0, 0xFFFFFFFF, (frame + 0x78)));
                        u64 v40 = At<u64>(frame, 0xC68);
                        if (v40 == 0) {
                            At<u8>(frame, 0x78) = 0x0;
                            At<u64>(frame, 0x80) = 0x0;
                        } else {
                            u64 v41 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x0) = v29;
                            new ((frame + 0x78)) Result(Fn_7100167A50(JUNK_X(0), v28, v41, (frame + 0xC68), a2, v31, (frame + 0xC0), a4, (u64)At<u64>(frame, 0x0)));
                        }
                        u64 v42 = At<u64>(frame, 0xC70);
                        u32 m24;
                        u32 t65 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m24 = t65;
                        f32 m25;
                        f32 m26;
                        f32 m27;
                        f32 m28;
                        u64 m29;
                        if ((s32)m24 <= (s32)0x0u) {
                            u64 v43 = At<u64>(frame, 0xC70);
                            u64 v44 = At<u64>((void*)v43, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x8);
                            Floats4f r10 = ((Floats4f (*)(u64))v45)(v43);
                            u64 xj10_0 = JUNK_X(0);
                            m25 = r10.f0;
                            m26 = r10.f1;
                            m27 = r10.f2;
                            m28 = r10.f3;
                            m29 = xj10_0;
                        } else {
                            m25 = 0.0f;
                            m26 = 0.0f;
                            m27 = 0.0f;
                            m28 = 0.0f;
                            m29 = 0x0;
                        }
                        u64 v46 = At<u64>(frame, 0x80);
                        f32 m52;
                        f32 m53;
                        f32 m54;
                        f32 m55;
                        u64 m56;
                        if (v46 == 0) {
                            Floats4f r11 = Fn_Init169740(a9, v31);
                            u64 xj11_0 = JUNK_X(0);
                            m52 = r11.f0;
                            m53 = r11.f1;
                            m54 = r11.f2;
                            m55 = r11.f3;
                            m56 = xj11_0;
                        } else {
                            u32 v47 = At<u32>(frame, 0xB0);
                            u32 v48 = At<u32>(frame, 0xB4);
                            u32 m41;
                            f32 m34;
                            f32 m35;
                            f32 m36;
                            f32 m37;
                            u64 m38;
                            if ((s32)v47 >= (s32)v48) {
                                u32 t68 = (u32)(v48 << 1);
                                u32 t69 = (u32)((v48 == 0x0u) ? 0x4u : t68);
                                u64 t70 = (u64)(s32)t69;
                                Floats4f r12 = Fn_ReserveMaybeOwned((frame + 0xB0), t70);
                                u64 xj12_0 = JUNK_X(0);
                                u32 v49 = At<u32>(frame, 0xB0);
                                m41 = v49;
                                m34 = r12.f0;
                                m35 = r12.f1;
                                m36 = r12.f2;
                                m37 = r12.f3;
                                m38 = xj12_0;
                            } else {
                                m41 = v47;
                                m34 = m25;
                                m35 = m26;
                                m36 = m27;
                                m37 = m28;
                                m38 = m29;
                            }
                            u64 v50 = At<u64>(frame, 0xB8);
                            u32 t71 = (u32)(m41 + 0x1u);
                            At<u32>(frame, 0xB0) = t71;
                            u64 t72 = (u64)(v50 + ((u64)(s32)m41 << 4));
                            u32 v51 = (u32)At<u8>(frame, 0x78);
                            At<u8>(frame, 0x78) = 0x0;
                            At<u64>((void*)t72, 0x8) = v46;
                            At<u8>((void*)t72, 0x0) = (u8)v51;
                            u32 v52 = At<u32>(frame, 0xA0);
                            u32 v53 = At<u32>(frame, 0xA4);
                            u32 m50;
                            f32 m43;
                            f32 m44;
                            f32 m45;
                            f32 m46;
                            u64 m47;
                            if ((s32)v52 >= (s32)v53) {
                                u32 t73 = (u32)(v53 << 1);
                                u32 t74 = (u32)((v53 == 0x0u) ? 0x4u : t73);
                                u64 t75 = (u64)(s32)t74;
                                Floats4f r13 = Fn_ReserveHeapU64_16CDA4((frame + 0xA0), t75);
                                u64 xj13_0 = JUNK_X(0);
                                u32 v54 = At<u32>(frame, 0xA0);
                                m50 = v54;
                                m43 = r13.f0;
                                m44 = r13.f1;
                                m45 = r13.f2;
                                m46 = r13.f3;
                                m47 = xj13_0;
                            } else {
                                m50 = v52;
                                m43 = m34;
                                m44 = m35;
                                m45 = m36;
                                m46 = m37;
                                m47 = m38;
                            }
                            u64 v55 = At<u64>(frame, 0xA8);
                            u32 t76 = (u32)(m50 + 0x1u);
                            At<u32>(frame, 0xA0) = t76;
                            u64 t77 = (u64)((u8*)v55) + ((u64)(s32)m50 << 3);
                            At<u64>((void*)t77, 0x0) = v31;
                            m52 = m43;
                            m53 = m44;
                            m54 = m45;
                            m55 = m46;
                            m56 = m47;
                        }
                        u32 v56 = At<u32>(frame, 0x90);
                        u32 v57 = At<u32>(frame, 0x94);
                        u32 m68;
                        u64 m65;
                        f32 m61;
                        f32 m62;
                        f32 m63;
                        f32 m64;
                        if ((s32)v56 >= (s32)v57) {
                            u32 t78 = (u32)(v57 << 1);
                            u32 t79 = (u32)((v57 == 0x0u) ? 0x4u : t78);
                            u64 t80 = (u64)(s32)t79;
                            Floats4f r14 = Fn_ReserveHeapU64_16CDA4((frame + 0x90), t80);
                            u64 xj14_0 = JUNK_X(0);
                            u32 v58 = At<u32>(frame, 0x90);
                            m68 = v58;
                            m65 = xj14_0;
                            m61 = r14.f0;
                            m62 = r14.f1;
                            m63 = r14.f2;
                            m64 = r14.f3;
                        } else {
                            m68 = v56;
                            m65 = m56;
                            m61 = m52;
                            m62 = m53;
                            m63 = m54;
                            m64 = m55;
                        }
                        u32 t81 = (u32)(m68 + 0x1u);
                        At<u32>(frame, 0x90) = t81;
                        u64 v59 = At<u64>(frame, 0x98);
                        u64 t82 = (u64)((u8*)v59) + ((u64)(s32)m68 << 3);
                        At<u64>((void*)t82, 0x0) = v31;
                        u64 m83;
                        f32 m79;
                        f32 m80;
                        f32 m81;
                        f32 m82;
                        if (v46 == 0) {
                            m83 = m65;
                            m79 = m61;
                            m80 = m62;
                            m81 = m63;
                            m82 = m64;
                        } else {
                            u32 v60 = (u32)At<u8>(frame, 0x78);
                            u64 m74;
                            f32 m70;
                            f32 m71;
                            f32 m72;
                            f32 m73;
                            if (v60 == 0) {
                                m74 = m65;
                                m70 = m61;
                                m71 = m62;
                                m72 = m63;
                                m73 = m64;
                            } else {
                                u64 v61 = At<u64>((void*)v46, 0x0);
                                u64 v62 = At<u64>((void*)v61, 0x8);
                                Floats4f r15 = ((Floats4f (*)(u64))v62)(v46);
                                u64 xj15_0 = JUNK_X(0);
                                m74 = xj15_0;
                                m70 = r15.f0;
                                m71 = r15.f1;
                                m72 = r15.f2;
                                m73 = r15.f3;
                            }
                            m83 = m74;
                            m79 = m70;
                            m80 = m71;
                            m81 = m72;
                            m82 = m73;
                        }
                        m92 = m83;
                        m88 = m79;
                        m89 = m80;
                        m90 = m81;
                        m91 = m82;
                    }
                    u64 v63 = At<u64>(frame, 0x20);
                    if ((u64)((u64)l5 + 0x8) != v63) {
                        u64 nl4 = m92;
                        u64 nl5 = (u64)((u64)l5 + 0x8);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m102 = m92;
                        m98 = m88;
                        m99 = m89;
                        m100 = m90;
                        m101 = m91;
                        break;
                    }
                }
            }
            u64 v64 = At<u64>(frame, 0x18);
            u64 m165;
            f32 m161;
            f32 m162;
            f32 m163;
            f32 m164;
            if ((u64)((u64)v25 + 0x70) == (u64)(u64)((frame + 0xB0))) {
                m165 = m102;
                m161 = m98;
                m162 = m99;
                m163 = m100;
                m164 = m101;
            } else {
                u64 v65 = At<u64>((void*)v25, 0x78);
                u64 v66 = (u64)(s32)At<u32>((void*)v25, 0x70);
                u64 m137;
                u64 m136;
                f32 m132;
                f32 m133;
                f32 m134;
                f32 m135;
                if ((u32)v66 != 0) {
                    u64 t83 = (u64)(v66 << 4);
                    u64 m128;
                    f32 m124;
                    f32 m125;
                    f32 m126;
                    f32 m127;
                    u64 l6 = m102;
                    u8* l8 = (u8*)v65 + 0x8;
                    u8* e7 = (u8*)((u64)(l8 + (t83)));
                    for (;;) {
                        u32 v67 = (u32)At<u8>(l8, -0x8);
                        u64 m121;
                        f32 m117;
                        f32 m118;
                        f32 m119;
                        f32 m120;
                        if (v67 == 0) {
                            m121 = l6;
                            m117 = 0.0f;
                            m118 = 0.0f;
                            m119 = 0.0f;
                            m120 = 0.0f;
                        } else {
                            u64 v68 = At<u64>(l8, 0x0);
                            u64 m114;
                            f32 m110;
                            f32 m111;
                            f32 m112;
                            f32 m113;
                            if (v68 == 0) {
                                m114 = v68;
                                m110 = 0.0f;
                                m111 = 0.0f;
                                m112 = 0.0f;
                                m113 = 0.0f;
                            } else {
                                u64 v69 = At<u64>((void*)v68, 0x0);
                                u64 v70 = At<u64>((void*)v69, 0x8);
                                Floats4f r16 = ((Floats4f (*)(u64, u64))v70)(v68, JUNK_X(1));
                                u64 xj16_0 = JUNK_X(0);
                                m114 = xj16_0;
                                m110 = r16.f0;
                                m111 = r16.f1;
                                m112 = r16.f2;
                                m113 = r16.f3;
                            }
                            m121 = m114;
                            m117 = m110;
                            m118 = m111;
                            m119 = m112;
                            m120 = m113;
                        }
                        u8* nl8 = l8 + 0x10;
                        if (nl8 != e7) {
                            u64 nl6 = m121;
                            l6 = nl6;
                            l8 = nl8;
                            continue;
                        } else {
                            m128 = m121;
                            m124 = m117;
                            m125 = m118;
                            m126 = m119;
                            m127 = m120;
                            break;
                        }
                    }
                    u64 v71 = At<u64>((void*)v25, 0x78);
                    m137 = v71;
                    m136 = m128;
                    m132 = m124;
                    m133 = m125;
                    m134 = m126;
                    m135 = m127;
                } else {
                    m137 = v65;
                    m136 = m102;
                    m132 = m98;
                    m133 = m99;
                    m134 = m100;
                    m135 = m101;
                }
                At<u32>((void*)v25, 0x70) = 0x0;
                u64 m156;
                f32 m152;
                f32 m153;
                f32 m154;
                f32 m155;
                if (m137 != 0) {
                    u64 v72 = At<u64>(G_710182C348, 0x10);
                    u64 v73 = At<u64>(G_710182C348, 0);
                    u64 t85 = (u64)(m137 - v73);
                    u64 t86 = (u64)(t85 >> 17);
                    u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
                    u64 t88 = (u64)((u8*)v72) + t87;
                    u64 v74 = At<u64>((void*)t88, 0x0);
                    u64 v75 = At<u64>(G_710182C348, 0x20);
                    u64 t89 = (u64)((v74 == 0x0ull) ? v75 : v74);
                    u64 m147;
                    f32 m143;
                    f32 m144;
                    f32 m145;
                    f32 m146;
                    if (t89 == 0) {
                        m147 = t89;
                        m143 = m132;
                        m144 = m133;
                        m145 = m134;
                        m146 = m135;
                    } else {
                        u64 v76 = At<u64>((void*)t89, 0x0);
                        u64 v77 = At<u64>((void*)v76, 0x30);
                        Floats4f r17 = ((Floats4f (*)(u64, u64))v77)(t89, m137);
                        u64 xj17_0 = JUNK_X(0);
                        m147 = xj17_0;
                        m143 = r17.f0;
                        m144 = r17.f1;
                        m145 = r17.f2;
                        m146 = r17.f3;
                    }
                    m156 = m147;
                    m152 = m143;
                    m153 = m144;
                    m154 = m145;
                    m155 = m146;
                } else {
                    m156 = m136;
                    m152 = m132;
                    m153 = m133;
                    m154 = m134;
                    m155 = m135;
                }
                u32 v78 = At<u32>(frame, 0xB0);
                u32 v79 = At<u32>(frame, 0xB4);
                At<u32>((void*)v25, 0x70) = v78;
                At<u32>((void*)v25, 0x74) = v79;
                u64 v80 = At<u64>(frame, 0xB8);
                At<u64>(frame, 0xB0) = 0x0;
                At<u64>(frame, 0xB8) = 0x0;
                At<u64>((void*)v25, 0x78) = v80;
                m165 = m156;
                m161 = m152;
                m162 = m153;
                m163 = m154;
                m164 = m155;
            }
            u64 m194;
            f32 m190;
            f32 m191;
            f32 m192;
            f32 m193;
            if ((u64)((u64)v25 + 0x60) == (u64)(u64)((frame + 0xA0))) {
                m194 = m165;
                m190 = m161;
                m191 = m162;
                m192 = m163;
                m193 = m164;
            } else {
                u64 v81 = At<u64>((void*)v25, 0x68);
                At<u32>((void*)v25, 0x60) = 0x0;
                u64 m185;
                f32 m181;
                f32 m182;
                f32 m183;
                f32 m184;
                if (v81 != 0) {
                    u64 v82 = At<u64>(G_710182C348, 0x10);
                    u64 v83 = At<u64>(G_710182C348, 0);
                    u64 t90 = (u64)(v81 - v83);
                    u64 t91 = (u64)(t90 >> 17);
                    u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
                    u64 t93 = (u64)((u8*)v82) + t92;
                    u64 v84 = At<u64>((void*)t93, 0x0);
                    u64 v85 = At<u64>(G_710182C348, 0x20);
                    u64 t94 = (u64)((v84 == 0x0ull) ? v85 : v84);
                    u64 m176;
                    f32 m172;
                    f32 m173;
                    f32 m174;
                    f32 m175;
                    if (t94 == 0) {
                        m176 = t94;
                        m172 = m161;
                        m173 = m162;
                        m174 = m163;
                        m175 = m164;
                    } else {
                        u64 v86 = At<u64>((void*)t94, 0x0);
                        u64 v87 = At<u64>((void*)v86, 0x30);
                        Floats4f r18 = ((Floats4f (*)(u64, u64))v87)(t94, v81);
                        u64 xj18_0 = JUNK_X(0);
                        m176 = xj18_0;
                        m172 = r18.f0;
                        m173 = r18.f1;
                        m174 = r18.f2;
                        m175 = r18.f3;
                    }
                    m185 = m176;
                    m181 = m172;
                    m182 = m173;
                    m183 = m174;
                    m184 = m175;
                } else {
                    m185 = m165;
                    m181 = m161;
                    m182 = m162;
                    m183 = m163;
                    m184 = m164;
                }
                u32 v88 = At<u32>(frame, 0xA0);
                u32 v89 = At<u32>(frame, 0xA4);
                At<u32>((void*)v25, 0x60) = v88;
                At<u32>((void*)v25, 0x64) = v89;
                u64 v90 = At<u64>(frame, 0xA8);
                At<u64>(frame, 0xA0) = 0x0;
                At<u64>(frame, 0xA8) = 0x0;
                At<u64>((void*)v25, 0x68) = v90;
                m194 = m185;
                m190 = m181;
                m191 = m182;
                m192 = m183;
                m193 = m184;
            }
            u64 v91 = At<u64>(frame, 0x98);
            u64 v92 = (u64)(s32)At<u32>(frame, 0x90);
            u64 m214;
            u64 m210;
            f32 m206;
            f32 m207;
            f32 m208;
            f32 m209;
            u64 t95 = (u64)(v92 << 3);
            u8* e10 = (u8*)((u64)((u8*)v91 + (t95)));
            if ((u8*)v91 == e10) {
                m214 = v91;
                m210 = m194;
                m206 = m190;
                m207 = m191;
                m208 = m192;
                m209 = m193;
            } else {
                u64 m203;
                f32 m199;
                f32 m200;
                f32 m201;
                f32 m202;
                u64 l9 = m194;
                u8* l11 = (u8*)(v91);
                for (;;) {
                    u64 v93 = At<u64>(l11, 0x0);
                    Floats4f r19 = Fn_PointerListSet_RemoveFromABD(v64, v93);
                    u64 xj19_0 = JUNK_X(0);
                    u8* nl11 = l11 + 0x8;
                    if (nl11 != e10) {
                        u64 nl9 = xj19_0;
                        l9 = nl9;
                        l11 = nl11;
                        continue;
                    } else {
                        m203 = xj19_0;
                        m199 = r19.f0;
                        m200 = r19.f1;
                        m201 = r19.f2;
                        m202 = r19.f3;
                        break;
                    }
                }
                u64 v94 = At<u64>(frame, 0x98);
                m214 = v94;
                m210 = m203;
                m206 = m199;
                m207 = m200;
                m208 = m201;
                m209 = m202;
            }
            u64 m230;
            f32 m226;
            f32 m227;
            f32 m228;
            f32 m229;
            if (m214 != 0) {
                u64 v95 = At<u64>(G_710182C348, 0x10);
                u64 v96 = At<u64>(G_710182C348, 0);
                u64 t97 = (u64)(m214 - v96);
                u64 t98 = (u64)(t97 >> 17);
                u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
                u64 t100 = (u64)((u8*)v95) + t99;
                u64 v97 = At<u64>((void*)t100, 0x0);
                u64 v98 = At<u64>(G_710182C348, 0x20);
                u64 t101 = (u64)((v97 == 0x0ull) ? v98 : v97);
                u64 m221;
                f32 m217;
                f32 m218;
                f32 m219;
                f32 m220;
                if (t101 == 0) {
                    m221 = t101;
                    m217 = m206;
                    m218 = m207;
                    m219 = m208;
                    m220 = m209;
                } else {
                    u64 v99 = At<u64>((void*)t101, 0x0);
                    u64 v100 = At<u64>((void*)v99, 0x30);
                    Floats4f r20 = ((Floats4f (*)(u64, u64))v100)(t101, m214);
                    u64 xj20_0 = JUNK_X(0);
                    m221 = xj20_0;
                    m217 = r20.f0;
                    m218 = r20.f1;
                    m219 = r20.f2;
                    m220 = r20.f3;
                }
                m230 = m221;
                m226 = m217;
                m227 = m218;
                m228 = m219;
                m229 = m220;
            } else {
                m230 = m210;
                m226 = m206;
                m227 = m207;
                m228 = m208;
                m229 = m209;
            }
            u64 v101 = At<u64>(frame, 0xA8);
            u64 m248;
            f32 m244;
            f32 m245;
            f32 m246;
            f32 m247;
            if (v101 != 0) {
                u64 v102 = At<u64>(G_710182C348, 0x10);
                u64 v103 = At<u64>(G_710182C348, 0);
                u64 t102 = (u64)(v101 - v103);
                u64 t103 = (u64)(t102 >> 17);
                u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
                u64 t105 = (u64)((u8*)v102) + t104;
                u64 v104 = At<u64>((void*)t105, 0x0);
                u64 v105 = At<u64>(G_710182C348, 0x20);
                u64 t106 = (u64)((v104 == 0x0ull) ? v105 : v104);
                u64 m239;
                f32 m235;
                f32 m236;
                f32 m237;
                f32 m238;
                if (t106 == 0) {
                    m239 = t106;
                    m235 = m226;
                    m236 = m227;
                    m237 = m228;
                    m238 = m229;
                } else {
                    u64 v106 = At<u64>((void*)t106, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x30);
                    Floats4f r21 = ((Floats4f (*)(u64, u64))v107)(t106, v101);
                    u64 xj21_0 = JUNK_X(0);
                    m239 = xj21_0;
                    m235 = r21.f0;
                    m236 = r21.f1;
                    m237 = r21.f2;
                    m238 = r21.f3;
                }
                m248 = m239;
                m244 = m235;
                m245 = m236;
                m246 = m237;
                m247 = m238;
            } else {
                m248 = m230;
                m244 = m226;
                m245 = m227;
                m246 = m228;
                m247 = m229;
            }
            u64 v108 = At<u64>(frame, 0xB8);
            u64 v109 = (u64)(s32)At<u32>(frame, 0xB0);
            u64 m280;
            f32 m275;
            f32 m276;
            f32 m277;
            f32 m278;
            if ((u32)v109 != 0) {
                u64 t107 = (u64)(v109 << 4);
                f32 m267;
                f32 m268;
                f32 m269;
                f32 m270;
                u64 l12 = m248;
                u64 l13 = t107;
                u64 l14 = (u64)((u64)v108 + 0x8);
                for (;;) {
                    u32 v110 = (u32)At<u8>((void*)l14, -0x8);
                    u64 m264;
                    f32 m260;
                    f32 m261;
                    f32 m262;
                    f32 m263;
                    if (v110 == 0) {
                        m264 = l12;
                        m260 = 0.0f;
                        m261 = 0.0f;
                        m262 = 0.0f;
                        m263 = 0.0f;
                    } else {
                        u64 v111 = At<u64>((void*)l14, 0x0);
                        u64 m257;
                        f32 m253;
                        f32 m254;
                        f32 m255;
                        f32 m256;
                        if (v111 == 0) {
                            m257 = v111;
                            m253 = 0.0f;
                            m254 = 0.0f;
                            m255 = 0.0f;
                            m256 = 0.0f;
                        } else {
                            u64 v112 = At<u64>((void*)v111, 0x0);
                            u64 v113 = At<u64>((void*)v112, 0x8);
                            Floats4f r22 = ((Floats4f (*)(u64, u64))v113)(v111, JUNK_X(1));
                            u64 xj22_0 = JUNK_X(0);
                            m257 = xj22_0;
                            m253 = r22.f0;
                            m254 = r22.f1;
                            m255 = r22.f2;
                            m256 = r22.f3;
                        }
                        m264 = m257;
                        m260 = m253;
                        m261 = m254;
                        m262 = m255;
                        m263 = m256;
                    }
                    u64 t108 = (u64)(l13 - 0x10ull);
                    if (l13 != 0x10ull) {
                        u64 nl12 = m264;
                        u64 nl13 = t108;
                        u64 nl14 = (u64)((u64)l14 + 0x10);
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m267 = m260;
                        m268 = m261;
                        m269 = m262;
                        m270 = m263;
                        break;
                    }
                }
                u64 v114 = At<u64>(frame, 0xB8);
                m280 = v114;
                m275 = m267;
                m276 = m268;
                m277 = m269;
                m278 = m270;
            } else {
                m280 = v108;
                m275 = m244;
                m276 = m245;
                m277 = m246;
                m278 = m247;
            }
            u64 m300;
            f32 m295;
            f32 m296;
            f32 m297;
            f32 m298;
            if (m280 == 0) {
                m300 = m280;
                m295 = m275;
                m296 = m276;
                m297 = m277;
                m298 = m278;
            } else {
                u64 v115 = At<u64>(G_710182C348, 0x10);
                u64 v116 = At<u64>(G_710182C348, 0);
                u64 t109 = (u64)(m280 - v116);
                u64 t110 = (u64)(t109 >> 17);
                u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
                u64 t112 = (u64)((u8*)v115) + t111;
                u64 v117 = At<u64>((void*)t112, 0x0);
                u64 v118 = At<u64>(G_710182C348, 0x20);
                u64 t113 = (u64)((v117 == 0x0ull) ? v118 : v117);
                u64 m291;
                f32 m286;
                f32 m287;
                f32 m288;
                f32 m289;
                if (t113 == 0) {
                    m291 = m280;
                    m286 = m275;
                    m287 = m276;
                    m288 = m277;
                    m289 = m278;
                } else {
                    u64 v119 = At<u64>((void*)t113, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x30);
                    Floats4f r23 = ((Floats4f (*)(u64, u64))v120)(t113, m280);
                    u64 xj23_1 = JUNK_X(1);
                    m291 = xj23_1;
                    m286 = r23.f0;
                    m287 = r23.f1;
                    m288 = r23.f2;
                    m289 = r23.f3;
                }
                m300 = m291;
                m295 = m286;
                m296 = m287;
                m297 = m288;
                m298 = m289;
            }
            m309 = m300;
            m315 = v64;
            m304 = m295;
            m305 = m296;
            m306 = m297;
            m307 = m298;
        } else {
            m309 = xj3_1;
            m315 = (u64)((u64)a9 + 0x160);
            m304 = t54;
            m305 = t53;
            m306 = r3.f2;
            m307 = r3.f3;
        }
        u64 v121 = At<u64>(G_71018238F8, 0);
        u64 v122 = At<u64>((void*)v25, 0x80);
        u64 v123 = At<u64>(G_7101822E08, 0);
        f32 m375;
        f32 m376;
        f32 m377;
        f32 m378;
        u64 m380;
        if (v122 != 0) {
            m375 = m304;
            m376 = m305;
            m377 = m306;
            m378 = m307;
            m380 = m309;
        } else {
            u64 v124 = At<u64>((void*)v121, 0x0);
            __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v125 = At<u64>((void*)v25, 0x80);
            u64 v126 = At<u64>((void*)v124, 0x0);
            u64 m338;
            f32 m333;
            f32 m334;
            f32 m335;
            f32 m336;
            if (v125 == v126) {
                m338 = m309;
                m333 = m304;
                m334 = m305;
                m335 = m306;
                m336 = m307;
            } else {
                u64 v127 = At<u64>((void*)v25, 0x88);
                u32 m321;
                u32 t119 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m321 = t119;
                u64 m327;
                f32 m322;
                f32 m323;
                f32 m324;
                f32 m325;
                if ((s32)m321 <= (s32)0x0u) {
                    u64 v128 = At<u64>((void*)v25, 0x88);
                    u64 v129 = At<u64>((void*)v128, 0x0);
                    u64 v130 = At<u64>((void*)v129, 0x8);
                    Floats4f r24 = ((Floats4f (*)(u64, u64, f32, f32))v130)(v128, m309, JUNK_S(0), JUNK_S(1));
                    u64 xj24_1 = JUNK_X(1);
                    m327 = xj24_1;
                    m322 = r24.f0;
                    m323 = r24.f1;
                    m324 = r24.f2;
                    m325 = r24.f3;
                } else {
                    m327 = m309;
                    m322 = m304;
                    m323 = m305;
                    m324 = m306;
                    m325 = m307;
                }
                u64 v131 = At<u64>((void*)v124, 0x0);
                At<u64>((void*)v25, 0x80) = v131;
                u64 v132 = At<u64>((void*)v124, 0x8);
                At<u64>((void*)v25, 0x88) = v132;
                __atomic_add_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m338 = m327;
                m333 = m322;
                m334 = m323;
                m335 = m324;
                m336 = m325;
            }
            u64 v133 = At<u64>((void*)v25, 0x90);
            u64 m360;
            f32 m355;
            f32 m356;
            f32 m357;
            f32 m358;
            if (v133 == 0) {
                m360 = m338;
                m355 = m333;
                m356 = m334;
                m357 = m335;
                m358 = m336;
            } else {
                u64 v134 = At<u64>((void*)v25, 0x98);
                u32 m343;
                u32 t127 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m343 = t127;
                u64 m349;
                f32 m344;
                f32 m345;
                f32 m346;
                f32 m347;
                if ((s32)m343 <= (s32)0x0u) {
                    u64 v135 = At<u64>((void*)v25, 0x98);
                    u64 v136 = At<u64>((void*)v135, 0x0);
                    u64 v137 = At<u64>((void*)v136, 0x8);
                    Floats4f r25 = ((Floats4f (*)(u64, u64, f32, f32))v137)(v135, m338, JUNK_S(0), JUNK_S(1));
                    u64 xj25_1 = JUNK_X(1);
                    m349 = xj25_1;
                    m344 = r25.f0;
                    m345 = r25.f1;
                    m346 = r25.f2;
                    m347 = r25.f3;
                } else {
                    m349 = m338;
                    m344 = m333;
                    m345 = m334;
                    m346 = m335;
                    m347 = m336;
                }
                At<u64>((void*)v25, 0x90) = 0x0;
                At<u64>((void*)v25, 0x98) = v123;
                __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m360 = m349;
                m355 = m344;
                m356 = m345;
                m357 = m346;
                m358 = m347;
            }
            u32 m365;
            u32 t135 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m365 = t135;
            f32 m366;
            f32 m367;
            f32 m368;
            f32 m369;
            u64 m371;
            if ((s32)m365 <= (s32)0x0u) {
                u64 v138 = At<u64>((void*)v123, 0x0);
                u64 v139 = At<u64>((void*)v138, 0x8);
                Floats4f r26 = ((Floats4f (*)(u64, u64, f32, f32))v139)(v123, m360, JUNK_S(0), JUNK_S(1));
                u64 xj26_1 = JUNK_X(1);
                m366 = r26.f0;
                m367 = r26.f1;
                m368 = r26.f2;
                m369 = r26.f3;
                m371 = xj26_1;
            } else {
                m366 = m355;
                m367 = m356;
                m368 = m357;
                m369 = m358;
                m371 = m360;
            }
            m375 = m366;
            m376 = m367;
            m377 = m368;
            m378 = m369;
            m380 = m371;
        }
        u64 v140 = At<u64>(frame, 0x48);
        u32 v141 = At<u32>(a9, 0x1B0);
        u64 m658;
        f32 m653;
        f32 m654;
        f32 m655;
        f32 m656;
        if (v141 != 0) {
            u64 v142 = At<u64>(a9, 0x1B8);
            u64 t138 = (u64)(s32)v141;
            u64 t139 = (u64)(t138 << 4);
            At<u64>(frame, 0xB0) = 0x0;
            At<u64>(frame, 0x10) = v142;
            At<u64>(frame, 0x18) = m315;
            u64 r27 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t139, G_71013B3A56, 0x0);
            u64 t140 = (u64)(t138 << 3);
            At<u64>(frame, 0xB8) = r27;
            At<u32>(frame, 0xB4) = v141;
            At<u64>(frame, 0xA0) = 0x0;
            u64 r28 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t140, G_71013B3A56, 0x0);
            At<u64>(frame, 0xA8) = r28;
            At<u32>(frame, 0xA4) = v141;
            At<u64>(frame, 0x90) = 0x0;
            u64 r29 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t140, G_71013B3A56, 0x0);
            u64 v143 = At<u64>(frame, 0x10);
            At<u32>(frame, 0x94) = v141;
            At<u64>(frame, 0x98) = r29;
            u64 t141 = (u64)(v143 + (t138 << 3));
            At<u64>(frame, 0x20) = t141;
            u64 m451;
            f32 m447;
            f32 m448;
            f32 m449;
            f32 m450;
            u64 l15 = v143;
            for (;;) {
                u32 v144 = At<u32>(frame, 0xA0);
                u64 v145 = At<u64>((void*)l15, 0x0);
                At<u64>(frame, 0x88) = v145;
                if (v144 > 0x7u) {
                    m451 = 0x0;
                    m447 = 0.0f;
                    m448 = 0.0f;
                    m449 = 0.0f;
                    m450 = 0.0f;
                    break;
                } else {
                    u32 v146 = (u32)At<u16>((void*)v145, 0x32);
                    u64 m441;
                    f32 m437;
                    f32 m438;
                    f32 m439;
                    f32 m440;
                    if (((v146 >> 3) & 1) != 0) {
                        m441 = 0x0;
                        m437 = 0.0f;
                        m438 = 0.0f;
                        m439 = 0.0f;
                        m440 = 0.0f;
                    } else {
                        u64 v147 = At<u64>((void*)v145, 0x118);
                        u64 m385;
                        if (v147 != 0) {
                            m385 = v147;
                        } else {
                            u64 r30 = Fn_710016985C(v147);
                            m385 = r30;
                        }
                        u64 v148 = At<u64>((void*)m385, 0x0);
                        u64 v149 = At<u64>((void*)m385, 0x8);
                        u64 v150 = At<u64>((void*)m385, 0x10);
                        u32 v151 = At<u32>((void*)m385, 0x18);
                        At<u64>(frame, 0xC0) = v148;
                        At<u64>(frame, 0xC8) = v149;
                        At<u64>(frame, 0xD0) = v150;
                        u64 t142 = (u64)(s8)(u32)v148;
                        At<u32>(frame, 0xD8) = v151;
                        u64 t143 = (u64)(G_71013C3420) + (t142 << 2);
                        u32 v152 = At<u32>((void*)t143, 0x0);
                        u32 v153 = (u32)At<u8>(G_710182E4C8, 0);
                        u32 t144 = (u32)(v152 >> 1);
                        u32 t145 = (u32)((t144 > 0x1u) ? t144 : 0x0u + 1);
                        u32 t146 = (u32)((v153 == 0x0u) ? t145 : v152);
                        new ((frame + 0xC68)) Result(Fn_71001698F4((u64)t146, (u64)t146, 0x11, 0x1, 0x0, (frame + 0xC67)));
                        u64 v154 = At<u64>(frame, 0xC68);
                        if (v154 == 0) {
                            At<u8>(frame, 0x78) = 0x0;
                            At<u64>(frame, 0x80) = 0x0;
                        } else {
                            u64 v155 = At<u64>(frame, 0x30);
                            u64 v156 = At<u64>(frame, 0x38);
                            u64 v157 = At<u64>(frame, 0x40);
                            At<u64>(frame, 0x0) = v155;
                            new ((frame + 0x78)) Result(Fn_710016A2D8(JUNK_X(0), v157, v156, (frame + 0xC68), a2, v145, (frame + 0xC0), a4, (u64)At<u64>(frame, 0x0)));
                        }
                        u64 v158 = At<u64>(frame, 0xC70);
                        u32 m391;
                        u32 t148 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m391 = t148;
                        f32 m392;
                        f32 m393;
                        f32 m394;
                        f32 m395;
                        u64 m396;
                        if ((s32)m391 <= (s32)0x0u) {
                            u64 v159 = At<u64>(frame, 0xC70);
                            u64 v160 = At<u64>((void*)v159, 0x0);
                            u64 v161 = At<u64>((void*)v160, 0x8);
                            Floats4f r33 = ((Floats4f (*)(u64))v161)(v159);
                            u64 xj33_0 = JUNK_X(0);
                            m392 = r33.f0;
                            m393 = r33.f1;
                            m394 = r33.f2;
                            m395 = r33.f3;
                            m396 = xj33_0;
                        } else {
                            m392 = 0.0f;
                            m393 = 0.0f;
                            m394 = 0.0f;
                            m395 = 0.0f;
                            m396 = 0x0;
                        }
                        u64 v162 = At<u64>(frame, 0x80);
                        u64 m432;
                        f32 m428;
                        f32 m429;
                        f32 m430;
                        f32 m431;
                        if (v162 == 0) {
                            Floats4f r34 = Fn_Init16C588(a9, v145);
                            Floats4f r35 = Fn_710016C2D8((frame + 0x90), (frame + 0x88));
                            u64 xj35_0 = JUNK_X(0);
                            m432 = xj35_0;
                            m428 = r35.f0;
                            m429 = r35.f1;
                            m430 = r35.f2;
                            m431 = r35.f3;
                        } else {
                            u32 v163 = At<u32>(frame, 0xB0);
                            u32 v164 = At<u32>(frame, 0xB4);
                            u32 m408;
                            f32 m401;
                            f32 m402;
                            f32 m403;
                            f32 m404;
                            u64 m405;
                            if ((s32)v163 >= (s32)v164) {
                                u32 t151 = (u32)(v164 << 1);
                                u32 t152 = (u32)((v164 == 0x0u) ? 0x4u : t151);
                                u64 t153 = (u64)(s32)t152;
                                Floats4f r36 = Fn_ReserveMaybeOwned((frame + 0xB0), t153);
                                u64 xj36_0 = JUNK_X(0);
                                u32 v165 = At<u32>(frame, 0xB0);
                                m408 = v165;
                                m401 = r36.f0;
                                m402 = r36.f1;
                                m403 = r36.f2;
                                m404 = r36.f3;
                                m405 = xj36_0;
                            } else {
                                m408 = v163;
                                m401 = m392;
                                m402 = m393;
                                m403 = m394;
                                m404 = m395;
                                m405 = m396;
                            }
                            u64 v166 = At<u64>(frame, 0xB8);
                            u32 t154 = (u32)(m408 + 0x1u);
                            At<u32>(frame, 0xB0) = t154;
                            u64 t155 = (u64)(v166 + ((u64)(s32)m408 << 4));
                            u32 v167 = (u32)At<u8>(frame, 0x78);
                            At<u8>(frame, 0x78) = 0x0;
                            At<u64>((void*)t155, 0x8) = v162;
                            At<u8>((void*)t155, 0x0) = (u8)v167;
                            u32 v168 = At<u32>(frame, 0xA0);
                            u32 v169 = At<u32>(frame, 0xA4);
                            u32 m417;
                            f32 m410;
                            f32 m411;
                            f32 m412;
                            f32 m413;
                            u64 m414;
                            if ((s32)v168 >= (s32)v169) {
                                u32 t156 = (u32)(v169 << 1);
                                u32 t157 = (u32)((v169 == 0x0u) ? 0x4u : t156);
                                u64 t158 = (u64)(s32)t157;
                                Floats4f r37 = Fn_ReserveHeapU64_16CDA4((frame + 0xA0), t158);
                                u64 xj37_0 = JUNK_X(0);
                                u32 v170 = At<u32>(frame, 0xA0);
                                m417 = v170;
                                m410 = r37.f0;
                                m411 = r37.f1;
                                m412 = r37.f2;
                                m413 = r37.f3;
                                m414 = xj37_0;
                            } else {
                                m417 = v168;
                                m410 = m401;
                                m411 = m402;
                                m412 = m403;
                                m413 = m404;
                                m414 = m405;
                            }
                            u32 t159 = (u32)(m417 + 0x1u);
                            u64 v171 = At<u64>(frame, 0xA8);
                            At<u32>(frame, 0xA0) = t159;
                            u64 v172 = At<u64>(frame, 0x88);
                            u64 t160 = (u64)((u8*)v171) + ((u64)(s32)m417 << 3);
                            At<u64>((void*)t160, 0x0) = v172;
                            u32 v173 = At<u32>(frame, 0x90);
                            u32 v174 = At<u32>(frame, 0x94);
                            u32 m426;
                            u64 m423;
                            f32 m419;
                            f32 m420;
                            f32 m421;
                            f32 m422;
                            if ((s32)v173 >= (s32)v174) {
                                u32 t161 = (u32)(v174 << 1);
                                u32 t162 = (u32)((v174 == 0x0u) ? 0x4u : t161);
                                u64 t163 = (u64)(s32)t162;
                                Floats4f r38 = Fn_ReserveHeapU64_16CDA4((frame + 0x90), t163);
                                u64 xj38_0 = JUNK_X(0);
                                u32 v175 = At<u32>(frame, 0x90);
                                m426 = v175;
                                m423 = xj38_0;
                                m419 = r38.f0;
                                m420 = r38.f1;
                                m421 = r38.f2;
                                m422 = r38.f3;
                            } else {
                                m426 = v173;
                                m423 = m414;
                                m419 = m410;
                                m420 = m411;
                                m421 = m412;
                                m422 = m413;
                            }
                            u32 t164 = (u32)(m426 + 0x1u);
                            u64 v176 = At<u64>(frame, 0x98);
                            At<u32>(frame, 0x90) = t164;
                            u64 v177 = At<u64>(frame, 0x88);
                            u64 t165 = (u64)((u8*)v176) + ((u64)(s32)m426 << 3);
                            At<u64>((void*)t165, 0x0) = v177;
                            m432 = m423;
                            m428 = m419;
                            m429 = m420;
                            m430 = m421;
                            m431 = m422;
                        }
                        m441 = m432;
                        m437 = m428;
                        m438 = m429;
                        m439 = m430;
                        m440 = m431;
                    }
                    u64 v178 = At<u64>(frame, 0x20);
                    if ((u64)((u64)l15 + 0x8) != v178) {
                        l15 = (u64)((u64)l15 + 0x8);
                        continue;
                    } else {
                        m451 = m441;
                        m447 = m437;
                        m448 = m438;
                        m449 = m439;
                        m450 = m440;
                        break;
                    }
                }
            }
            u64 v179 = At<u64>(frame, 0x18);
            u64 m514;
            u64 m518;
            f32 m510;
            f32 m511;
            f32 m512;
            f32 m513;
            if ((u64)((u64)v140 + 0xB0) == (u64)(u64)((frame + 0xB0))) {
                m514 = m451;
                m518 = v179;
                m510 = m447;
                m511 = m448;
                m512 = m449;
                m513 = m450;
            } else {
                u64 v180 = At<u64>((void*)v140, 0xB8);
                u64 v181 = (u64)(s32)At<u32>((void*)v140, 0xB0);
                u64 m486;
                u64 m485;
                u64 m489;
                f32 m481;
                f32 m482;
                f32 m483;
                f32 m484;
                if ((u32)v181 != 0) {
                    u64 t166 = (u64)(v181 << 4);
                    u64 m477;
                    f32 m473;
                    f32 m474;
                    f32 m475;
                    f32 m476;
                    u64 l16 = m451;
                    u8* l18 = (u8*)v180 + 0x8;
                    u8* e17 = (u8*)((u64)(l18 + (t166)));
                    for (;;) {
                        u32 v182 = (u32)At<u8>(l18, -0x8);
                        u64 m470;
                        f32 m466;
                        f32 m467;
                        f32 m468;
                        f32 m469;
                        if (v182 == 0) {
                            m470 = l16;
                            m466 = 0.0f;
                            m467 = 0.0f;
                            m468 = 0.0f;
                            m469 = 0.0f;
                        } else {
                            u64 v183 = At<u64>(l18, 0x0);
                            u64 m463;
                            f32 m459;
                            f32 m460;
                            f32 m461;
                            f32 m462;
                            if (v183 == 0) {
                                m463 = v183;
                                m459 = 0.0f;
                                m460 = 0.0f;
                                m461 = 0.0f;
                                m462 = 0.0f;
                            } else {
                                u64 v184 = At<u64>((void*)v183, 0x0);
                                u64 v185 = At<u64>((void*)v184, 0x8);
                                Floats4f r39 = ((Floats4f (*)(u64, u64))v185)(v183, JUNK_X(1));
                                u64 xj39_0 = JUNK_X(0);
                                m463 = xj39_0;
                                m459 = r39.f0;
                                m460 = r39.f1;
                                m461 = r39.f2;
                                m462 = r39.f3;
                            }
                            m470 = m463;
                            m466 = m459;
                            m467 = m460;
                            m468 = m461;
                            m469 = m462;
                        }
                        u8* nl18 = l18 + 0x10;
                        if (nl18 != e17) {
                            u64 nl16 = m470;
                            l16 = nl16;
                            l18 = nl18;
                            continue;
                        } else {
                            m477 = m470;
                            m473 = m466;
                            m474 = m467;
                            m475 = m468;
                            m476 = m469;
                            break;
                        }
                    }
                    u64 v186 = At<u64>((void*)v140, 0xB8);
                    u64 v187 = At<u64>(frame, 0x18);
                    m486 = v186;
                    m485 = m477;
                    m489 = v187;
                    m481 = m473;
                    m482 = m474;
                    m483 = m475;
                    m484 = m476;
                } else {
                    m486 = v180;
                    m485 = m451;
                    m489 = v179;
                    m481 = m447;
                    m482 = m448;
                    m483 = m449;
                    m484 = m450;
                }
                At<u32>((void*)v140, 0xB0) = 0x0;
                u64 m505;
                f32 m501;
                f32 m502;
                f32 m503;
                f32 m504;
                if (m486 != 0) {
                    u64 v188 = At<u64>(G_710182C348, 0x10);
                    u64 v189 = At<u64>(G_710182C348, 0);
                    u64 t168 = (u64)(m486 - v189);
                    u64 t169 = (u64)(t168 >> 17);
                    u64 t170 = (u64)(t169 & 0x7FFFFFFFFFF8ull);
                    u64 t171 = (u64)((u8*)v188) + t170;
                    u64 v190 = At<u64>((void*)t171, 0x0);
                    u64 v191 = At<u64>(G_710182C348, 0x20);
                    u64 t172 = (u64)((v190 == 0x0ull) ? v191 : v190);
                    u64 m496;
                    f32 m492;
                    f32 m493;
                    f32 m494;
                    f32 m495;
                    if (t172 == 0) {
                        m496 = t172;
                        m492 = m481;
                        m493 = m482;
                        m494 = m483;
                        m495 = m484;
                    } else {
                        u64 v192 = At<u64>((void*)t172, 0x0);
                        u64 v193 = At<u64>((void*)v192, 0x30);
                        Floats4f r40 = ((Floats4f (*)(u64, u64))v193)(t172, m486);
                        u64 xj40_0 = JUNK_X(0);
                        m496 = xj40_0;
                        m492 = r40.f0;
                        m493 = r40.f1;
                        m494 = r40.f2;
                        m495 = r40.f3;
                    }
                    m505 = m496;
                    m501 = m492;
                    m502 = m493;
                    m503 = m494;
                    m504 = m495;
                } else {
                    m505 = m485;
                    m501 = m481;
                    m502 = m482;
                    m503 = m483;
                    m504 = m484;
                }
                u32 v194 = At<u32>(frame, 0xB0);
                u32 v195 = At<u32>(frame, 0xB4);
                At<u32>((void*)v140, 0xB0) = v194;
                At<u32>((void*)v140, 0xB4) = v195;
                u64 v196 = At<u64>(frame, 0xB8);
                At<u64>(frame, 0xB0) = 0x0;
                At<u64>(frame, 0xB8) = 0x0;
                At<u64>((void*)v140, 0xB8) = v196;
                m514 = m505;
                m518 = m489;
                m510 = m501;
                m511 = m502;
                m512 = m503;
                m513 = m504;
            }
            u64 m543;
            f32 m539;
            f32 m540;
            f32 m541;
            f32 m542;
            if ((u64)((u64)v140 + 0xA0) == (u64)(u64)((frame + 0xA0))) {
                m543 = m514;
                m539 = m510;
                m540 = m511;
                m541 = m512;
                m542 = m513;
            } else {
                u64 v197 = At<u64>((void*)v140, 0xA8);
                At<u32>((void*)v140, 0xA0) = 0x0;
                u64 m534;
                f32 m530;
                f32 m531;
                f32 m532;
                f32 m533;
                if (v197 != 0) {
                    u64 v198 = At<u64>(G_710182C348, 0x10);
                    u64 v199 = At<u64>(G_710182C348, 0);
                    u64 t173 = (u64)(v197 - v199);
                    u64 t174 = (u64)(t173 >> 17);
                    u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);
                    u64 t176 = (u64)((u8*)v198) + t175;
                    u64 v200 = At<u64>((void*)t176, 0x0);
                    u64 v201 = At<u64>(G_710182C348, 0x20);
                    u64 t177 = (u64)((v200 == 0x0ull) ? v201 : v200);
                    u64 m525;
                    f32 m521;
                    f32 m522;
                    f32 m523;
                    f32 m524;
                    if (t177 == 0) {
                        m525 = t177;
                        m521 = m510;
                        m522 = m511;
                        m523 = m512;
                        m524 = m513;
                    } else {
                        u64 v202 = At<u64>((void*)t177, 0x0);
                        u64 v203 = At<u64>((void*)v202, 0x30);
                        Floats4f r41 = ((Floats4f (*)(u64, u64))v203)(t177, v197);
                        u64 xj41_0 = JUNK_X(0);
                        m525 = xj41_0;
                        m521 = r41.f0;
                        m522 = r41.f1;
                        m523 = r41.f2;
                        m524 = r41.f3;
                    }
                    m534 = m525;
                    m530 = m521;
                    m531 = m522;
                    m532 = m523;
                    m533 = m524;
                } else {
                    m534 = m514;
                    m530 = m510;
                    m531 = m511;
                    m532 = m512;
                    m533 = m513;
                }
                u32 v204 = At<u32>(frame, 0xA0);
                u32 v205 = At<u32>(frame, 0xA4);
                At<u32>((void*)v140, 0xA0) = v204;
                At<u32>((void*)v140, 0xA4) = v205;
                u64 v206 = At<u64>(frame, 0xA8);
                At<u64>(frame, 0xA0) = 0x0;
                At<u64>(frame, 0xA8) = 0x0;
                At<u64>((void*)v140, 0xA8) = v206;
                m543 = m534;
                m539 = m530;
                m540 = m531;
                m541 = m532;
                m542 = m533;
            }
            u64 v207 = At<u64>(frame, 0x98);
            u64 v208 = (u64)(s32)At<u32>(frame, 0x90);
            u64 m562;
            u64 m559;
            f32 m555;
            f32 m556;
            f32 m557;
            f32 m558;
            if ((u32)v208 == 0) {
                m562 = v207;
                m559 = m543;
                m555 = m539;
                m556 = m540;
                m557 = m541;
                m558 = m542;
            } else {
                u64 t178 = (u64)(v208 << 3);
                u64 m552;
                f32 m548;
                f32 m549;
                f32 m550;
                f32 m551;
                u64 l19 = m543;
                u64 l20 = v207;
                u64 l21 = t178;
                for (;;) {
                    u64 v209 = At<u64>((void*)l20, 0x0);
                    Floats4f r42 = Fn_PointerListSet_RemoveFromABC(m518, v209);
                    u64 xj42_0 = JUNK_X(0);
                    u64 t179 = (u64)(l21 - 0x8ull);
                    if (l21 != 0x8ull) {
                        u64 nl19 = xj42_0;
                        u64 nl20 = (u64)((u64)l20 + 0x8);
                        u64 nl21 = t179;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m552 = xj42_0;
                        m548 = r42.f0;
                        m549 = r42.f1;
                        m550 = r42.f2;
                        m551 = r42.f3;
                        break;
                    }
                }
                u64 v210 = At<u64>(frame, 0x98);
                m562 = v210;
                m559 = m552;
                m555 = m548;
                m556 = m549;
                m557 = m550;
                m558 = m551;
            }
            u64 m579;
            f32 m575;
            f32 m576;
            f32 m577;
            f32 m578;
            if (m562 != 0) {
                u64 v211 = At<u64>(G_710182C348, 0x10);
                u64 v212 = At<u64>(G_710182C348, 0);
                u64 t180 = (u64)(m562 - v212);
                u64 t181 = (u64)(t180 >> 17);
                u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);
                u64 t183 = (u64)((u8*)v211) + t182;
                u64 v213 = At<u64>((void*)t183, 0x0);
                u64 v214 = At<u64>(G_710182C348, 0x20);
                u64 t184 = (u64)((v213 == 0x0ull) ? v214 : v213);
                u64 m570;
                f32 m566;
                f32 m567;
                f32 m568;
                f32 m569;
                if (t184 == 0) {
                    m570 = t184;
                    m566 = m555;
                    m567 = m556;
                    m568 = m557;
                    m569 = m558;
                } else {
                    u64 v215 = At<u64>((void*)t184, 0x0);
                    u64 v216 = At<u64>((void*)v215, 0x30);
                    Floats4f r43 = ((Floats4f (*)(u64, u64))v216)(t184, m562);
                    u64 xj43_0 = JUNK_X(0);
                    m570 = xj43_0;
                    m566 = r43.f0;
                    m567 = r43.f1;
                    m568 = r43.f2;
                    m569 = r43.f3;
                }
                m579 = m570;
                m575 = m566;
                m576 = m567;
                m577 = m568;
                m578 = m569;
            } else {
                m579 = m559;
                m575 = m555;
                m576 = m556;
                m577 = m557;
                m578 = m558;
            }
            u64 v217 = At<u64>(frame, 0xA8);
            u64 m597;
            f32 m593;
            f32 m594;
            f32 m595;
            f32 m596;
            if (v217 != 0) {
                u64 v218 = At<u64>(G_710182C348, 0x10);
                u64 v219 = At<u64>(G_710182C348, 0);
                u64 t185 = (u64)(v217 - v219);
                u64 t186 = (u64)(t185 >> 17);
                u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
                u64 t188 = (u64)((u8*)v218) + t187;
                u64 v220 = At<u64>((void*)t188, 0x0);
                u64 v221 = At<u64>(G_710182C348, 0x20);
                u64 t189 = (u64)((v220 == 0x0ull) ? v221 : v220);
                u64 m588;
                f32 m584;
                f32 m585;
                f32 m586;
                f32 m587;
                if (t189 == 0) {
                    m588 = t189;
                    m584 = m575;
                    m585 = m576;
                    m586 = m577;
                    m587 = m578;
                } else {
                    u64 v222 = At<u64>((void*)t189, 0x0);
                    u64 v223 = At<u64>((void*)v222, 0x30);
                    Floats4f r44 = ((Floats4f (*)(u64, u64))v223)(t189, v217);
                    u64 xj44_0 = JUNK_X(0);
                    m588 = xj44_0;
                    m584 = r44.f0;
                    m585 = r44.f1;
                    m586 = r44.f2;
                    m587 = r44.f3;
                }
                m597 = m588;
                m593 = m584;
                m594 = m585;
                m595 = m586;
                m596 = m587;
            } else {
                m597 = m579;
                m593 = m575;
                m594 = m576;
                m595 = m577;
                m596 = m578;
            }
            u64 v224 = At<u64>(frame, 0xB8);
            u64 v225 = (u64)(s32)At<u32>(frame, 0xB0);
            u64 m629;
            f32 m624;
            f32 m625;
            f32 m626;
            f32 m627;
            if ((u32)v225 != 0) {
                u64 t190 = (u64)(v225 << 4);
                f32 m616;
                f32 m617;
                f32 m618;
                f32 m619;
                u64 l22 = m597;
                u64 l23 = t190;
                u64 l24 = (u64)((u64)v224 + 0x8);
                for (;;) {
                    u32 v226 = (u32)At<u8>((void*)l24, -0x8);
                    u64 m613;
                    f32 m609;
                    f32 m610;
                    f32 m611;
                    f32 m612;
                    if (v226 == 0) {
                        m613 = l22;
                        m609 = 0.0f;
                        m610 = 0.0f;
                        m611 = 0.0f;
                        m612 = 0.0f;
                    } else {
                        u64 v227 = At<u64>((void*)l24, 0x0);
                        u64 m606;
                        f32 m602;
                        f32 m603;
                        f32 m604;
                        f32 m605;
                        if (v227 == 0) {
                            m606 = v227;
                            m602 = 0.0f;
                            m603 = 0.0f;
                            m604 = 0.0f;
                            m605 = 0.0f;
                        } else {
                            u64 v228 = At<u64>((void*)v227, 0x0);
                            u64 v229 = At<u64>((void*)v228, 0x8);
                            Floats4f r45 = ((Floats4f (*)(u64, u64))v229)(v227, JUNK_X(1));
                            u64 xj45_0 = JUNK_X(0);
                            m606 = xj45_0;
                            m602 = r45.f0;
                            m603 = r45.f1;
                            m604 = r45.f2;
                            m605 = r45.f3;
                        }
                        m613 = m606;
                        m609 = m602;
                        m610 = m603;
                        m611 = m604;
                        m612 = m605;
                    }
                    u64 t191 = (u64)(l23 - 0x10ull);
                    if (l23 != 0x10ull) {
                        u64 nl22 = m613;
                        u64 nl23 = t191;
                        u64 nl24 = (u64)((u64)l24 + 0x10);
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    } else {
                        m616 = m609;
                        m617 = m610;
                        m618 = m611;
                        m619 = m612;
                        break;
                    }
                }
                u64 v230 = At<u64>(frame, 0xB8);
                m629 = v230;
                m624 = m616;
                m625 = m617;
                m626 = m618;
                m627 = m619;
            } else {
                m629 = v224;
                m624 = m593;
                m625 = m594;
                m626 = m595;
                m627 = m596;
            }
            u64 m649;
            f32 m644;
            f32 m645;
            f32 m646;
            f32 m647;
            if (m629 == 0) {
                m649 = m629;
                m644 = m624;
                m645 = m625;
                m646 = m626;
                m647 = m627;
            } else {
                u64 v231 = At<u64>(G_710182C348, 0x10);
                u64 v232 = At<u64>(G_710182C348, 0);
                u64 t192 = (u64)(m629 - v232);
                u64 t193 = (u64)(t192 >> 17);
                u64 t194 = (u64)(t193 & 0x7FFFFFFFFFF8ull);
                u64 t195 = (u64)((u8*)v231) + t194;
                u64 v233 = At<u64>((void*)t195, 0x0);
                u64 v234 = At<u64>(G_710182C348, 0x20);
                u64 t196 = (u64)((v233 == 0x0ull) ? v234 : v233);
                u64 m640;
                f32 m635;
                f32 m636;
                f32 m637;
                f32 m638;
                if (t196 == 0) {
                    m640 = m629;
                    m635 = m624;
                    m636 = m625;
                    m637 = m626;
                    m638 = m627;
                } else {
                    u64 v235 = At<u64>((void*)t196, 0x0);
                    u64 v236 = At<u64>((void*)v235, 0x30);
                    Floats4f r46 = ((Floats4f (*)(u64, u64))v236)(t196, m629);
                    u64 xj46_1 = JUNK_X(1);
                    m640 = xj46_1;
                    m635 = r46.f0;
                    m636 = r46.f1;
                    m637 = r46.f2;
                    m638 = r46.f3;
                }
                m649 = m640;
                m644 = m635;
                m645 = m636;
                m646 = m637;
                m647 = m638;
            }
            m658 = m649;
            m653 = m644;
            m654 = m645;
            m655 = m646;
            m656 = m647;
        } else {
            m658 = m380;
            m653 = m375;
            m654 = m376;
            m655 = m377;
            m656 = m378;
        }
        u64 v237 = At<u64>((void*)v140, 0xC0);
        f32 m723;
        f32 m724;
        f32 m725;
        f32 m726;
        if (v237 != 0) {
            m723 = m653;
            m724 = m654;
            m725 = m655;
            m726 = m656;
        } else {
            u64 v238 = At<u64>((void*)v121, 0x0);
            __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v239 = At<u64>((void*)v140, 0xC0);
            u64 v240 = At<u64>((void*)v238, 0x0);
            u64 m686;
            f32 m681;
            f32 m682;
            f32 m683;
            f32 m684;
            if (v239 == v240) {
                m686 = m658;
                m681 = m653;
                m682 = m654;
                m683 = m655;
                m684 = m656;
            } else {
                u64 v241 = At<u64>((void*)v140, 0xC8);
                u32 m669;
                u32 t202 = __atomic_sub_fetch((u32*)((u8*)v241 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m669 = t202;
                u64 m675;
                f32 m670;
                f32 m671;
                f32 m672;
                f32 m673;
                if ((s32)m669 <= (s32)0x0u) {
                    u64 v242 = At<u64>((void*)v140, 0xC8);
                    u64 v243 = At<u64>((void*)v242, 0x0);
                    u64 v244 = At<u64>((void*)v243, 0x8);
                    Floats4f r47 = ((Floats4f (*)(u64, u64, f32, f32))v244)(v242, m658, JUNK_S(0), JUNK_S(1));
                    u64 xj47_1 = JUNK_X(1);
                    m675 = xj47_1;
                    m670 = r47.f0;
                    m671 = r47.f1;
                    m672 = r47.f2;
                    m673 = r47.f3;
                } else {
                    m675 = m658;
                    m670 = m653;
                    m671 = m654;
                    m672 = m655;
                    m673 = m656;
                }
                u64 v245 = At<u64>((void*)v238, 0x0);
                At<u64>((void*)v140, 0xC0) = v245;
                u64 v246 = At<u64>((void*)v238, 0x8);
                At<u64>((void*)v140, 0xC8) = v246;
                __atomic_add_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m686 = m675;
                m681 = m670;
                m682 = m671;
                m683 = m672;
                m684 = m673;
            }
            u64 v247 = At<u64>((void*)v140, 0xD0);
            u64 m708;
            f32 m703;
            f32 m704;
            f32 m705;
            f32 m706;
            if (v247 == 0) {
                m708 = m686;
                m703 = m681;
                m704 = m682;
                m705 = m683;
                m706 = m684;
            } else {
                u64 v248 = At<u64>((void*)v140, 0xD8);
                u32 m691;
                u32 t210 = __atomic_sub_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m691 = t210;
                u64 m697;
                f32 m692;
                f32 m693;
                f32 m694;
                f32 m695;
                if ((s32)m691 <= (s32)0x0u) {
                    u64 v249 = At<u64>((void*)v140, 0xD8);
                    u64 v250 = At<u64>((void*)v249, 0x0);
                    u64 v251 = At<u64>((void*)v250, 0x8);
                    Floats4f r48 = ((Floats4f (*)(u64, u64, f32, f32))v251)(v249, m686, JUNK_S(0), JUNK_S(1));
                    u64 xj48_1 = JUNK_X(1);
                    m697 = xj48_1;
                    m692 = r48.f0;
                    m693 = r48.f1;
                    m694 = r48.f2;
                    m695 = r48.f3;
                } else {
                    m697 = m686;
                    m692 = m681;
                    m693 = m682;
                    m694 = m683;
                    m695 = m684;
                }
                At<u64>((void*)v140, 0xD0) = 0x0;
                At<u64>((void*)v140, 0xD8) = v123;
                __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m708 = m697;
                m703 = m692;
                m704 = m693;
                m705 = m694;
                m706 = m695;
            }
            u32 m713;
            u32 t218 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m713 = t218;
            f32 m714;
            f32 m715;
            f32 m716;
            f32 m717;
            if ((s32)m713 <= (s32)0x0u) {
                u64 v252 = At<u64>((void*)v123, 0x0);
                u64 v253 = At<u64>((void*)v252, 0x8);
                Floats4f r49 = ((Floats4f (*)(u64, u64, f32, f32))v253)(v123, m708, JUNK_S(0), JUNK_S(1));
                m714 = r49.f0;
                m715 = r49.f1;
                m716 = r49.f2;
                m717 = r49.f3;
            } else {
                m714 = m703;
                m715 = m704;
                m716 = m705;
                m717 = m706;
            }
            m723 = m714;
            m724 = m715;
            m725 = m716;
            m726 = m717;
        }
        u64 v254 = At<u64>(frame, 0x48);
        At<u32>((void*)v254, 0x28) = 0x0;
        Floats4f r50 = Fn_Init163E1C(self, (frame + 0x48), 0x0);
        u64 v255 = At<u64>(frame, 0x48);
        u32 v256 = At<u32>((void*)v255, 0x70);
        u32 v257 = At<u32>((void*)v255, 0xB0);
        u32 t221 = (u32)(v256 | v257);
        f32 m733;
        f32 m734;
        f32 m735;
        f32 m736;
        u64 m739;
        if (t221 != 0) {
            Floats4f r51 = Fn_Init163E1C(self, (frame + 0x48), 0x1);
            u64 v258 = At<u64>(frame, 0x48);
            m733 = r51.f0;
            m734 = r51.f1;
            m735 = r51.f2;
            m736 = r51.f3;
            m739 = v258;
        } else {
            m733 = r50.f0;
            m734 = r50.f1;
            m735 = r50.f2;
            m736 = r50.f3;
            m739 = v255;
        }
        new ((frame + 0xC0)) Result(Fn_Init1647FC(a9, 0x20));
        u64 m779;
        f32 m774;
        f32 m775;
        f32 m776;
        f32 m777;
        if ((u64)((u64)m739 + 0x50) == (u64)(u64)((frame + 0xC0))) {
            u64 v259 = At<u64>(frame, 0xC8);
            u64 m755;
            f32 m750;
            f32 m751;
            f32 m752;
            f32 m753;
            if (v259 == 0) {
                m755 = v259;
                m750 = 0.0f;
                m751 = 0.0f;
                m752 = 0.0f;
                m753 = 0.0f;
            } else {
                u64 v260 = At<u64>(G_710182C348, 0x10);
                u64 v261 = At<u64>(G_710182C348, 0);
                u64 t222 = (u64)(v259 - v261);
                u64 t223 = (u64)(t222 >> 17);
                u64 t224 = (u64)(t223 & 0x7FFFFFFFFFF8ull);
                u64 t225 = (u64)((u8*)v260) + t224;
                u64 v262 = At<u64>((void*)t225, 0x0);
                u64 v263 = At<u64>(G_710182C348, 0x20);
                u64 t226 = (u64)((v262 == 0x0ull) ? v263 : v262);
                u64 m747;
                f32 m742;
                f32 m743;
                f32 m744;
                f32 m745;
                if (t226 == 0) {
                    m747 = v259;
                    m742 = 0.0f;
                    m743 = 0.0f;
                    m744 = 0.0f;
                    m745 = 0.0f;
                } else {
                    u64 v264 = At<u64>((void*)t226, 0x0);
                    u64 v265 = At<u64>((void*)v264, 0x30);
                    Floats4f r53 = ((Floats4f (*)(u64, u64))v265)(t226, v259);
                    u64 xj53_1 = JUNK_X(1);
                    m747 = xj53_1;
                    m742 = r53.f0;
                    m743 = r53.f1;
                    m744 = r53.f2;
                    m745 = r53.f3;
                }
                m755 = m747;
                m750 = m742;
                m751 = m743;
                m752 = m744;
                m753 = m745;
            }
            m779 = m755;
            m774 = m750;
            m775 = m751;
            m776 = m752;
            m777 = m753;
        } else {
            u64 v266 = At<u64>((void*)m739, 0x58);
            At<u32>((void*)m739, 0x50) = 0x0;
            u64 m771;
            f32 m766;
            f32 m767;
            f32 m768;
            f32 m769;
            if (v266 != 0) {
                u64 v267 = At<u64>(G_710182C348, 0x10);
                u64 v268 = At<u64>(G_710182C348, 0);
                u64 t227 = (u64)(v266 - v268);
                u64 t228 = (u64)(t227 >> 17);
                u64 t229 = (u64)(t228 & 0x7FFFFFFFFFF8ull);
                u64 t230 = (u64)((u8*)v267) + t229;
                u64 v269 = At<u64>((void*)t230, 0x0);
                u64 v270 = At<u64>(G_710182C348, 0x20);
                u64 t231 = (u64)((v269 == 0x0ull) ? v270 : v269);
                u64 m763;
                f32 m758;
                f32 m759;
                f32 m760;
                f32 m761;
                if (t231 == 0) {
                    m763 = v266;
                    m758 = 0.0f;
                    m759 = 0.0f;
                    m760 = 0.0f;
                    m761 = 0.0f;
                } else {
                    u64 v271 = At<u64>((void*)t231, 0x0);
                    u64 v272 = At<u64>((void*)v271, 0x30);
                    Floats4f r54 = ((Floats4f (*)(u64, u64))v272)(t231, v266);
                    u64 xj54_1 = JUNK_X(1);
                    m763 = xj54_1;
                    m758 = r54.f0;
                    m759 = r54.f1;
                    m760 = r54.f2;
                    m761 = r54.f3;
                }
                m771 = m763;
                m766 = m758;
                m767 = m759;
                m768 = m760;
                m769 = m761;
            } else {
                m771 = v266;
                m766 = 0.0f;
                m767 = 0.0f;
                m768 = 0.0f;
                m769 = 0.0f;
            }
            u32 v273 = At<u32>(frame, 0xC0);
            u32 v274 = At<u32>(frame, 0xC4);
            At<u32>((void*)m739, 0x50) = v273;
            At<u32>((void*)m739, 0x54) = v274;
            u64 v275 = At<u64>(frame, 0xC8);
            At<u64>((void*)m739, 0x58) = v275;
            m779 = m771;
            m774 = m766;
            m775 = m767;
            m776 = m768;
            m777 = m769;
        }
        u64 v276 = At<u64>(frame, 0x48);
        u64 v277 = self->mUnk510;
        At<u64>(frame, 0x38) = v277;
        u32 v278 = At<u32>((void*)v276, 0x70);
        u32 v279 = At<u32>((void*)v276, 0xB0);
        u32 t232 = (u32)(v278 | v279);
        u32 t233 = (u32)((t232 != 0x0u) ? 1 : 0);
        At<u32>(frame, 0x30) = t233;
        u8 t234 = __atomic_load_n((u8*)(G_71018316D8), __ATOMIC_ACQUIRE);
        f32 m784;
        f32 m785;
        f32 m786;
        f32 m787;
        if ((((u32)t234 >> 0) & 1) == 0) {
            u64 r55 = Fn___cxa_guard_acquire(G_71018316D8, m779);
            if (!((u32)r55 == 0)) {
                u64 v280 = At<u64>(G_7101822FD0, 0);
                Fn_710011235C(G_71018316B8, G_71013C3754, 0x1, 0x0, v280);
                Fn___cxa_guard_release(G_71018316D8);
            }
            m784 = 0.0f;
            m785 = 0.0f;
            m786 = 0.0f;
            m787 = 0.0f;
        } else {
            m784 = m774;
            m785 = m775;
            m786 = m776;
            m787 = m777;
        }
        Floats4f r58 = Fn_InitGuidSlotHandle108120((frame + 0xC0), G_71018316B8, 0x0);
        At<u32>(frame, 0x110) = 0x0;
        At<u64>(frame, 0x318) = 0x0;
        u64 v281 = At<u64>(G_7101822F80, 0);
        At<u64>(frame, 0x100) = 0x0;
        At<u64>(frame, 0x320) = 0x0;
        At<u64>(frame, 0xF0) = 0x0;
        At<u64>(frame, 0xF8) = 0x0;
        f32 v282 = At<f32>(frame, 0x50);
        At<void*>(frame, 0xE0) = (u8*)v281 + 0x10;
        At<u64>(frame, 0xE8) = 0x50000006C;
        At<u64>(frame, 0x105) = 0x0;
        At<u32>(frame, 0x330) = 0x0;
        At<void*>(frame, 0x550) = (frame + 0x33C);
        At<u32>(frame, 0x7B0) = 0x0;
        At<void*>(frame, 0xA00) = (frame + 0x7BC);
        u64 v283 = At<u64>(frame, 0xD0);
        At<void*>(frame, 0x328) = (frame + 0x114);
        At<u32>(frame, 0x558) = 0x0;
        At<u8>(frame, 0x334) = 0x0;
        u64 t235 = (u64)(v283 | 0x100000000000ull);
        At<u32>(frame, 0x338) = 0x0;
        At<u64>(frame, 0xD0) = t235;
        u64 v284 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x540) = 0x0;
        At<u64>(frame, 0x548) = 0x0;
        At<u8>(frame, 0x55C) = 0x0;
        At<u32>(frame, 0x560) = 0x0;
        At<u64>(frame, 0x7A0) = 0x0;
        At<u64>(frame, 0x798) = 0x0;
        At<void*>(frame, 0x7A8) = (frame + 0x564);
        At<u8>(frame, 0x7B4) = 0x0;
        At<u32>(frame, 0x7B8) = 0x0;
        At<u64>(frame, 0x9F0) = 0x0;
        At<u64>(frame, 0x9F8) = 0x0;
        At<u32>(frame, 0xA08) = 0x0;
        At<u8>(frame, 0xA0C) = 0x0;
        At<u32>(frame, 0xA10) = 0x0;
        At<void*>(frame, 0xC0) = G_7101786348;
        At<u64>(frame, 0xC48) = 0x0;
        At<u64>(frame, 0xC50) = 0x0;
        At<void*>(frame, 0xC58) = (frame + 0xA14);
        u32 v285 = At<u32>((void*)v284, 0x0);
        At<void*>(frame, 0x20) = (frame + 0xC48);
        Floats4f r59 = Fn_7100164310((frame + 0x558), (u64)v285, (u8*)a4 + 0xF8, (u8*)a4 + 0xD4, (u8*)a4 + 0xEC, (u8*)a4 + 0xE0, (u8*)a4 + 0x128, (u8*)a4 + 0x104, v282, r58.f1, r58.f2, r58.f3);
        u64 v286 = At<u64>(frame, 0x48);
        f32 v287 = At<f32>(frame, 0x54);
        u32 v288 = At<u32>((void*)v286, 0x4);
        Floats3f r60 = ((Floats3f (*)(void*, u64, void*, void*, void*, void*, void*, void*, f32))Fn_7100164310)((frame + 0x7B0), (u64)v288, (u8*)a4 + 0xEC, (u8*)a4 + 0xF8, (u8*)a4 + 0xE0, (u8*)a4 + 0xD4, (u8*)a4 + 0x11C, (u8*)a4 + 0x128, v287);
        u64 xj60_0 = JUNK_X(0);
        u64 xj60_1 = JUNK_X(1);
        u32 v289 = At<u32>(frame, 0x58);
        At<u32>(frame, 0xA08) = 0x0;
        At<u32>(frame, 0xA10) = 0x0;
        f32 v290 = At<f32>(a4, 0xB0);
        f32 v291 = At<f32>(a4, 0xB4);
        u32 t236 = (u32)(v289 + 0x1u);
        f32 v292 = At<f32>(a4, 0xB8);
        f32 v293 = At<f32>(a4, 0xBC);
        u32 v294 = (u32)At<u8>(frame, 0xA0C);
        At<u32>(frame, 0xC48) = 0x0;
        u32 m818;
        u32 m829;
        f32 m808;
        f32 m819;
        f32 m811;
        f32 m822;
        f32 m809;
        f32 m820;
        f32 m812;
        f32 m823;
        f32 m810;
        f32 m821;
        u64 m813;
        u64 m824;
        u64 m814;
        u64 m825;
        u64 m828;
        if (t236 < 0x24u) {
            m818 = v294;
            m808 = v293;
            m811 = v292;
            m809 = v290;
            m812 = v291;
            m810 = r60.f2;
            m813 = xj60_0;
            m814 = xj60_1;
            goto tail2;
        }
        {
            u64 v295 = At<u64>(frame, 0x40);
            if (!(v294 != 0)) {
                u64 v296 = At<u64>(frame, 0x20);
                At<f32>(frame, 0xC) = v290;
                At<f32>(frame, 0x10) = v291;
                At<f32>(frame, 0x8) = v292;
                At<f32>(frame, 0x18) = v293;
                At<u8>(frame, 0xA0C) = 0x1;
                Floats3f r61 = Fn_ReserveHeapPair16(v296, (u64)t236, v293, v290, r60.f2, v292, v291, 0.0f);
                u64 xj61_0 = JUNK_X(0);
                u64 xj61_1 = JUNK_X(1);
                u64 v297 = (u64)(s32)At<u32>(frame, 0xA10);
                f32 m801;
                u64 m803;
                u64 m804;
                if ((u32)v297 == 0) {
                    m801 = r61.f2;
                    m803 = xj61_0;
                    m804 = xj61_1;
                } else {
                    u64 t237 = (u64)(v297 << 4);
                    f32 m794;
                    u64 m796;
                    u64 m797;
                    u64 l25 = t237;
                    u64 l26 = (u64)(u64)(frame + 0xA14);
                    for (;;) {
                        u64 v298 = At<u64>(frame, 0x20);
                        Floats3f r62 = Fn_710016C08C(v298, l26, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 xj62_0 = JUNK_X(0);
                        u64 xj62_1 = JUNK_X(1);
                        u64 t238 = (u64)(l25 - 0x10ull);
                        if (l25 != 0x10ull) {
                            u64 nl25 = t238;
                            u64 nl26 = (u64)((u64)l26 + 0x10);
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            m794 = r62.f2;
                            m796 = xj62_0;
                            m797 = xj62_1;
                            break;
                        }
                    }
                    m801 = m794;
                    m803 = m796;
                    m804 = m797;
                }
                u64 v299 = At<u64>(frame, 0xC50);
                At<u64>(frame, 0xC58) = v299;
                f32 v300 = At<f32>(frame, 0x18);
                f32 v301 = At<f32>(frame, 0x8);
                f32 v302 = At<f32>(frame, 0xC);
                f32 v303 = At<f32>(frame, 0x10);
                u32 v304 = (u32)At<u8>(frame, 0xA0C);
                m818 = v304;
                m808 = v300;
                m811 = v301;
                m809 = v302;
                m812 = v303;
                m810 = m801;
                m813 = m803;
                m814 = m804;
                goto tail2;
            }
            m829 = v294;
            m819 = v293;
            m822 = v292;
            m820 = v290;
            m823 = v291;
            m821 = r60.f2;
            m824 = xj60_0;
            m825 = xj60_1;
            m828 = v295;
            goto tail3;
        }
        tail2:;
        {
            u64 v305 = At<u64>(frame, 0x40);
            m829 = m818;
            m819 = m808;
            m822 = m811;
            m820 = m809;
            m823 = m812;
            m821 = m810;
            m824 = m813;
            m825 = m814;
            m828 = v305;
        }
        tail3:;
        f32 m831;
        f32 m834;
        f32 m833;
        f32 m830;
        u64 m835;
        u64 m836;
        if (m829 != 0) {
            u64 v306 = At<u64>(frame, 0x20);
            At<f32>(frame, 0x18) = m819;
            At<f32>(frame, 0x8) = m822;
            At<f32>(frame, 0xC) = m820;
            At<f32>(frame, 0x10) = m823;
            Pair2 p63 = ((Pair2 (*)(u64, u64))Fn_ReserveHeapPair16)(v306, (u64)t236);
            u64 r63 = p63.x;
            u64 y63 = p63.y;
            f32 v307 = At<f32>(frame, 0xC);
            f32 v308 = At<f32>(frame, 0x10);
            f32 v309 = At<f32>(frame, 0x8);
            f32 v310 = At<f32>(frame, 0x18);
            u64 v311 = At<u64>(frame, 0xC50);
            At<u64>(frame, 0xC58) = v311;
            m831 = v307;
            m834 = v308;
            m833 = v309;
            m830 = v310;
            m835 = r63;
            m836 = y63;
        } else {
            m831 = m820;
            m834 = m823;
            m833 = m822;
            m830 = m819;
            m835 = m824;
            m836 = m825;
        }
        u64 v312 = (u64)(s32)At<u32>(frame, 0x58);
        f32 t239 = -(m831);
        f32 t240 = -(m834);
        u32 v313 = At<u32>(frame, 0xA08);
        f32 t241 = -(m833);
        f32 m900;
        f32 m899;
        u32 m911;
        f32 m898;
        f32 m901;
        u64 m910;
        if ((u32)v312 == 0) {
            m900 = t239;
            m899 = t240;
            m911 = v313;
            m898 = m830;
            m901 = t241;
            m910 = m828;
        } else {
            u64 v314 = At<u64>(frame, 0x60);
            u64 t242 = (u64)(v314 + (v312 << 2));
            f32 m888;
            f32 m887;
            u32 m896;
            f32 m886;
            f32 m889;
            u64 m895;
            f32 l27 = m830;
            f32 l28 = t240;
            f32 l29 = t239;
            f32 l30 = t241;
            u64 l31 = m835;
            u64 l32 = m836;
            u64 l33 = v314;
            u64 l34 = m828;
            u64 l35 = (u64)v313;
            for (;;) {
                f32 v315 = At<f32>((void*)l33, 0x0);
                u32 t243 = (u32)((u32)l35 + 0x1u);
                At<f32>(frame, 0xC68) = l29;
                At<f32>(frame, 0xC6C) = l28;
                u32 v316 = (u32)At<u8>(frame, 0xA0C);
                f32 t244 = v315 - l27;
                At<f32>(frame, 0xC70) = l30;
                At<f32>(frame, 0xC74) = t244;
                u32 m874;
                f32 m865;
                f32 m867;
                f32 m866;
                f32 m868;
                f32 m869;
                u64 m870;
                u64 m871;
                u64 m873;
                if (t243 < 0x24u) {
                    m874 = v316;
                    m865 = l27;
                    m867 = l29;
                    m866 = l28;
                    m868 = l30;
                    m869 = t244;
                    m870 = l31;
                    m871 = l32;
                    m873 = l34;
                } else {
                    u32 m863;
                    f32 m854;
                    f32 m856;
                    f32 m855;
                    f32 m857;
                    f32 m858;
                    u64 m859;
                    u64 m860;
                    u64 m862;
                    if (v316 == 0) {
                        u64 v317 = At<u64>(frame, 0x20);
                        u64 t245 = (u64)(s32)t243;
                        At<f32>(frame, 0xC) = l28;
                        At<f32>(frame, 0x10) = l30;
                        At<f32>(frame, 0x8) = l29;
                        At<f32>(frame, 0x18) = l27;
                        At<u8>(frame, 0xA0C) = 0x1;
                        Pair2 p64 = ((Pair2 (*)(u64, u64))Fn_ReserveHeapPair16)(v317, t245);
                        u64 r64 = p64.x;
                        u64 y64 = p64.y;
                        u64 v318 = (u64)(s32)At<u32>(frame, 0xA10);
                        u64 m849;
                        u64 m850;
                        if ((u32)v318 == 0) {
                            m849 = r64;
                            m850 = y64;
                        } else {
                            u64 t246 = (u64)(v318 << 4);
                            u64 m842;
                            u64 m843;
                            u64 l36 = (u64)(u64)(frame + 0xA14);
                            u64 l37 = t246;
                            for (;;) {
                                u64 v319 = At<u64>(frame, 0x20);
                                Pair2 p65 = ((Pair2 (*)(u64, u64))Fn_710016C08C)(v319, l36);
                                u64 r65 = p65.x;
                                u64 y65 = p65.y;
                                u64 t247 = (u64)(l37 - 0x10ull);
                                if (l37 != 0x10ull) {
                                    u64 nl36 = (u64)((u64)l36 + 0x10);
                                    u64 nl37 = t247;
                                    l36 = nl36;
                                    l37 = nl37;
                                    continue;
                                } else {
                                    m842 = r65;
                                    m843 = y65;
                                    break;
                                }
                            }
                            m849 = m842;
                            m850 = m843;
                        }
                        u64 v320 = At<u64>(frame, 0xC50);
                        At<u64>(frame, 0xC58) = v320;
                        f32 v321 = At<f32>(frame, 0x18);
                        f32 v322 = At<f32>(frame, 0x8);
                        f32 v323 = At<f32>(frame, 0xC);
                        f32 v324 = At<f32>(frame, 0x10);
                        u32 v325 = (u32)At<u8>(frame, 0xA0C);
                        u64 v326 = At<u64>(frame, 0x40);
                        m863 = v325;
                        m854 = v321;
                        m856 = v322;
                        m855 = v323;
                        m857 = v324;
                        m858 = 0.0f;
                        m859 = m849;
                        m860 = m850;
                        m862 = v326;
                    } else {
                        m863 = v316;
                        m854 = l27;
                        m856 = l29;
                        m855 = l28;
                        m857 = l30;
                        m858 = t244;
                        m859 = l31;
                        m860 = l32;
                        m862 = l34;
                    }
                    m874 = m863;
                    m865 = m854;
                    m867 = m856;
                    m866 = m855;
                    m868 = m857;
                    m869 = m858;
                    m870 = m859;
                    m871 = m860;
                    m873 = m862;
                }
                f32 m876;
                f32 m877;
                f32 m878;
                f32 m879;
                u64 m881;
                u64 m882;
                if (m874 != 0) {
                    u64 v327 = At<u64>(frame, 0x20);
                    At<f32>(frame, 0x18) = m865;
                    At<f32>(frame, 0x8) = m867;
                    At<f32>(frame, 0xC) = m866;
                    At<f32>(frame, 0x10) = m868;
                    Pair2 p66 = ((Pair2 (*)(u64, u64))Fn_710016C08C)(v327, (u64)(u64)(frame + 0xC68));
                    u64 r66 = p66.x;
                    u64 y66 = p66.y;
                    f32 v328 = At<f32>(frame, 0xC);
                    f32 v329 = At<f32>(frame, 0x10);
                    f32 v330 = At<f32>(frame, 0x8);
                    f32 v331 = At<f32>(frame, 0x18);
                    u64 v332 = At<u64>(frame, 0xC50);
                    At<u64>(frame, 0xC58) = v332;
                    m876 = v331;
                    m877 = v328;
                    m878 = v330;
                    m879 = v329;
                    m881 = r66;
                    m882 = y66;
                } else {
                    u64 v333 = (u64)(s32)At<u32>(frame, 0xA10);
                    u64 t248 = (u64)((u64)(u64)((frame + 0xA14)) + (v333 << 4));
                    u64 v334 = At<u64>(frame, 0xC68);
                    u64 v335 = At<u64>(frame, 0xC70);
                    At<u64>((void*)t248, 0x0) = v334;
                    At<u64>((void*)t248, 0x8) = v335;
                    u32 v336 = At<u32>(frame, 0xA10);
                    u32 t249 = (u32)(v336 + 0x1u);
                    At<u32>(frame, 0xA10) = t249;
                    m876 = m865;
                    m877 = m866;
                    m878 = m867;
                    m879 = m868;
                    m881 = m870;
                    m882 = m871;
                }
                u32 v337 = At<u32>(frame, 0xA08);
                u32 t250 = (u32)(v337 + 0x1u);
                At<u32>(frame, 0xA08) = t250;
                if ((u64)((u64)l33 + 0x4) != t242) {
                    f32 nl27 = m876;
                    f32 nl28 = m877;
                    f32 nl29 = m878;
                    f32 nl30 = m879;
                    u64 nl31 = m881;
                    u64 nl32 = m882;
                    u64 nl33 = (u64)((u64)l33 + 0x4);
                    u64 nl34 = m873;
                    u64 nl35 = (u64)t250;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    continue;
                } else {
                    m888 = m878;
                    m887 = m877;
                    m896 = t250;
                    m886 = m876;
                    m889 = m879;
                    m895 = m873;
                    break;
                }
            }
            m900 = m888;
            m899 = m887;
            m911 = m896;
            m898 = m886;
            m901 = m889;
            m910 = m895;
        }
        u64 v338 = At<u64>(frame, 0x48);
        At<f32>(frame, 0xC68) = m900;
        At<f32>(frame, 0xC6C) = m899;
        f32 v339 = At<f32>((void*)v338, 0x20);
        u32 t251 = (u32)(m911 + 0x1u);
        u32 v340 = (u32)At<u8>(frame, 0xA0C);
        f32 t252 = v339 + 8000.0f;
        f32 t253 = t252 - m898;
        At<f32>(frame, 0xC70) = m901;
        At<f32>(frame, 0xC74) = t253;
        u32 m941;
        u32 m955;
        f32 m929;
        f32 m943;
        f32 m930;
        f32 m944;
        f32 m931;
        f32 m945;
        f32 m932;
        f32 m946;
        f32 m933;
        f32 m947;
        f32 m934;
        f32 m948;
        u64 m940;
        u64 m954;
        u64 m952;
        if (t251 < 0x24u) {
            m941 = v340;
            m929 = t253;
            m930 = m899;
            m931 = m900;
            m932 = m901;
            m933 = t252;
            m934 = 8000.0f;
            m940 = m910;
            goto tail4;
        }
        {
            u64 v341 = At<u64>(frame, 0x38);
            if (!(v340 != 0)) {
                u64 v342 = At<u64>(frame, 0x20);
                u64 t254 = (u64)(s32)t251;
                At<u8>(frame, 0xA0C) = 0x1;
                Floats4f r67 = ((Floats4f (*)(u64, u64))Fn_ReserveHeapPair16)(v342, t254);
                u64 v343 = (u64)(s32)At<u32>(frame, 0xA10);
                f32 m920;
                f32 m921;
                f32 m922;
                f32 m923;
                if ((u32)v343 == 0) {
                    m920 = r67.f0;
                    m921 = r67.f1;
                    m922 = r67.f2;
                    m923 = r67.f3;
                } else {
                    u64 t255 = (u64)(v343 << 4);
                    f32 m913;
                    f32 m914;
                    f32 m915;
                    f32 m916;
                    u64 l38 = t255;
                    u64 l39 = (u64)(u64)(frame + 0xA14);
                    for (;;) {
                        u64 v344 = At<u64>(frame, 0x20);
                        Floats4f r68 = ((Floats4f (*)(u64, u64))Fn_710016C08C)(v344, l39);
                        u64 t256 = (u64)(l38 - 0x10ull);
                        if (l38 != 0x10ull) {
                            u64 nl38 = t256;
                            u64 nl39 = (u64)((u64)l39 + 0x10);
                            l38 = nl38;
                            l39 = nl39;
                            continue;
                        } else {
                            m913 = r68.f0;
                            m914 = r68.f1;
                            m915 = r68.f2;
                            m916 = r68.f3;
                            break;
                        }
                    }
                    m920 = m913;
                    m921 = m914;
                    m922 = m915;
                    m923 = m916;
                }
                u64 v345 = At<u64>(frame, 0xC50);
                At<u64>(frame, 0xC58) = v345;
                u32 v346 = (u32)At<u8>(frame, 0xA0C);
                u64 v347 = At<u64>(frame, 0x40);
                m941 = v346;
                m929 = m920;
                m930 = m921;
                m931 = m922;
                m932 = m923;
                m933 = 0.0f;
                m934 = 0.0f;
                m940 = v347;
                goto tail4;
            }
            m955 = v340;
            m943 = t253;
            m944 = m899;
            m945 = m900;
            m946 = m901;
            m947 = t252;
            m948 = 8000.0f;
            m954 = m910;
            m952 = v341;
            goto tail5;
        }
        tail4:;
        {
            u64 v348 = At<u64>(frame, 0x38);
            m955 = m941;
            m943 = m929;
            m944 = m930;
            m945 = m931;
            m946 = m932;
            m947 = m933;
            m948 = m934;
            m954 = m940;
            m952 = v348;
        }
        tail5:;
        f32 m957;
        f32 m958;
        f32 m959;
        f32 m960;
        f32 m961;
        f32 m962;
        if (m955 != 0) {
            u64 v349 = At<u64>(frame, 0x20);
            Floats4f r69 = ((Floats4f (*)(u64, u64))Fn_710016C08C)(v349, (u64)(u64)(frame + 0xC68));
            u64 v350 = At<u64>(frame, 0xC50);
            At<u64>(frame, 0xC58) = v350;
            m957 = r69.f0;
            m958 = r69.f1;
            m959 = r69.f2;
            m960 = r69.f3;
            m961 = 0.0f;
            m962 = 0.0f;
        } else {
            u64 v351 = (u64)(s32)At<u32>(frame, 0xA10);
            u64 t257 = (u64)((u64)(u64)((frame + 0xA14)) + (v351 << 4));
            u64 v352 = At<u64>(frame, 0xC68);
            u64 v353 = At<u64>(frame, 0xC70);
            At<u64>((void*)t257, 0x0) = v352;
            At<u64>((void*)t257, 0x8) = v353;
            u32 v354 = At<u32>(frame, 0xA10);
            u32 t258 = (u32)(v354 + 0x1u);
            At<u32>(frame, 0xA10) = t258;
            m957 = m943;
            m958 = m944;
            m959 = m945;
            m960 = m946;
            m961 = m947;
            m962 = m948;
        }
        u32 v355 = At<u32>(frame, 0xA08);
        At<u64>(frame, 0xC68) = 0x0;
        At<u64>(frame, 0xC70) = 0x0;
        u32 t259 = (u32)(v355 + 0x1u);
        At<u32>(frame, 0xA08) = t259;
        u64 v356 = At<u64>(frame, 0x48);
        Floats4f r70 = Fn_7100164C90(m954, m952, (frame + 0x48), (frame + 0xC0), (frame + 0xE0), (u8*)v356 + 0x50, (frame + 0xC68), 0x0, (frame + 0x68));
        u32 v357 = At<u32>(frame, 0x30);
        if (v357 != 0) {
            u64 v358 = At<u64>(frame, 0x48);
            At<u64>(frame, 0xC68) = 0x0;
            At<u64>(frame, 0xC70) = 0x0;
            Fn_7100164C90(m954, m952, (frame + 0x48), (frame + 0xC0), (frame + 0xE0), (u8*)v358 + 0xA0, (u8*)v358 + 0x60, 0x1, (frame + 0xC68));
        }
        u64 v359 = At<u64>((void*)m954, 0x978);
        u64 v360 = At<u64>(G_7101823830, 0);
        u64 v361 = At<u64>((void*)v360, 0x0);
        Floats4f r72 = ((Floats4f (*)(void*, u64))v361)((u8*)v359 + 0x28, 0x12);
        At<void*>(frame, 0xC0) = G_7101786348;
        Fn_7100164164((frame + 0xE0));
        u64 v362 = At<u64>(frame, 0x60);
        if (v362 != 0) {
            u64 v363 = At<u64>(G_710182C348, 0x10);
            u64 v364 = At<u64>(G_710182C348, 0);
            u64 t260 = (u64)(v362 - v364);
            u64 t261 = (u64)(t260 >> 17);
            u64 t262 = (u64)(t261 & 0x7FFFFFFFFFF8ull);
            u64 t263 = (u64)((u8*)v363) + t262;
            u64 v365 = At<u64>((void*)t263, 0x0);
            u64 v366 = At<u64>(G_710182C348, 0x20);
            u64 t264 = (u64)((v365 == 0x0ull) ? v366 : v365);
            if (!(t264 == 0)) {
                u64 v367 = At<u64>((void*)t264, 0x0);
                u64 v368 = At<u64>((void*)v367, 0x30);
                ((void (*)(u64, u64))v368)(t264, v362);
            }
        }
        m997 = 0x1;
    }
    tail1:;
    return m997;
}
