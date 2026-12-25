// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): equiv 0 different at 75/71 %, 25 inputs; only note is s0 at return (the
// original leaves its placeholder there; the function returns no float).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_71001A0508(u64) __asm__("Fn_71001A0508");
Floats4f Fn_71001A2F64(void*, u64) __asm__("Fn_71001A2F64");
u64 Fn_71001BAB54(u64, void*) __asm__("Fn_71001BAB54");
u64 Fn_71001BAD50(void*) __asm__("Fn_71001BAD50");
Floats4f Fn_7100875C88(void*, void*) __asm__("Fn_7100875C88");
Floats4f Fn_Init1A3080(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
void Fn_Init1A43A4(u64, void*, void*) __asm__("_Z10Init1A43A4P9Obj1A43A4PhS1_f");
u64 Fn_Requirements1A0474_IsMissing(u64, u64, u64) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");
Floats4f Fn_ReserveHeapShared1BADCC(void*, u64) __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1BA6EC {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x14AB4];
    u32 mUnk14AE0;  // 0x14AE0
    u8 mPad14AE4[0x4];
    u64 mUnk14AE8;  // 0x14AE8
};

u32 Fn_71001BA6EC(Obj1BA6EC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9, f32 f0) __asm__("Fn_71001BA6EC");

// 0x71001BA6EC
u32 Fn_71001BA6EC(Obj1BA6EC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u32 a9, f32 f0) {
    alignas(8) u8 loc8[0x68];
    alignas(16) u8 loc70[0x4E0];
    At<u64>(loc8, 0x18) = a1;
    At<u32>(loc8, 0x44) = (u32)a4;
    At<void*>(loc8, 0x0) = (u8*)self + 0x14AE0;
    At<void*>(loc70, 0x460) = (loc70 + 0x250);
    u64 v0 = self->mUnk14AE8;
    u64 v1 = (u64)(s32)self->mUnk14AE0;
    At<u64>(loc8, 0x20) = a6;
    At<u64>(loc8, 0x28) = a7;
    At<u32>(loc70, 0x240) = 0x0;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
    At<u8>(loc70, 0x244) = 0x0;
    u64 t1 = (u64)(t0 - 0x58ull);
    At<u32>(loc70, 0x248) = 0x0;
    At<u64>(loc70, 0x450) = 0x0;
    At<u64>(loc70, 0x458) = 0x0;
    Fn_Init1A43A4(t1, (loc70 + 0x240), a2);
    u32 v2 = At<u32>(loc70, 0x240);
    f32 m216;
    f32 m217;
    f32 m218;
    if ((s32)v2 < (s32)0x1u) {
        m216 = JUNK_S(4);
        m217 = JUNK_S(5);
        m218 = JUNK_S(6);
    } else {
        At<u32>(loc8, 0x30) = (u32)(u32)(u64)a9;
        At<void*>(loc8, 0x38) = (loc70 + 0x28);
        u32 t2 = (u32)((u32)a3 & 0xFFFFu);
        At<u32>(loc8, 0x34) = t2;
        u32 t3 = (u32)((u32)a3 & 0x6u);
        At<u32>(loc8, 0x10) = (u32)(u32)(u64)a8;
        At<u32>(loc8, 0x14) = t3;
        u32 t4 = (u32)(((u32)(u32)(u64)a8 == 0x1u) ? 1 : 0);
        u32 t5 = (u32)(t4 | (u32)a5);
        At<u32>(loc8, 0xC) = t5;
        f32 m197;
        f32 m198;
        f32 m199;
        u64 l0 = (u64)(u32)a5;
        u64 l1 = (u64)(u32)a3;
        u64 l2 = 0x0;
        u64 l3 = (u64)v2;
        for (;;) {
            u64 v3 = At<u64>(loc70, 0x460);
            u64 t6 = (u64)((u8*)v3) + (l2 << 3);
            u64 v4 = At<u64>((void*)t6, 0x0);
            u32 v5 = At<u32>((void*)v4, 0x0);
            u64 m191;
            u64 m185;
            u64 m189;
            f32 m179;
            f32 m180;
            f32 m181;
            if ((s32)v5 < (s32)0x1u) {
                m191 = l3;
                m185 = l0;
                m189 = l1;
                m179 = JUNK_S(4);
                m180 = JUNK_S(5);
                m181 = JUNK_S(6);
            } else {
                u64 m168;
                u64 m171;
                f32 m162;
                f32 m163;
                f32 m164;
                u64 l4 = l0;
                u64 l5 = 0x0;
                u64 l6 = l1;
                for (;;) {
                    u64 v6 = At<u64>((void*)v4, 0x8);
                    u32 v7 = self->mUnk28;
                    u64 t7 = (u64)((u8*)v6) + (l5 << 3);
                    u64 v8 = At<u64>((void*)t7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x150);
                    At<u64>(loc70, 0x478) = v8;
                    u32 v10 = At<u32>((void*)v9, 0x14);
                    u64 m151;
                    u64 m154;
                    f32 m145;
                    f32 m146;
                    f32 m147;
                    if (v10 != v7) {
                        At<u32>((void*)v9, 0x14) = v7;
                        u32 v11 = At<u32>(loc8, 0x30);
                        u64 v12 = At<u64>(loc8, 0x38);
                        At<u32>(loc70, 0x18) = 0x0;
                        At<u8>(loc70, 0x1C) = 0x0;
                        At<u32>(loc70, 0x20) = 0x0;
                        At<u64>(loc70, 0x228) = 0x0;
                        At<u64>(loc70, 0x230) = 0x0;
                        At<u64>(loc70, 0x238) = v12;
                        u64 m34;
                        u64 m36;
                        u64 m38;
                        if (v11 != 0x1u) {
                            goto tail0;
                        }
                        {
                            u64 v13 = At<u64>((void*)v8, 0x20);
                            if (!(v13 != 0)) {
                                goto tail0;
                            }
                            u32 v14 = At<u32>((void*)v13, 0x610);
                            if (v14 == 0) {
                                goto tail0;
                            }
                            u64 v15 = At<u64>(loc8, 0x0);
                            u64 v16 = (u64)(s32)At<u32>((void*)v15, 0xAAC);
                            At<u64>(loc70, 0x8) = 0x0;
                            At<u64>(loc70, 0x10) = 0x0;
                            Floats4f r1 = Fn_ReserveHeapShared1BADCC((loc70 + 0x8), v16);
                            u64 v17 = At<u64>(loc70, 0x478);
                            Floats4f r2 = Fn_Init1A3080(v17, (loc70 + 0x8), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
                            u64 xj2_1 = JUNK_X(1);
                            u64 v18 = (u64)(s32)At<u32>(loc70, 0x8);
                            f32 m19;
                            f32 m20;
                            f32 m21;
                            f32 m22;
                            u64 m24;
                            u64 m26;
                            if ((u32)v18 == 0) {
                                m19 = r2.f0;
                                m20 = r2.f1;
                                m21 = r2.f2;
                                m22 = r2.f3;
                                m24 = l4;
                                m26 = l6;
                            } else {
                                u64 v19 = At<u64>(loc70, 0x10);
                                u64 t8 = (u64)(v18 << 4);
                                u32 v20 = At<u32>(loc70, 0x18);
                                f32 m9;
                                f32 m10;
                                f32 m11;
                                f32 m12;
                                u64 m14;
                                u64 m16;
                                u64 l7 = xj2_1;
                                u64 l8 = v19;
                                u64 l9 = t8;
                                u64 l10 = (u64)v20;
                                for (;;) {
                                    u32 v21 = (u32)At<u8>(loc70, 0x1C);
                                    u32 m0;
                                    if (v21 != 0) {
                                        u32 v22 = At<u32>(loc70, 0x22C);
                                        m0 = v22;
                                    } else {
                                        m0 = 0x40;
                                    }
                                    if ((s32)(u32)l10 >= (s32)m0) {
                                        m9 = JUNK_S(0);
                                        m10 = JUNK_S(1);
                                        m11 = JUNK_S(2);
                                        m12 = JUNK_S(3);
                                        m14 = l8;
                                        m16 = l9;
                                        break;
                                    } else {
                                        u64 v23 = At<u64>((void*)l8, 0x0);
                                        u32 t9 = (u32)((u32)l10 + 0x1u);
                                        u64 t10 = (u64)(s32)t9;
                                        At<u64>(loc70, 0x0) = v23;
                                        Floats4f r3 = Fn_71001A2F64((loc70 + 0x18), t10);
                                        u64 xj3_1 = JUNK_X(1);
                                        u32 v24 = (u32)At<u8>(loc70, 0x1C);
                                        u64 m6;
                                        f32 m1;
                                        f32 m2;
                                        f32 m3;
                                        f32 m4;
                                        if (v24 != 0) {
                                            Floats4f r4 = Fn_7100875C88((loc70 + 0x228), (loc70 + 0x0));
                                            u64 xj4_1 = JUNK_X(1);
                                            u64 v25 = At<u64>(loc70, 0x230);
                                            At<u64>(loc70, 0x238) = v25;
                                            m6 = xj4_1;
                                            m1 = r4.f0;
                                            m2 = r4.f1;
                                            m3 = r4.f2;
                                            m4 = r4.f3;
                                        } else {
                                            u64 v26 = (u64)(s32)At<u32>(loc70, 0x20);
                                            u64 v27 = At<u64>(loc8, 0x38);
                                            u64 t11 = (u64)((u8*)v27) + (v26 << 3);
                                            At<u64>((void*)t11, 0x0) = v23;
                                            u32 v28 = At<u32>(loc70, 0x20);
                                            u32 t12 = (u32)(v28 + 0x1u);
                                            At<u32>(loc70, 0x20) = t12;
                                            m6 = xj3_1;
                                            m1 = r3.f0;
                                            m2 = r3.f1;
                                            m3 = r3.f2;
                                            m4 = r3.f3;
                                        }
                                        u32 v29 = At<u32>(loc70, 0x18);
                                        u64 t13 = (u64)(l9 - 0x10ull);
                                        u32 t14 = (u32)(v29 + 0x1u);
                                        At<u32>(loc70, 0x18) = t14;
                                        if (l9 != 0x10ull) {
                                            u64 nl7 = m6;
                                            u64 nl8 = (u64)((u64)l8 + 0x10);
                                            u64 nl9 = t13;
                                            u64 nl10 = (u64)t14;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m9 = m1;
                                            m10 = m2;
                                            m11 = m3;
                                            m12 = m4;
                                            m14 = (u64)((u64)l8 + 0x10);
                                            m16 = t13;
                                            break;
                                        }
                                    }
                                }
                                m19 = m9;
                                m20 = m10;
                                m21 = m11;
                                m22 = m12;
                                m24 = m14;
                                m26 = m16;
                            }
                            u64 r5 = Fn_71001BAD50((loc70 + 0x8));
                            m34 = r5;
                            m36 = m24;
                            m38 = m26;
                            goto tail2;
                        }
                        tail0:;
                        {
                            u64 r6 = Fn_71001BAB54((u64)(u64)(loc70 + 0x18), (loc70 + 0x478));
                            m34 = r6;
                            m36 = l4;
                            m38 = l6;
                        }
                        tail2:;
                        u64 v30 = (u64)(s32)At<u32>(loc70, 0x18);
                        f32 m107;
                        f32 m108;
                        f32 m109;
                        u64 m112;
                        u64 m115;
                        if ((u32)v30 == 0) {
                            m107 = JUNK_S(4);
                            m108 = JUNK_S(5);
                            m109 = JUNK_S(6);
                            m112 = m36;
                            m115 = m38;
                        } else {
                            u64 v31 = At<u64>(loc70, 0x238);
                            u64 t15 = (u64)(v30 << 3);
                            f32 m92;
                            f32 m93;
                            f32 m94;
                            u64 m97;
                            u64 m100;
                            u64 l11 = m34;
                            u64 l12 = t15;
                            u64 l13 = v31;
                            for (;;) {
                                u64 v32 = At<u64>((void*)l13, 0x0);
                                At<u64>(loc70, 0x8) = v32;
                                u32 v33 = At<u32>((void*)v32, 0x40);
                                u32 v34 = At<u32>(loc8, 0x34);
                                u32 t16 = (u32)(v34 & v33);
                                u32 v35 = At<u32>(loc8, 0x44);
                                u32 t17 = (u32)(v35 & (v33 >> 16));
                                u64 m85;
                                f32 m82;
                                f32 m83;
                                f32 m84;
                                if ((t16 != 0x0u) ? t17 == 0x0u : 1) {
                                    m85 = l11;
                                    m82 = JUNK_S(4);
                                    m83 = JUNK_S(5);
                                    m84 = JUNK_S(6);
                                } else {
                                    u32 v36 = At<u32>((void*)v32, 0x80);
                                    f64 v37 = At<f64>((void*)v32, 0x78);
                                    u32 v38 = At<u32>(a2, 0x14);
                                    f64 v39 = At<f64>(a2, 0xC);
                                    f64 t18 = __builtin_bit_cast(f64, (u64)v36);
                                    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0))), 1));
                                    f64 t20 = __builtin_bit_cast(f64, (u64)v38);
                                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0))), 1));
                                    u64 v40 = At<u64>((void*)v32, 0x6C);
                                    u64 v41 = At<u64>((void*)v32, 0x74);
                                    v4f t22 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), t21));
                                    u64 v42 = At<u64>(a2, 0x0);
                                    u64 v43 = At<u64>(a2, 0x8);
                                    v4f t23 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t19));
                                    v4f t24 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t22), vreinterpretq_u32_f32(t23)));
                                    v4f t25 = vsetq_lane_f32(0.0f, t24, 3);
                                    v4f t26 = vextq_f32(t25, t25, 2);
                                    v4f t27 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t26), vreinterpretq_u32_f32(t24)))), vdup_n_f32(0));
                                    v4f t28 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t27)), vget_low_u32(vreinterpretq_u32_f32(t27))), vdup_n_u32(0)));
                                    u32 t29 = __builtin_bit_cast(u32, vgetq_lane_f32(t28, 0));
                                    u64 m76;
                                    f32 m73;
                                    f32 m74;
                                    f32 m75;
                                    if (t29 != 0) {
                                        m76 = l11;
                                        m73 = JUNK_S(4);
                                        m74 = JUNK_S(5);
                                        m75 = JUNK_S(6);
                                    } else {
                                        u64 v44 = At<u64>(loc8, 0x20);
                                        u64 v45 = At<u64>(loc8, 0x28);
                                        At<u64>(loc8, 0x48) = v42;
                                        At<u64>(loc8, 0x50) = v43;
                                        At<u64>(loc8, 0x58) = __builtin_bit_cast(u64, v39);
                                        At<u64>(loc8, 0x60) = 0x0;
                                        u64 r7 = Fn_Requirements1A0474_IsMissing(v32, v44, v45);
                                        u64 v46 = At<u64>(loc8, 0x48);
                                        u64 v47 = At<u64>(loc8, 0x50);
                                        u64 v48 = At<u64>(loc8, 0x58);
                                        u64 v49 = At<u64>(loc8, 0x60);
                                        u64 m66;
                                        f32 m63;
                                        f32 m64;
                                        f32 m65;
                                        if ((((u32)r7 >> 0) & 1) != 0) {
                                            m66 = r7;
                                            m63 = JUNK_S(4);
                                            m64 = JUNK_S(5);
                                            m65 = JUNK_S(6);
                                        } else {
                                            f32 v50 = At<f32>((void*)v32, 0x4C);
                                            f32 v51 = At<f32>((void*)v32, 0x50);
                                            f32 t30 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 1);
                                            f32 t31 = __builtin_bit_cast(f32, v38);
                                            f32 t32 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 1);
                                            u32 v52 = At<u32>(loc8, 0x14);
                                            f32 t33 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 2);
                                            f32 t34 = (v50 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v46) : __builtin_bit_cast(f32, (u32)v48);
                                            f32 t35 = (v51 >= 0.0f) ? t30 : t32;
                                            f32 v53 = At<f32>((void*)v32, 0x54);
                                            f32 t36 = (v53 >= 0.0f) ? t33 : t31;
                                            f32 m41;
                                            f32 m42;
                                            f32 m43;
                                            f32 m44;
                                            f32 m45;
                                            f32 m46;
                                            u64 m55;
                                            f32 m52;
                                            f32 m53;
                                            f32 m54;
                                            if (v52 != 0) {
                                                u32 v54 = At<u32>(loc8, 0xC);
                                                if (((v54 >> 0) & 1) != 0) {
                                                    m41 = v50;
                                                    m42 = t34;
                                                    m43 = t35;
                                                    m44 = t36;
                                                    m45 = t31;
                                                    m46 = __builtin_bit_cast(f32, (u32)v46);
                                                    goto tail4;
                                                }
                                                u32 v55 = At<u32>(loc8, 0x10);
                                                if (v55 == 0) {
                                                    goto tail3;
                                                }
                                            } else {
                                                u32 v56 = At<u32>(loc8, 0x10);
                                                if (!(v56 != 0)) {
                                                    goto tail3;
                                                }
                                                u32 v57 = At<u32>(loc8, 0x10);
                                                if (v57 == 0x1u) {
                                                    m41 = v50;
                                                    m42 = t34;
                                                    m43 = t35;
                                                    m44 = t36;
                                                    m45 = t31;
                                                    m46 = __builtin_bit_cast(f32, (u32)v46);
                                                    goto tail4;
                                                }
                                            }
                                            m55 = r7;
                                            m52 = t35;
                                            m53 = t36;
                                            m54 = t31;
                                            goto tail7;
                                            tail3:;
                                            {
                                                f32 v58 = At<f32>((void*)v32, 0x60);
                                                f32 v59 = At<f32>((void*)v32, 0x64);
                                                f32 t37 = t35 - v59;
                                                f32 t38 = t34 - v58;
                                                f32 v60 = At<f32>((void*)v32, 0x68);
                                                f32 t39 = t36 - v60;
                                                f32 t40 = t37 * v51;
                                                f32 t41 = __builtin_elementwise_fma(t38, v50, t40);
                                                f32 t42 = __builtin_elementwise_fma(t39, v53, t41);
                                                if (!(!(t42 < 30.0f))) {
                                                    m41 = t42;
                                                    m42 = t38;
                                                    m43 = t37;
                                                    m44 = t39;
                                                    m45 = t40;
                                                    m46 = v59;
                                                    goto tail4;
                                                }
                                                m55 = r7;
                                                m52 = t37;
                                                m53 = t39;
                                                m54 = t40;
                                                goto tail7;
                                            }
                                            tail4:;
                                            {
                                                u64 v61 = At<u64>(loc8, 0x18);
                                                Floats4f r8 = Fn_71001A0508(v61);
                                                u64 r9 = Fn_71001BAB54(v61, (loc70 + 0x8));
                                                m55 = r9;
                                                m52 = JUNK_S(4);
                                                m53 = JUNK_S(5);
                                                m54 = JUNK_S(6);
                                                goto tail7;
                                            }
                                            tail7:;
                                            m66 = m55;
                                            m63 = m52;
                                            m64 = m53;
                                            m65 = m54;
                                        }
                                        m76 = m66;
                                        m73 = m63;
                                        m74 = m64;
                                        m75 = m65;
                                    }
                                    m85 = m76;
                                    m82 = m73;
                                    m83 = m74;
                                    m84 = m75;
                                }
                                u64 t43 = (u64)(l12 - 0x8ull);
                                if (l12 != 0x8ull) {
                                    u64 nl11 = m85;
                                    u64 nl12 = t43;
                                    u64 nl13 = (u64)((u64)l13 + 0x8);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m92 = m82;
                                    m93 = m83;
                                    m94 = m84;
                                    m97 = t43;
                                    m100 = v32;
                                    break;
                                }
                            }
                            m107 = m92;
                            m108 = m93;
                            m109 = m94;
                            m112 = m97;
                            m115 = m100;
                        }
                        u64 v62 = At<u64>(loc70, 0x230);
                        f32 m134;
                        f32 m135;
                        f32 m136;
                        if (v62 == 0) {
                            m134 = m107;
                            m135 = m108;
                            m136 = m109;
                        } else {
                            u64 v63 = At<u64>(G_710182C348, 0x10);
                            u64 v64 = At<u64>(G_710182C348, 0);
                            u64 t44 = (u64)(v62 - v64);
                            u64 t45 = (u64)(t44 >> 17);
                            u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                            u64 t47 = (u64)((u8*)v63) + t46;
                            u64 v65 = At<u64>((void*)t47, 0x0);
                            u64 v66 = At<u64>(G_710182C368, 0);
                            u64 t48 = (u64)((v65 == 0x0ull) ? v66 : v65);
                            f32 m123;
                            f32 m124;
                            f32 m125;
                            if (t48 == 0) {
                                m123 = m107;
                                m124 = m108;
                                m125 = m109;
                            } else {
                                u64 v67 = At<u64>((void*)t48, 0x0);
                                u64 v68 = At<u64>((void*)v67, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v68)(t48, v62, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m107, m108, m109, JUNK_S(7));
                                m123 = JUNK_S(4);
                                m124 = JUNK_S(5);
                                m125 = JUNK_S(6);
                            }
                            m134 = m123;
                            m135 = m124;
                            m136 = m125;
                        }
                        m151 = m112;
                        m154 = m115;
                        m145 = m134;
                        m146 = m135;
                        m147 = m136;
                    } else {
                        m151 = l4;
                        m154 = l6;
                        m145 = JUNK_S(4);
                        m146 = JUNK_S(5);
                        m147 = JUNK_S(6);
                    }
                    u64 v69 = (u64)(s32)At<u32>((void*)v4, 0x0);
                    if ((s64)(u64)((u64)l5 + 0x1) < (s64)v69) {
                        u64 nl4 = m151;
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        u64 nl6 = m154;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m168 = m151;
                        m171 = m154;
                        m162 = m145;
                        m163 = m146;
                        m164 = m147;
                        break;
                    }
                }
                u32 v70 = At<u32>(loc70, 0x240);
                m191 = (u64)v70;
                m185 = m168;
                m189 = m171;
                m179 = m162;
                m180 = m163;
                m181 = m164;
            }
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)(u32)m191) {
                u64 nl0 = m185;
                u64 nl1 = m189;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = m191;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m197 = m179;
                m198 = m180;
                m199 = m181;
                break;
            }
        }
        m216 = m197;
        m217 = m198;
        m218 = m199;
    }
    u32 v71 = self->mUnk28;
    u32 t49 = (u32)(v71 + 0x1u);
    u64 v72 = At<u64>(loc70, 0x458);
    self->mUnk28 = t49;
    u64 v73 = At<u64>(loc8, 0x18);
    u32 v74 = At<u32>((void*)v73, 0x0);
    if (v72 != 0) {
        u64 v75 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v76 = At<u64>(G_710182C348, 0);  // cold
        u64 t50 = (u64)(v72 - v76);  // cold
        u64 t51 = (u64)(t50 >> 17);  // cold
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t53 = (u64)((u8*)v75) + t52;  // cold
        u64 v77 = At<u64>((void*)t53, 0x0);  // cold
        u64 v78 = At<u64>(G_710182C368, 0);  // cold
        u64 t54 = (u64)((v77 == 0x0ull) ? v78 : v77);  // cold
        if (!(t54 == 0)) {  // cold
            u64 v79 = At<u64>((void*)t54, 0x0);  // cold
            u64 v80 = At<u64>((void*)v79, 0x30);  // cold
            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v80)(t54, v72, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m216, m217, m218, JUNK_S(7));  // cold
        }
    }
    return v74;
}
