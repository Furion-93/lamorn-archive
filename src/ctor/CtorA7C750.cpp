// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern u8 G_71013BE69C[] __asm__("g_71013BE69C");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern const f32 G_71013BE870 __asm__("g_71013BE870");
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC");
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEE60[] __asm__("g_71013BEE60");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_7100030DE0(u64, void*) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
Pair2 Fn_71001C6F2C(void*, u64) __asm__("Fn_71001C6F2C");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_PointRef03CD70_WorldPos(u64, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
void Fn_RandomVecA7D544(void*, void*) __asm__("_Z15RandomVecA7D544PjP10Vec3A7D544");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA7C750 {
    u32 mUnk00;  // 0x00
};

void InitA7C750(ObjA7C750* self, u8* a1, u8* a2, u64 a3, u8* a4, f32 f0);

// 0x7100A7C750
void InitA7C750(ObjA7C750* self, u8* a1, u8* a2, u64 a3, u8* a4, f32 f0) {
    alignas(4) u8 locC[0x60];
    alignas(4) u8 loc6C[0x114];
    u64 v0 = At<u64>(a1, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(a4, 0x0);
        u32 v2 = (u32)At<u8>(a4, 0x4);
        u32 t0 = (u32)(v1 + (u32)a3);
        u64 m27;
        u64 m42;
        if (v2 != 0) {
            m27 = (u64)(u64)a1;
            goto tail0;
        }
        {
            u64 m21;
            u64 m24;
            if (t0 >= 0x81u) {
                At<u8>(a4, 0x4) = 0x1;
                u64 v3 = (u64)(s32)At<u32>(a4, 0x614);
                u64 m9;
                u64 m10;
                if (v3 < (u64)t0) {
                    u64 t1 = (u64)((u64)t0 + ((u64)t0 << 1));
                    u64 t2 = (u64)(t1 << 2);
                    u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                    u64 v4 = At<u64>(a4, 0x618);
                    u64 v5 = (u64)(s32)At<u32>(a4, 0x610);
                    u64 m3;
                    if ((u32)v5 != 0) {
                        u64 t3 = (u64)&((u16*)(v5))[v5];
                        u64 t4 = (u64)(t3 << 2);
                        u64 l0 = v4;
                        u64 l1 = t4;
                        u64 l2 = r0;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l0, 0x0);
                            u64 t5 = (u64)(l1 - 0xCull);
                            u32 v7 = At<u32>((void*)l0, 0x8);
                            At<u32>((void*)l2, 0x8) = v7;
                            At<u64>((void*)l2, 0x0) = v6;
                            if (l1 != 0xCull) {
                                u64 nl0 = (u64)((u64)l0 + 0xC);
                                u64 nl1 = t5;
                                u64 nl2 = (u64)((u64)l2 + 0xC);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v8 = At<u64>(a4, 0x618);
                        m3 = v8;
                    } else {
                        m3 = v4;
                    }
                    u64 m7;
                    u64 m8;
                    if (m3 != 0) {
                        u64 v9 = At<u64>(G_710182C348, 0x10);
                        u64 v10 = At<u64>(G_710182C348, 0);
                        u64 t6 = (u64)(m3 - v10);
                        u64 t7 = (u64)(t6 >> 17);
                        u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                        u64 t9 = (u64)((u8*)v9) + t8;
                        u64 v11 = At<u64>((void*)t9, 0x0);
                        u64 v12 = At<u64>(G_710182C348, 0x20);
                        u64 t10 = (u64)((v11 == 0x0ull) ? v12 : v11);
                        u64 m5;
                        u64 m6;
                        if (t10 == 0) {
                            m5 = t10;
                            m6 = m3;
                        } else {
                            u64 v13 = At<u64>((void*)t10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x30);
                            Pair2 p1 = ((Pair2 (*)(u64, u64))v14)(t10, m3);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m5 = r1;
                            m6 = y1;
                        }
                        m7 = m5;
                        m8 = m6;
                    } else {
                        m7 = r0;
                        m8 = m3;
                    }
                    At<u64>(a4, 0x618) = r0;
                    At<u32>(a4, 0x614) = t0;
                    m9 = m7;
                    m10 = m8;
                } else {
                    m9 = (u64)(u64)self;
                    m10 = (u64)(u64)a1;
                }
                u64 v15 = (u64)(s32)At<u32>(a4, 0x8);
                u64 m19;
                if ((u32)v15 != 0) {
                    u64 t11 = (u64)&((u16*)(v15))[v15];
                    u64 t12 = (u64)(t11 << 2);
                    u64 m16;
                    u64 l3 = m9;
                    u64 l4 = (u64)((u64)a4 + 0xC);
                    u64 l5 = t12;
                    for (;;) {
                        Pair2 p2 = Fn_71001C6F2C((u8*)a4 + 0x610, l4);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 t13 = (u64)(l5 - 0xCull);
                        if (l5 == 0xCull) {
                            m16 = y2;
                            break;
                        } else {
                            u64 nl3 = r2;
                            u64 nl4 = (u64)((u64)l4 + 0xC);
                            u64 nl5 = t13;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m19 = m16;
                } else {
                    m19 = m10;
                }
                u64 v16 = At<u64>(a4, 0x618);
                At<u64>(a4, 0x620) = v16;
                u32 v17 = (u32)At<u8>(a4, 0x4);
                if (v17 == 0) {
                    m21 = m19;
                    goto tail1;
                } else {
                    m27 = m19;
                    goto tail0;
                }
            } else {
                m21 = (u64)(u64)a1;
                goto tail1;
            }
            tail1:;
            {
                At<u32>(a4, 0x8) = t0;
                m24 = m21;
            }
            m42 = m24;
            goto tail3;
        }
        tail0:;
        {
            u64 v18 = (u64)(s32)At<u32>(a4, 0x614);
            u64 m40;
            u64 m39;
            if (v18 < (u64)t0) {
                u64 t14 = (u64)((u64)t0 + ((u64)t0 << 1));
                u64 t15 = (u64)(t14 << 2);
                u64 r3 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                u64 v19 = At<u64>(a4, 0x618);
                u64 v20 = (u64)(s32)At<u32>(a4, 0x610);
                u64 m32;
                if ((u32)v20 != 0) {
                    u64 t16 = (u64)&((u16*)(v20))[v20];
                    u64 t17 = (u64)(t16 << 2);
                    u64 l6 = v19;
                    u64 l7 = t17;
                    u64 l8 = r3;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l6, 0x0);
                        u64 t18 = (u64)(l7 - 0xCull);
                        u32 v22 = At<u32>((void*)l6, 0x8);
                        At<u32>((void*)l8, 0x8) = v22;
                        At<u64>((void*)l8, 0x0) = v21;
                        if (l7 != 0xCull) {
                            u64 nl6 = (u64)((u64)l6 + 0xC);
                            u64 nl7 = t18;
                            u64 nl8 = (u64)((u64)l8 + 0xC);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v23 = At<u64>(a4, 0x618);
                    m32 = v23;
                } else {
                    m32 = v19;
                }
                u64 m37;
                if (m32 != 0) {
                    u64 v24 = At<u64>(G_710182C348, 0x10);
                    u64 v25 = At<u64>(G_710182C348, 0);
                    u64 t19 = (u64)(m32 - v25);
                    u64 t20 = (u64)(t19 >> 17);
                    u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                    u64 t22 = (u64)((u8*)v24) + t21;
                    u64 v26 = At<u64>((void*)t22, 0x0);
                    u64 v27 = At<u64>(G_710182C348, 0x20);
                    u64 t23 = (u64)((v26 == 0x0ull) ? v27 : v26);
                    u64 m35;
                    if (t23 == 0) {
                        m35 = m32;
                    } else {
                        u64 v28 = At<u64>((void*)t23, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x30);
                        Pair2 p4 = ((Pair2 (*)(u64, u64))v29)(t23, m32);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m35 = y4;
                    }
                    m37 = m35;
                } else {
                    m37 = m32;
                }
                At<u64>(a4, 0x618) = r3;
                At<u32>(a4, 0x614) = t0;
                m40 = r3;
                m39 = m37;
            } else {
                u64 v30 = At<u64>(a4, 0x618);
                m40 = v30;
                m39 = m27;
            }
            At<u32>(a4, 0x610) = t0;
            At<u64>(a4, 0x620) = m40;
            m42 = m39;
        }
        tail3:;
        At<u32>(a4, 0x0) = t0;
        u64 v31 = At<u64>(a1, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x10);
        u64 r5 = ((u64 (*)(u64, u64))v33)(v31, m42);
        if ((u32)r5 != 0x6EDE23E6u) {
            if ((s32)(u32)r5 > (s32)0xF80976BCu) {
                if ((u32)r5 != 0x6C7E0AEu) {
                    if ((u32)r5 != 0x32FA4C2Du) {
                        if (!((u32)r5 != 0xF80976BDu)) {
                            u64 v34 = At<u64>(a1, 0x0);
                            Floats3f r6 = Fn_PointRef03CD70_WorldPos(v34, a2);
                            if (!((u32)a3 == 0)) {
                                u64 l9 = (u64)v1;
                                u64 l10 = (u64)(u32)a3;
                                for (;;) {
                                    u64 v35 = At<u64>(a4, 0x620);
                                    u64 t24 = (u64)(l10 - 0x1ull);
                                    u64 t25 = (u64)(v35 + (u64)(u64)(u32)(u32)l9 * (u64)(u64)(u32)0xCu);
                                    u32 t26 = (u32)((u32)l9 + 0x1u);
                                    At<f32>((void*)t25, 0x0) = r6.f0;
                                    At<f32>((void*)t25, 0x4) = r6.f1;
                                    At<f32>((void*)t25, 0x8) = r6.f2;
                                    if (l10 != 0x1ull) {
                                        u64 nl9 = (u64)t26;
                                        u64 nl10 = t24;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v36 = At<u64>(a1, 0x0);
                        new ((loc6C + 0x24)) Result(Fn_71000316D0(v36, a2));
                        f32 v37 = At<f32>(loc6C, 0x24);
                        f32 v38 = At<f32>(loc6C, 0x28);
                        f32 v39 = At<f32>(loc6C, 0x34);
                        f32 v40 = At<f32>(loc6C, 0x38);
                        At<f32>(locC, 0x58) = v38;
                        At<f32>(locC, 0x5C) = v37;
                        f32 v41 = At<f32>(loc6C, 0x2C);
                        f32 v42 = At<f32>(loc6C, 0x30);
                        f32 t27 = v42 - v37;
                        f32 t28 = v39 - v38;
                        f32 v43 = At<f32>(loc6C, 0x3C);
                        At<f32>(locC, 0x0) = v42;
                        At<f32>(locC, 0x4) = v40;
                        At<f32>(locC, 0x8) = v39;
                        At<f32>(locC, 0x54) = v41;
                        At<f32>(loc6C, 0x18) = t27;
                        At<f32>(loc6C, 0x1C) = t28;
                        f32 t29 = v40 - v41;
                        At<f32>(loc6C, 0x20) = t29;
                        f32 r8 = Fn_SafeNormalize73A394((loc6C + 0x18));
                        f32 v44 = At<f32>(loc6C, 0x18);
                        f32 v45 = At<f32>(loc6C, 0x1C);
                        f32 v46 = At<f32>(loc6C, 0x20);
                        At<f32>(locC, 0x4C) = r8;
                        f32 v47 = At<f32>(G_71013BEE60, 0);
                        [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v44, 0.0f, v45);
                        [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(v46, 0.0f, t30);
                        f32 t32 = __builtin_fabsf(t31);
                        f32 t33 = (!(t32 >= v47)) ? 0.0f : 1.0f;
                        f32 t34 = (!(t32 >= v47)) ? 1.0f : 0.0f;
                        [[gnu::nodebug]] f32 t35 = v44 * -0.0f;
                        [[gnu::nodebug]] f32 t36 = -(t34 * v46);
                        [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v45, 0.0f, t36);
                        [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(v46, t33, t35);
                        [[gnu::nodebug]] f32 t39 = -(t33 * v45);
                        [[gnu::nodebug]] f32 t40 = __builtin_elementwise_fma(v44, t34, t39);
                        At<f32>(loc6C, 0xC) = t37;
                        At<f32>(loc6C, 0x10) = t38;
                        At<f32>(loc6C, 0x14) = t40;
                        Fn_NormalizeInPlace66BAEC((loc6C + 0xC));
                        f32 v48 = At<f32>(loc6C, 0xC);
                        f32 v49 = At<f32>(loc6C, 0x10);
                        f32 v50 = At<f32>(loc6C, 0x14);
                        [[gnu::nodebug]] f32 t41 = -(v45 * v50);
                        [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(v49, v46, t41);
                        [[gnu::nodebug]] f32 t43 = -(v46 * v48);
                        [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(v50, v44, t43);
                        At<f32>(locC, 0x40) = v50;
                        At<f32>(locC, 0x44) = v49;
                        [[gnu::nodebug]] f32 t45 = -(v44 * v49);
                        At<f32>(locC, 0x48) = v48;
                        At<f32>(loc6C, 0x0) = t42;
                        At<f32>(loc6C, 0x4) = t44;
                        f32 t46 = __builtin_elementwise_fma(v48, v45, t45);
                        At<f32>(loc6C, 0x8) = t46;
                        Fn_NormalizeInPlace66BAEC((loc6C + 0x0));
                        if (!((u32)a3 == 0)) {
                            f32 t47 = v43 * v43;
                            f32 t48 = -(v43);
                            f32 v51 = G_71013BE870;
                            f32 t49 = v43 * v51;
                            f32 t50 = v43 * t49;
                            f32 v52 = At<f32>(G_71013BED30, 0);
                            f32 t51 = v43 * t50;
                            f32 t52 = t51 * v52;
                            f32 v53 = At<f32>(loc6C, 0x0);
                            f32 t53 = t52 / f0;
                            At<f32>(locC, 0x50) = t53;
                            f32 v54 = At<f32>(loc6C, 0x4);
                            At<f32>(locC, 0x38) = v54;
                            At<f32>(locC, 0x3C) = v53;
                            f32 v55 = At<f32>(loc6C, 0x8);
                            At<f32>(locC, 0x34) = v55;
                            v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0);
                            At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 1);
                            f64 v56 = At<f64>(G_71013BF2E0, 0);
                            At<f64>(locC, 0xC) = v56;
                            f32 v57 = G_71013BE478;
                            At<f32>(locC, 0x30) = v57;
                            f32 l11 = v57;
                            u64 l12 = 0x0;
                            for (;;) {
                                u32 v58 = self->mUnk00;
                                u32 t55 = (u32)(0x3039u + v58 * 0x41C64E6Du);
                                u32 t56 = (u32)(t55 & 0xFFFFFFFu);
                                self->mUnk00 = t55;
                                f32 t57 = (f32)(u32)t56;
                                f32 t58 = t57 * 3.725290298461914e-09f;
                                f32 t59 = t58 + 0.0f;
                                f32 v59 = At<f32>(locC, 0x50);
                                f32 m64;
                                if (t59 <= v59) {
                                    f32 m50;
                                    f32 m51;
                                    f32 m52;
                                    f32 l13 = t59;
                                    for (;;) {
                                        Fn_RandomVecA7D544(self, (loc6C + 0x60));
                                        f32 v60 = At<f32>(loc6C, 0x60);
                                        f32 v61 = At<f32>(loc6C, 0x64);
                                        f32 t60 = v43 * v61;
                                        f32 v62 = At<f32>(loc6C, 0x68);
                                        f32 t61 = v43 * v60;
                                        f32 t62 = __builtin_elementwise_fma(t61, 2.0f, t48);
                                        f32 t63 = __builtin_elementwise_fma(t60, 2.0f, t48);
                                        f32 t64 = v43 * v62;
                                        f32 t65 = __builtin_elementwise_fma(t64, 2.0f, t48);
                                        f32 t66 = t63 * t63;
                                        f32 t67 = __builtin_elementwise_fma(t62, t62, t66);
                                        f32 t68 = __builtin_elementwise_fma(t65, t65, t67);
                                        if (!(t68 <= t47)) {
                                            l13 = t63;
                                            continue;
                                        } else {
                                            m50 = t63;
                                            m51 = t62;
                                            m52 = t65;
                                            break;
                                        }
                                    }
                                    f32 v63 = At<f32>(loc6C, 0x18);
                                    f32 v64 = At<f32>(loc6C, 0x1C);
                                    f32 t69 = v64 * v64;
                                    f32 v65 = At<f32>(loc6C, 0x20);
                                    f32 v66 = At<f32>(locC, 0x54);
                                    f32 t70 = __builtin_elementwise_fma(v63, v63, t69);
                                    f32 t71 = __builtin_elementwise_fma(v65, v65, t70);
                                    f32 v67 = At<f32>(locC, 0x58);
                                    f32 v68 = At<f32>(locC, 0x5C);
                                    f32 m60;
                                    f32 m61;
                                    f32 m62;
                                    if (!(t71 > 0.0f)) {
                                        m60 = v68;
                                        m61 = v67;
                                        m62 = v66;
                                    } else {
                                        f32 t72 = m50 * v64;
                                        f32 t73 = __builtin_elementwise_fma(v63, m51, t72);
                                        f32 v69 = At<f32>(locC, 0x54);
                                        f32 t74 = __builtin_elementwise_fma(v65, m52, t73);
                                        f32 v70 = At<f32>(locC, 0x58);
                                        f32 v71 = At<f32>(locC, 0x5C);
                                        f32 m56;
                                        f32 m57;
                                        f32 m58;
                                        if (!(t74 > 0.0f)) {
                                            m56 = v71;
                                            m57 = v70;
                                            m58 = v69;
                                        } else {
                                            f32 v72 = At<f32>(locC, 0x0);
                                            f32 v73 = At<f32>(locC, 0x4);
                                            f32 v74 = At<f32>(locC, 0x8);
                                            m56 = v72;
                                            m57 = v74;
                                            m58 = v73;
                                        }
                                        m60 = m56;
                                        m61 = m57;
                                        m62 = m58;
                                    }
                                    f32 t75 = m51 + m60;
                                    f32 t76 = m50 + m61;
                                    At<f32>(loc6C, 0x60) = t75;
                                    At<f32>(loc6C, 0x64) = t76;
                                    f32 t77 = m52 + m62;
                                    m64 = t77;
                                } else {
                                    u32 t78 = (u32)(0x3039u + t55 * 0x41C64E6Du);
                                    u32 t79 = (u32)(t78 & 0xFFFFFFFu);
                                    f32 t80 = (f32)(u32)t79;
                                    f32 t81 = t80 * 3.725290298461914e-09f;
                                    f32 t82 = t81 + 0.0f;
                                    f32 m63;
                                    if (!(t82 > 0.0f)) {
                                        m63 = 0.0f;
                                    } else {
                                        u64 v75 = At<u64>(locC, 0x14);
                                        u64 v76 = At<u64>(locC, 0x1C);
                                        f64 v77 = At<f64>(locC, 0xC);
                                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 0);
                                        v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                                        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                        v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                        v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                        f32 t92 = t82 * vgetq_lane_f32(t91, 0);
                                        m63 = t92;
                                    }
                                    u32 t93 = (u32)(0x3039u + t78 * 0x41C64E6Du);
                                    f32 t94 = v43 * m63;
                                    f32 v78 = At<f32>(locC, 0x30);
                                    u32 t95 = (u32)(t93 & 0xFFFFFFFu);
                                    u32 t96 = (u32)(0x3039u + t93 * 0x41C64E6Du);
                                    f32 t97 = (f32)(u32)t95;
                                    u32 t98 = (u32)(t96 & 0xFFFFFFFu);
                                    self->mUnk00 = t96;
                                    f32 t99 = t97 * 3.725290298461914e-09f;
                                    f32 t100 = __builtin_elementwise_fma(t99, v78, 0.0f);
                                    f32 t101 = (f32)(u32)t98;
                                    f32 t102 = t101 * 3.725290298461914e-09f;
                                    f32 v79 = At<f32>(locC, 0x4C);
                                    f32 t103 = __builtin_elementwise_fma(t102, v79, 0.0f);
                                    f32 r12 = Fn_FastSin6FEC20(t100);
                                    f32 r13 = Fn_FastCos66BB40(t100);
                                    f32 v80 = At<f32>(locC, 0x44);
                                    f32 v81 = At<f32>(locC, 0x48);
                                    f32 t104 = v81 * r13;
                                    f32 v82 = At<f32>(locC, 0x40);
                                    f32 v83 = At<f32>(locC, 0x34);
                                    f32 t105 = v80 * r13;
                                    f32 t106 = v82 * r13;
                                    f32 v84 = At<f32>(locC, 0x38);
                                    f32 v85 = At<f32>(locC, 0x3C);
                                    f32 t107 = r12 * v83;
                                    f32 t108 = r12 * v85;
                                    f32 t109 = r12 * v84;
                                    f32 t110 = t106 + t107;
                                    f32 t111 = t104 + t108;
                                    f32 v86 = At<f32>(locC, 0x5C);
                                    f32 t112 = t105 + t109;
                                    f32 t113 = t94 * t110;
                                    f32 t114 = t94 * t111;
                                    f32 t115 = t94 * t112;
                                    f32 t116 = v86 + t114;
                                    f32 v87 = At<f32>(locC, 0x58);
                                    f32 t117 = v87 + t115;
                                    f32 v88 = At<f32>(locC, 0x54);
                                    f32 t118 = v88 + t113;
                                    f32 v89 = At<f32>(loc6C, 0x18);
                                    f32 v90 = At<f32>(loc6C, 0x1C);
                                    f32 v91 = At<f32>(loc6C, 0x20);
                                    f32 t119 = t103 * v90;
                                    f32 t120 = t103 * v89;
                                    f32 t121 = t103 * v91;
                                    f32 t122 = t117 + t119;
                                    f32 t123 = t116 + t120;
                                    f32 t124 = t118 + t121;
                                    At<f32>(loc6C, 0x60) = t123;
                                    At<f32>(loc6C, 0x64) = t122;
                                    m64 = t124;
                                }
                                u64 v92 = At<u64>(a4, 0x620);
                                At<f32>(loc6C, 0x68) = m64;
                                u32 t125 = (u32)(v1 + (u32)l12);
                                u64 v93 = At<u64>(loc6C, 0x60);
                                u32 v94 = At<u32>(loc6C, 0x68);
                                u64 t126 = (u64)(v92 + (u64)(u64)(u32)t125 * (u64)(u64)(u32)0xCu);
                                At<u32>((void*)t126, 0x8) = v94;
                                At<u64>((void*)t126, 0x0) = v93;
                                if ((u64)((u64)l12 + 0x1) != (u64)(u32)a3) {
                                    f32 nl11 = m64;
                                    u64 nl12 = (u64)((u64)l12 + 0x1);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 v95 = At<u64>(a1, 0x0);
                    new ((loc6C + 0x24)) Result(Fn_7100031550(v95, a2));
                    f32 v96 = At<f32>(loc6C, 0x30);
                    f32 v97 = At<f32>(loc6C, 0x34);
                    f32 v98 = At<f32>(loc6C, 0x38);
                    f32 t127 = __builtin_elementwise_fma(v96, 0.0f, v97);
                    f32 v99 = At<f32>(G_71013BEE60, 0);
                    f32 t128 = __builtin_elementwise_fma(v98, 0.0f, t127);
                    f32 t129 = __builtin_fabsf(t128);
                    f32 t130 = (!(t129 >= v99)) ? 0.0f : 1.0f;
                    f32 t131 = (!(t129 >= v99)) ? 1.0f : 0.0f;
                    if (!((u32)a3 == 0)) {
                        f32 t132 = -(t131 * v98);
                        f32 t133 = __builtin_elementwise_fma(v97, 0.0f, t132);
                        f32 t134 = -(t130 * v97);
                        f32 v100 = At<f32>(G_71013BE8FC, 0);
                        f32 t135 = __builtin_elementwise_fma(v96, t131, t134);
                        f32 t136 = v96 * -0.0f;
                        f32 t137 = __builtin_elementwise_fma(v98, t130, t136);
                        f32 v101 = At<f32>(G_71013BE9B4, 0);
                        f32 v102 = G_71013BE5A4;
                        f32 v103 = At<f32>(G_71013BE69C, 0);
                        f32 v104 = At<f32>(G_71013BE6E4, 0);
                        f32 v105 = At<f32>(G_71013BEC34, 0x8);
                        f32 v106 = At<f32>(G_71013BEF78, 0x4);
                        v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 v107 = At<f32>(G_71013BEF78, 0);
                        v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 1);
                        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                        v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), t139, 1);
                        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t141, t143)), vdup_n_f32(0));
                        v4f t145 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                        v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), t142, 2);
                        f32 t147 = -(v98);
                        v4f t148 = vcombine_f32(vrsqrte_f32(vget_low_f32(t145)), vdup_n_f32(0));
                        v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                        v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t149)), vdup_n_f32(0));
                        v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                        v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                        v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t152)), vdup_n_f32(0));
                        v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                        f32 t155 = -(v96);
                        v4f t156 = vmulxq_laneq_f32(t146, t154, 0);
                        f32 t157 = t147 * vgetq_lane_f32(t156, 0);
                        f32 t158 = -(v97);
                        f32 t159 = t155 * vgetq_lane_f32(t156, 1);
                        f32 t160 = __builtin_elementwise_fma(v97, vgetq_lane_f32(t156, 0), t159);
                        f32 t161 = t158 * vgetq_lane_f32(t156, 2);
                        f32 t162 = __builtin_elementwise_fma(v98, vgetq_lane_f32(t156, 1), t161);
                        f32 t163 = __builtin_elementwise_fma(v96, vgetq_lane_f32(t156, 2), t157);
                        v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                        v4f t166 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 1);
                        v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                        v4f t169 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), t166, 1);
                        v4f t170 = vcombine_f32(vget_low_f32(vaddq_f32(t165, t168)), vdup_n_f32(0));
                        v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0), t169, 2);
                        v4f t172 = vcombine_f32(vpadd_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
                        v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                        v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
                        f32 t176 = vgetq_lane_f32(t156, 2);
                        v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                        v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
                        v4f t179 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t178)), vdup_n_f32(0));
                        v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
                        f32 t181 = vgetq_lane_f32(t156, 1);
                        f32 v108 = G_71013BE478;
                        v4f t182 = vmulxq_laneq_f32(t171, t180, 0);
                        f32 v109 = At<f32>(G_71013BED30, 0);
                        f32 t183 = vgetq_lane_f32(t182, 2);
                        f32 t184 = vgetq_lane_f32(t182, 1);
                        u64 l14 = (u64)v1;
                        u64 l15 = (u64)(u32)a3;
                        for (;;) {
                            u32 v110 = self->mUnk00;
                            u32 t185 = (u32)(0x3039u + v110 * 0x41C64E6Du);
                            u32 t186 = (u32)(t185 & 0xFFFFFFFu);
                            f32 t187 = (f32)(u32)t186;
                            f32 t188 = t187 * 3.725290298461914e-09f;
                            f32 t189 = t188 + 0.0f;
                            f32 m103;
                            if (!(t189 > 0.0f)) {
                                m103 = 0.0f;
                            } else {
                                v4f t190 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v111 = At<f64>(G_71013BF2E0, 0);
                                v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 0), t190, 0);
                                v4f t192 = vcombine_f32(vget_low_f32(vmaxq_f32(t191, vreinterpretq_f32_f64(vsetq_lane_f64(v111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t193 = vcombine_f32(vrsqrte_f32(vget_low_f32(t192)), vdup_n_f32(0));
                                v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
                                v4f t195 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                                v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                                v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
                                v4f t198 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t197)), vdup_n_f32(0));
                                v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t198)), vdup_n_f32(0));
                                f32 t200 = t189 * vgetq_lane_f32(t199, 0);
                                m103 = t200;
                            }
                            u32 t201 = (u32)(0x3039u + t185 * 0x41C64E6Du);
                            u32 t202 = (u32)(t201 & 0xFFFFFFFu);
                            u32 t203 = (u32)(0x3039u + t201 * 0x41C64E6Du);
                            f32 t204 = (f32)(u32)t202;
                            self->mUnk00 = t203;
                            f32 t205 = t204 * 3.725290298461914e-09f;
                            f32 t206 = __builtin_elementwise_fma(t205, v108, 0.0f);
                            f32 v112 = At<f32>(loc6C, 0x3C);
                            f32 v113 = At<f32>(loc6C, 0x40);
                            f32 t207 = __builtin_fabsf(t206);
                            f32 m104;
                            if (t207 <= v109) {
                                m104 = t206;
                            } else {
                                f32 v114 = At<f32>(G_71013BEE04, 0);
                                f32 t208 = t206 * v114;
                                f32 v115 = At<f32>(G_71013BEC34, 0);
                                f32 v116 = At<f32>(G_71013BEB2C, 0);
                                f32 t209 = __builtin_bit_cast(f32, (u32)(t208 != t208 ? 0 : t208 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t208 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t208));
                                f32 t210 = (f32)__builtin_bit_cast(s32, t209);
                                f32 t211 = __builtin_elementwise_fma(t210, v115, t206);
                                f32 t212 = t211 + v116;
                                f32 t213 = v116 - t211;
                                f32 t214 = t211 + v108;
                                f32 t215 = t211 + v115;
                                f32 t216 = (t213 >= 0.0f) ? t214 : t211;
                                f32 t217 = (t212 >= 0.0f) ? t215 : t216;
                                m104 = t217;
                            }
                            f32 m106;
                            if (t207 <= v109) {
                                m106 = t206;
                            } else {
                                f32 v117 = At<f32>(G_71013BEE04, 0);
                                f32 t218 = t206 * v117;
                                f32 v118 = At<f32>(G_71013BEC34, 0);
                                f32 v119 = At<f32>(G_71013BEB2C, 0);
                                f32 t219 = __builtin_bit_cast(f32, (u32)(t218 != t218 ? 0 : t218 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t218 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t218));
                                f32 t220 = (f32)__builtin_bit_cast(s32, t219);
                                f32 t221 = __builtin_elementwise_fma(t220, v118, t206);
                                f32 t222 = t221 + v119;
                                f32 t223 = v119 - t221;
                                f32 t224 = t221 + v118;
                                f32 t225 = t221 + v108;
                                f32 t226 = (t223 >= 0.0f) ? t225 : t221;
                                f32 t227 = (t222 >= 0.0f) ? t224 : t226;
                                m106 = t227;
                            }
                            f32 t228 = m104 * m104;
                            f32 t229 = m106 * m106;
                            u32 t230 = (u32)(t203 & 0xFFFFFFFu);
                            f32 t231 = v113 * m103;
                            f32 t232 = v112 + v112;
                            u64 t233 = (u64)(l15 - 0x1ull);
                            f32 t234 = m104 * t228;
                            f32 t235 = t229 * t229;
                            f32 t236 = __builtin_elementwise_fma(t229, v102, 1.0f);
                            f32 t237 = m104 * v105;
                            f32 t238 = __builtin_elementwise_fma(t234, v106, t237);
                            f32 t239 = t228 * t234;
                            f32 t240 = t229 * t235;
                            f32 t241 = __builtin_elementwise_fma(t235, v103, t236);
                            f32 t242 = t228 * t239;
                            f32 t243 = (f32)(u32)t230;
                            f32 t244 = t229 * t240;
                            f32 t245 = __builtin_elementwise_fma(t239, v100, t238);
                            f32 t246 = __builtin_elementwise_fma(t240, v104, t241);
                            u64 v120 = At<u64>(a4, 0x620);
                            f32 v121 = At<f32>(loc6C, 0x2C);
                            f32 v122 = At<f32>(loc6C, 0x30);
                            u64 t247 = (u64)(v120 + (u64)(u64)(u32)(u32)l14 * (u64)(u64)(u32)0xCu);
                            u32 t248 = (u32)((u32)l14 + 0x1u);
                            f32 t249 = v112 * v122;
                            f32 t250 = __builtin_elementwise_fma(t242, v101, t245);
                            f32 t251 = __builtin_elementwise_fma(t244, v107, t246);
                            f32 t252 = t243 * 3.725290298461914e-09f;
                            f32 t253 = __builtin_elementwise_fma(t252, t232, 0.0f);
                            f32 v123 = At<f32>(loc6C, 0x34);
                            f32 v124 = At<f32>(loc6C, 0x38);
                            f32 t254 = v112 * v123;
                            f32 t255 = v112 * v124;
                            f32 t256 = vgetq_lane_f32(t156, 0) * t251;
                            f32 t257 = vgetq_lane_f32(t182, 0) * t250;
                            f32 t258 = t181 * t251;
                            f32 t259 = t176 * t251;
                            f32 t260 = v121 - t255;
                            f32 t261 = t257 + t256;
                            f32 t262 = t184 * t250;
                            f32 t263 = t183 * t250;
                            f32 t264 = t263 + t259;
                            f32 t265 = t262 + t258;
                            f32 t266 = t231 * t261;
                            f32 v125 = At<f32>(loc6C, 0x24);
                            f32 v126 = At<f32>(loc6C, 0x28);
                            f32 t267 = v126 - t254;
                            f32 t268 = t231 * t264;
                            f32 t269 = v125 - t249;
                            f32 t270 = t231 * t265;
                            f32 t271 = v96 * t253;
                            f32 t272 = v97 * t253;
                            f32 t273 = v98 * t253;
                            f32 t274 = t260 + t268;
                            f32 t275 = t269 + t266;
                            f32 t276 = t267 + t270;
                            f32 t277 = t273 + t274;
                            f32 t278 = t271 + t275;
                            f32 t279 = t272 + t276;
                            At<f32>(loc6C, 0x68) = t277;
                            At<f32>(loc6C, 0x60) = t278;
                            At<f32>(loc6C, 0x64) = t279;
                            u32 v127 = At<u32>(loc6C, 0x68);
                            At<u32>((void*)t247, 0x8) = v127;
                            u64 v128 = At<u64>(loc6C, 0x60);
                            At<u64>((void*)t247, 0x0) = v128;
                            if (l15 != 0x1ull) {
                                u64 nl14 = (u64)t248;
                                u64 nl15 = t233;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                if ((u32)r5 != 0xCEF3FCF1u) {
                    if (!((u32)r5 != 0x80DA4F71u)) {
                        u64 v129 = At<u64>(a1, 0x0);
                        new ((loc6C + 0x24)) Result(Fn_7100030DE0(v129, a2));
                        if (!((u32)a3 == 0)) {
                            f32 v130 = At<f32>(loc6C, 0x24);
                            f32 v131 = At<f32>(loc6C, 0x28);
                            f32 v132 = At<f32>(loc6C, 0x2C);
                            f32 v133 = At<f32>(loc6C, 0x30);
                            f32 v134 = At<f32>(loc6C, 0x34);
                            f32 v135 = At<f32>(loc6C, 0x38);
                            f32 t280 = v130 + v133;
                            f32 t281 = v131 + v134;
                            f32 t282 = v132 + v135;
                            f32 t283 = v133 - v130;
                            f32 t284 = v134 - v131;
                            f32 t285 = v135 - v132;
                            f32 t286 = t280 * 0.5f;
                            f32 t287 = t281 * 0.5f;
                            f32 t288 = t282 * 0.5f;
                            f32 t289 = __builtin_elementwise_fma(t283, -0.5f, t286);
                            f32 t290 = __builtin_elementwise_fma(t284, -0.5f, t287);
                            f32 t291 = __builtin_elementwise_fma(t285, -0.5f, t288);
                            f32 l16 = -0.5f;
                            u64 l17 = (u64)(u32)a3;
                            u64 l18 = (u64)v1;
                            for (;;) {
                                Fn_RandomVecA7D544(self, (loc6C + 0x60));
                                f32 v136 = At<f32>(loc6C, 0x60);
                                f32 v137 = At<f32>(loc6C, 0x64);
                                u64 t292 = (u64)(l17 - 0x1ull);
                                u64 v138 = At<u64>(a4, 0x620);
                                f32 t293 = __builtin_elementwise_fma(v137, t284, t290);
                                u64 t294 = (u64)(v138 + (u64)(u64)(u32)(u32)l18 * (u64)(u64)(u32)0xCu);
                                u32 t295 = (u32)((u32)l18 + 0x1u);
                                f32 t296 = __builtin_elementwise_fma(v136, t283, t289);
                                At<f32>(loc6C, 0x60) = t296;
                                At<f32>(loc6C, 0x64) = t293;
                                f32 v139 = At<f32>(loc6C, 0x68);
                                f32 t297 = __builtin_elementwise_fma(v139, t285, t291);
                                At<f32>(loc6C, 0x68) = t297;
                                u32 v140 = At<u32>(loc6C, 0x68);
                                At<u32>((void*)t294, 0x8) = v140;
                                u64 v141 = At<u64>(loc6C, 0x60);
                                At<u64>((void*)t294, 0x0) = v141;
                                if (l17 != 0x1ull) {
                                    f32 nl16 = t297;
                                    u64 nl17 = t292;
                                    u64 nl18 = (u64)t295;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 v142 = At<u64>(a1, 0x0);
                    new ((loc6C + 0x24)) Result(Fn_7100031880(v142, a2));
                    if (!((u32)a3 == 0)) {
                        u64 v143 = At<u64>(loc6C, 0x24);
                        u64 v144 = At<u64>(loc6C, 0x2C);
                        u64 v145 = At<u64>(loc6C, 0x34);
                        u64 v146 = At<u64>(loc6C, 0x3C);
                        u64 v147 = At<u64>(loc6C, 0x44);
                        u64 v148 = At<u64>(loc6C, 0x4C);
                        f32 v149 = At<f32>(loc6C, 0x5C);
                        v4f t298 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t299 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t300 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))));
                        v4f t301 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))));
                        v4f t302 = vzip1q_f32(t300, t298);
                        v4f t303 = vzip2q_f32(t300, t298);
                        f32 v150 = At<f32>(loc6C, 0x54);
                        f32 v151 = At<f32>(loc6C, 0x58);
                        v4f t304 = vzip1q_f32(t301, t299);
                        v4f t305 = vzip2q_f32(t301, t299);
                        f32 t306 = -(v150);
                        v4f t307 = vmulq_laneq_f32(t302, vsetq_lane_f32(v150, vdupq_n_f32(0), 0), 0);
                        v4f t308 = vmulq_laneq_f32(t302, vsetq_lane_f32(t306, vdupq_n_f32(0), 0), 0);
                        v4f t309 = vfmsq_laneq_f32(t308, t303, vsetq_lane_f32(v151, vdupq_n_f32(0), 0), 0);
                        v4f t310 = vfmaq_laneq_f32(t307, t303, vsetq_lane_f32(v151, vdupq_n_f32(0), 0), 0);
                        v4f t311 = vfmsq_laneq_f32(t309, t304, vsetq_lane_f32(v149, vdupq_n_f32(0), 0), 0);
                        v4f t312 = vfmsq_laneq_f32(t307, t303, vsetq_lane_f32(v151, vdupq_n_f32(0), 0), 0);
                        v4f t313 = vfmsq_laneq_f32(t310, t304, vsetq_lane_f32(v149, vdupq_n_f32(0), 0), 0);
                        v4f t314 = vaddq_f32(t305, t311);
                        v4f t315 = vfmaq_laneq_f32(t312, t304, vsetq_lane_f32(v149, vdupq_n_f32(0), 0), 0);
                        v4f t316 = vaddq_f32(t305, t313);
                        v4f t317 = vfmsq_laneq_f32(t312, t304, vsetq_lane_f32(v149, vdupq_n_f32(0), 0), 0);
                        v4f t318 = vaddq_f32(t305, t315);
                        v4f t319 = vaddq_f32(t305, t317);
                        v4f t320 = vsubq_f32(t314, t319);
                        v4f t321 = vsubq_f32(t318, t319);
                        v4f t322 = vsubq_f32(t316, t319);
                        f32 t323 = vgetq_lane_f32(t319, 2);
                        f32 t324 = vgetq_lane_f32(t319, 1);
                        f32 t325 = vgetq_lane_f32(t320, 1);
                        f32 t326 = vgetq_lane_f32(t320, 2);
                        f32 t327 = vgetq_lane_f32(t321, 1);
                        f32 t328 = vgetq_lane_f32(t321, 2);
                        f32 t329 = vgetq_lane_f32(t322, 1);
                        f32 t330 = vgetq_lane_f32(t322, 2);
                        u64 l19 = (u64)v1;
                        u64 l20 = (u64)(u32)a3;
                        for (;;) {
                            u32 v152 = self->mUnk00;
                            u64 t331 = (u64)(l20 - 0x1ull);
                            u32 t332 = (u32)(0x3039u + v152 * 0x41C64E6Du);
                            u32 t333 = (u32)(0x3039u + t332 * 0x41C64E6Du);
                            u32 t334 = (u32)(t332 & 0xFFFFFFFu);
                            f32 t335 = (f32)(u32)t334;
                            u32 t336 = (u32)(t333 & 0xFFFFFFFu);
                            u32 t337 = (u32)(0x3039u + t333 * 0x41C64E6Du);
                            f32 t338 = (f32)(u32)t336;
                            u32 t339 = (u32)(t337 & 0xFFFFFFFu);
                            self->mUnk00 = t337;
                            u64 v153 = At<u64>(a4, 0x620);
                            f32 t340 = (f32)(u32)t339;
                            f32 t341 = t335 * 3.725290298461914e-09f;
                            u64 t342 = (u64)(v153 + (u64)(u64)(u32)(u32)l19 * (u64)(u64)(u32)0xCu);
                            u32 t343 = (u32)((u32)l19 + 0x1u);
                            f32 t344 = t338 * 3.725290298461914e-09f;
                            f32 t345 = vgetq_lane_f32(t320, 0) * t341;
                            f32 t346 = t325 * t341;
                            f32 t347 = t326 * t341;
                            f32 t348 = t340 * 3.725290298461914e-09f;
                            f32 t349 = t329 * t344;
                            f32 t350 = vgetq_lane_f32(t319, 0) + t345;
                            f32 t351 = t324 + t346;
                            f32 t352 = vgetq_lane_f32(t322, 0) * t344;
                            f32 t353 = t323 + t347;
                            f32 t354 = t330 * t344;
                            f32 t355 = t350 + t352;
                            f32 t356 = t351 + t349;
                            f32 t357 = vgetq_lane_f32(t321, 0) * t348;
                            f32 t358 = t327 * t348;
                            f32 t359 = t353 + t354;
                            f32 t360 = t328 * t348;
                            f32 t361 = t355 + t357;
                            f32 t362 = t356 + t358;
                            f32 t363 = t359 + t360;
                            At<f32>(loc6C, 0x60) = t361;
                            At<f32>(loc6C, 0x64) = t362;
                            At<f32>(loc6C, 0x68) = t363;
                            u32 v154 = At<u32>(loc6C, 0x68);
                            u64 v155 = At<u64>(loc6C, 0x60);
                            At<u32>((void*)t342, 0x8) = v154;
                            At<u64>((void*)t342, 0x0) = v155;
                            if (l20 != 0x1ull) {
                                u64 nl19 = (u64)t343;
                                u64 nl20 = t331;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            u64 v156 = At<u64>(a1, 0x0);
            f32 v157 = At<f32>(a2, 0x30);
            f32 v158 = At<f32>(a2, 0x34);
            f32 v159 = At<f32>((void*)v156, 0x18);
            f32 v160 = At<f32>((void*)v156, 0x1C);
            u64 v161 = At<u64>((void*)v156, 0x8);
            f32 t364 = v160 * v158;
            f32 v162 = At<f32>(a2, 0x38);
            f32 t365 = v157 * v159;
            f32 v163 = At<f32>((void*)v156, 0x20);
            f32 t366 = v163 * v162;
            f32 m177;
            f32 m178;
            f32 m179;
            if (!(v161 != 0)) {
                goto tail4;
            }
            {
                u32 v164 = (u32)At<u8>((void*)v161, 0x18);
                if (!(v164 == 0)) {
                    goto tail4;
                }
                m177 = t366;
                m178 = t364;
                m179 = t365;
                goto tail5;
            }
            tail4:;
            {
                f32 v165 = At<f32>(a2, 0x0);
                f32 v166 = At<f32>(a2, 0x4);
                f32 t367 = t364 * v166;
                f32 v167 = At<f32>(a2, 0x10);
                f32 v168 = At<f32>(a2, 0x14);
                f32 t368 = __builtin_elementwise_fma(v165, t365, t367);
                f32 t369 = t364 * v168;
                f32 t370 = __builtin_elementwise_fma(v167, t365, t369);
                f32 v169 = At<f32>(a2, 0x28);
                f32 v170 = At<f32>(a2, 0x20);
                f32 v171 = At<f32>(a2, 0x24);
                f32 t371 = t364 * v171;
                f32 v172 = At<f32>(a2, 0x8);
                f32 t372 = __builtin_elementwise_fma(v170, t365, t371);
                f32 t373 = __builtin_elementwise_fma(v172, t366, t368);
                f32 v173 = At<f32>(a2, 0x18);
                f32 t374 = __builtin_elementwise_fma(v173, t366, t370);
                f32 t375 = __builtin_elementwise_fma(v169, t366, t372);
                m177 = t375;
                m178 = t374;
                m179 = t373;
            }
            tail5:;
            if (!((u32)a3 == 0)) {
                f32 v174 = At<f32>((void*)v156, 0x24);
                f32 v175 = At<f32>(a2, 0x3C);
                f32 v176 = At<f32>(a2, 0xC);
                f32 v177 = At<f32>(a2, 0x1C);
                f32 t376 = __builtin_elementwise_fma(v174, v157, v175);
                f32 v178 = At<f32>(a2, 0x2C);
                f32 t377 = v178 + m177;
                f32 t378 = v177 + m178;
                f32 t379 = v176 + m179;
                f32 t380 = t376 * t376;
                f32 t381 = -(t376);
                u64 l21 = 0x0;
                for (;;) {
                    u32 v179 = self->mUnk00;
                    f32 m183;
                    u32 m186;
                    f32 m185;
                    f32 m182;
                    u64 l22 = (u64)v179;
                    for (;;) {
                        u32 t382 = (u32)(0x3039u + (u32)l22 * 0x41C64E6Du);
                        u32 t383 = (u32)(t382 & 0xFFFFFFFu);
                        u32 t384 = (u32)(0x3039u + t382 * 0x41C64E6Du);
                        f32 t385 = (f32)(u32)t383;
                        u32 t386 = (u32)(t384 & 0xFFFFFFFu);
                        u32 t387 = (u32)(0x3039u + t384 * 0x41C64E6Du);
                        u32 t388 = (u32)(t387 & 0xFFFFFFFu);
                        f32 t389 = (f32)(u32)t386;
                        f32 t390 = t385 * 3.725290298461914e-09f;
                        f32 t391 = (f32)(u32)t388;
                        f32 t392 = t389 * 3.725290298461914e-09f;
                        f32 t393 = t391 * 3.725290298461914e-09f;
                        f32 t394 = t376 * t390;
                        f32 t395 = t376 * t392;
                        f32 t396 = t376 * t393;
                        f32 t397 = __builtin_elementwise_fma(t394, 2.0f, t381);
                        f32 t398 = __builtin_elementwise_fma(t395, 2.0f, t381);
                        f32 t399 = __builtin_elementwise_fma(t396, 2.0f, t381);
                        f32 t400 = t398 * t398;
                        f32 t401 = __builtin_elementwise_fma(t397, t397, t400);
                        f32 t402 = __builtin_elementwise_fma(t399, t399, t401);
                        if (!(t402 <= t380)) {
                            l22 = (u64)t387;
                            continue;
                        } else {
                            m183 = t399;
                            m186 = t387;
                            m185 = t397;
                            m182 = t398;
                            break;
                        }
                    }
                    f32 t403 = t377 + m183;
                    self->mUnk00 = m186;
                    f32 t404 = t379 + m185;
                    u64 v180 = At<u64>(a4, 0x620);
                    f32 t405 = t378 + m182;
                    u32 t406 = (u32)(v1 + (u32)l21);
                    At<f32>(loc6C, 0x68) = t403;
                    u64 t407 = (u64)(v180 + (u64)(u64)(u32)t406 * (u64)(u64)(u32)0xCu);
                    At<f32>(loc6C, 0x60) = t404;
                    At<f32>(loc6C, 0x64) = t405;
                    u32 v181 = At<u32>(loc6C, 0x68);
                    At<u32>((void*)t407, 0x8) = v181;
                    u64 v182 = At<u64>(loc6C, 0x60);
                    At<u64>((void*)t407, 0x0) = v182;
                    if ((u64)((u64)l21 + 0x1) != (u64)(u32)a3) {
                        l21 = (u64)((u64)l21 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
