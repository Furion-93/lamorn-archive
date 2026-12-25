// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BF2F8[] __asm__("g_71013BF2F8") __attribute__((aligned(8)));
extern u8 G_71013BF328[] __asm__("g_71013BF328") __attribute__((aligned(8)));
extern u8 G_71013BF340[] __asm__("g_71013BF340") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_7101785A18[] __asm__("g_7101785A18");
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern u8 G_7101822F38[] __asm__("g_7101822F38") __attribute__((aligned(8)));
extern u8 G_7101822FB0[] __asm__("g_7101822FB0") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u64 G_710182FB28 __asm__("g_710182FB28");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
u64 Fn_71001306E0(void*, u64, void*, u64, u64) __asm__("Fn_71001306E0");
u64 Fn_7100131530(u64) __asm__("Fn_7100131530");
void Fn_71001E5DE4(u64, void*) __asm__("Fn_71001E5DE4");
u64 Fn_71001E6338(void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_71001E6338");
u64 Fn_71001E93B8(u64) __asm__("Fn_71001E93B8");
Result Fn_71001E9600(u64) __asm__("Fn_71001E9600");
void Fn_710082E334(void*, void*) __asm__("Fn_710082E334");
u64 Fn_7100933EEC(void*) __asm__("Fn_7100933EEC");
void Fn_71009340B0(void*, void*, void*) __asm__("Fn_71009340B0");
void Fn_7100DA268C(void*) __asm__("Fn_7100DA268C");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Init1EB460(void*, void*) __asm__("_Z10Init1EB460P9Obj1EB460m");
void Fn_Init933F6C(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init933F6CP9Obj933F6CPhmmmmmmffffffff");
void Fn_Init934100(void*, void*, void*, void*) __asm__("_Z10Init934100P9Obj934100PhS1_m");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj933530 {
    u8 mData[1];
};

void Init933530(Obj933530* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0, f32 f1, f32 f2);

// 0x7100933530
void Init933530(Obj933530* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x494];
    u64 t0 = (u64)((u64)a5 + (u64)(s64)(s32)(u32)a4 * (u64)(s64)(s32)0x250u);
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0x8);
    u64 m307;
    u64 m338;
    if ((u32)v0 < 0x2u) {
        u64 t1 = (u64)(s32)(u32)a4;  // warm 1
        At<u32>(loc1C, 0x454) = 0xA;  // warm 1
        u64 t2 = (u64)((u64)a5 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x250u);  // warm 1
        u64 t3 = (u64)(t2 + 0x200ull);  // warm 1
        Fn_AssetRef_C1ERKS_((loc1C + 0x5C), t3);  // warm 1
        u32 v1 = (u32)At<u8>(a5, 0x678);  // warm 1
        At<u64>(loc1C, 0x6C) = 0x0;  // warm 1
        if (v1 != 0) {  // warm 1
            u64 v2 = At<u64>(a5, 0x618);  // warm 1
            u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
            ((void (*)(void*))v3)((u8*)a5 + 0x618);  // warm 1
        }
        At<u8>(a5, 0x678) = 0x1;  // cold
        Fn_71009340B0((u8*)a5 + 0x618, (loc1C + 0x454), (loc1C + 0x5C));  // cold
        Fn_7100019F00((loc1C + 0x5C));  // cold
        u32 v4 = (u32)At<u8>(a2, 0x30);  // cold
        At<u8>(loc1C, 0x5C) = 0x0;  // cold
        At<void*>(loc1C, 0x64) = (u8*)a5 + 0x618;  // cold
        if (v4 != 0) {  // cold
            u64 v5 = At<u64>(a2, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            ((void (*)(void*))v6)(a2);  // cold
        }
        At<u8>(a2, 0x30) = 0x1;  // cold
        Fn_710082E334(a2, (loc1C + 0x5C));  // cold
        u32 v7 = (u32)At<u8>(loc1C, 0x5C);  // cold
        if (v7 != 0) {  // cold
            u64 v8 = At<u64>(loc1C, 0x64);  // cold
            if (!(v8 == 0)) {  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
            }
        }
        u64 v11 = At<u64>(a5, 0x618);  // cold
        At<u32>(loc1C, 0x68) = 0x0;  // cold
        u64 v12 = At<u64>((void*)v11, 0x18);  // cold
        u64 r7 = ((u64 (*)(void*))v12)((u8*)a5 + 0x618);  // cold
        u32 v13 = (u32)At<u8>((void*)r7, 0x25);  // cold
        At<u64>(loc1C, 0x88) = 0x0;  // cold
        At<u64>(loc1C, 0x90) = 0x0;  // cold
        At<u64>(loc1C, 0x98) = 0x3F800000;  // cold
        f32 t4 = f0 * 11.0f;  // cold
        At<u64>(loc1C, 0xA0) = 0x0;  // cold
        f32 t5 = f0 * 0.0f;  // cold
        u32 t6 = (u32)(v13 - 0x1u);  // cold
        At<u64>(loc1C, 0xA8) = 0x3F800000;  // cold
        At<f32>(loc1C, 0x64) = t4;  // cold
        f32 t7 = (f32)(s32)t6;  // cold
        At<u64>(loc1C, 0xB0) = 0x0;  // cold
        At<u32>(loc1C, 0xB8) = 0x3F800000;  // cold
        At<u32>(loc1C, 0x454) = 0x6A;  // cold
        u64 v14 = At<u64>(G_71013BFAC4, 0);  // cold
        u32 v15 = At<u32>(G_71013BFAC4, 0x8);  // cold
        u64 v16 = G_710182FB28;  // cold
        At<u64>(loc1C, 0x74) = 0x3F800000;  // cold
        At<u64>(loc1C, 0x7C) = v14;  // cold
        At<u32>(loc1C, 0x84) = v15;  // cold
        At<u64>(loc1C, 0x6C) = 0x3F8000003F800000;  // cold
        At<f32>(loc1C, 0x5C) = t7;  // cold
        At<f32>(loc1C, 0x60) = t5;  // cold
        Fn_Init934100((u8*)a2 + 0x38, (loc1C + 0x454), (u8*)v16 + 0x110, (loc1C + 0x5C));  // cold
        m307 = a3;  // cold
        goto tail0;  // cold
    }
    {
        f64 v17 = At<f64>(a1, 0x190);
        f64 v18 = At<f64>(G_71013BF340, 0);
        u64 t8 = (u64)(v0 + (v0 << 1));
        u64 t9 = (u64)(t8 << 3);
        f64 t10 = v17 * v18;
        f64 v19 = At<f64>(G_71013BF2F8, 0);
        f64 t11 = t10 * v19;
        f64 t12 = t11 + 0.5;
        f64 v20 = At<f64>(G_71013BF328, 0);
        u64 v21 = At<u64>((void*)t0, 0x10);
        f64 t13 = __builtin_floor(t12);
        f64 t14 = t13 * v20;
        f32 t15 = (f32)t14;
        u64 l0 = t9;
        u64 l1 = (u64)((u64)v21 + 0x10);
        for (;;) {
            u64 v22 = At<u64>((void*)l1, 0x0);
            if (v22 == 0) {
                u64 v23 = At<u64>((void*)l1, -0x10);  // cold
                u64 t16 = __atomic_load_n((u64*)((u8*)v23 + 0x38), __ATOMIC_ACQUIRE);  // cold
                if (t16 == 0) {  // cold
                    break;
                } else {
                    u64 v24 = At<u64>((void*)t16, 0x0);  // cold
                    if (v24 != 0) {  // cold
                        goto tail1;  // cold
                    } else {
                        break;
                    }
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 t17 = (u64)(l0 - 0x18ull);
                if (l0 != 0x18ull) {
                    u64 nl0 = t17;
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    At<void*>(loc0, 0x8) = self;
                    At<u64>(loc0, 0x10) = a3;
                    u64 v25 = At<u64>(a1, 0x160);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x50);
                    new ((loc1C + 0x0)) Result(((Result (*)(u64, f64, f64, f32, f64))v27)(v25, t14, v20, f2, t10));
                    f32 v28 = At<f32>((void*)t0, 0x8);
                    f32 v29 = At<f32>((void*)t0, 0x80);
                    f32 t18 = v29 * t15;
                    f32 t19 = (f32)__builtin_bit_cast(s32, v28);
                    f32 r10 = Fn_fmodf(t18, t19);
                    f32 r11 = Fn_fmodf(r10, 1.0f);
                    u64 xj11_0 = JUNK_X(0);
                    u32 t20 = (u32)(__builtin_floorf(r10) != __builtin_floorf(r10) ? 0 : __builtin_floorf(r10) <= 0.0 ? (u32)0 : __builtin_floorf(r10) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(r10));
                    u32 v30 = At<u32>((void*)t0, 0x8);
                    At<u64>(loc0, 0x0) = (u64)(u64)a6;
                    u64 v31 = At<u64>((void*)t0, 0x10);
                    u32 t21 = (u32)(t20 + 0x1u);
                    u32 t22 = (u32)(v30 == 0 ? 0 : t21 / v30);
                    u32 t23 = (u32)(t21 - t22 * v30);
                    u64 t24 = (u64)(v31 + (u64)(u64)(u32)t20 * (u64)(u64)(u32)0x18u);
                    u64 v32 = At<u64>((void*)t24, 0x10);
                    u64 t25 = (u64)(v31 + (u64)(u64)(u32)t23 * (u64)(u64)(u32)0x18u);
                    At<u64>(loc1C, 0x45C) = v32;
                    u64 v33 = At<u64>((void*)t25, 0x10);
                    At<u32>(loc1C, 0x454) = 0x2;
                    At<u64>(loc1C, 0x464) = v33;
                    u64 v34 = (u64)(s32)At<u32>(a6, 0x0);
                    u64 m55;
                    u64 m50;
                    if ((u32)v34 == 0) {
                        m55 = (u64)(u64)(loc1C + 0x45C);
                        m50 = xj11_0;
                    } else {
                        u64 t26 = (u64)(v34 << 3);
                        u64 m41;
                        u64 l2 = (u64)(u64)(loc1C + 0x45C);
                        u64 l3 = t26;
                        u64 l4 = 0x2;
                        u64 l5 = (u64)((u64)a6 + 0x8);
                        for (;;) {
                            u64 v35 = At<u64>((void*)l5, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x68);
                            u64 m33;
                            if (v36 == 0) {
                                m33 = v36;
                            } else {
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x18);
                                u64 r12 = ((u64 (*)(u64))v38)(v36);
                                m33 = r12;
                            }
                            u64 t27 = (u64)((u8*)l2) + ((u64)(s32)(u32)l4 << 3);
                            At<u64>((void*)t27, 0x0) = m33;
                            u32 v39 = At<u32>(loc1C, 0x454);
                            u64 t28 = (u64)(l3 - 0x8ull);
                            u32 t29 = (u32)(v39 + 0x1u);
                            At<u32>(loc1C, 0x454) = t29;
                            if (l3 != 0x8ull) {
                                u64 nl3 = t28;
                                u64 nl4 = (u64)t29;
                                u64 nl5 = (u64)((u64)l5 + 0x8);
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m41 = m33;
                                break;
                            }
                        }
                        m55 = l2;
                        m50 = m41;
                    }
                    u64 v40 = At<u64>((void*)t0, 0x78);
                    u64 t30 = (u64)((u64)(u64)(u32)t20 * (u64)(u64)(u32)0xA8u);
                    u64 t31 = (u64)((u8*)v40) + t30;
                    u32 v41 = At<u32>((void*)t31, 0x0);
                    u64 m73;
                    u64 m71;
                    u64 m66;
                    if (v41 == 0) {
                        u64 v42 = At<u64>((void*)t0, 0x10);  // cold
                        u64 t32 = (u64)(v42 + (u64)(u64)(u32)t20 * (u64)(u64)(u32)0x18u);  // cold
                        u64 v43 = At<u64>((void*)t32, 0x10);  // cold
                        new ((loc1C + 0x5C)) Result(Fn_71001E9600(v43));  // cold
                        u64 v44 = At<u64>((void*)t0, 0x78);  // cold
                        u64 t33 = (u64)(v44 + (u64)(u64)(u32)t20 * (u64)(u64)(u32)0xA8u);  // cold
                        Fn_Init933F6C(t33, (loc1C + 0x5C), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                        u64 r15 = Fn_7100933EEC((loc1C + 0x5C));  // cold
                        u64 v45 = At<u64>((void*)t0, 0x78);  // cold
                        m73 = v45;  // cold
                        m71 = m55;  // cold
                        m66 = r15;  // cold
                    } else {
                        m73 = v40;
                        m71 = m55;
                        m66 = m50;
                    }
                    u64 t34 = (u64)((u64)(u64)(u32)t23 * (u64)(u64)(u32)0xA8u);
                    u64 t35 = (u64)((u8*)m73) + t34;
                    u32 v46 = At<u32>((void*)t35, 0x0);
                    u64 m86;
                    u64 m79;
                    u64 m84;
                    if (v46 == 0) {
                        u64 v47 = At<u64>((void*)t0, 0x10);  // cold
                        u64 t36 = (u64)(v47 + (u64)(u64)(u32)t23 * (u64)(u64)(u32)0x18u);  // cold
                        u64 v48 = At<u64>((void*)t36, 0x10);  // cold
                        new ((loc1C + 0x5C)) Result(Fn_71001E9600(v48));  // cold
                        u64 v49 = At<u64>((void*)t0, 0x78);  // cold
                        u64 t37 = (u64)(v49 + (u64)(u64)(u32)t23 * (u64)(u64)(u32)0xA8u);  // cold
                        Fn_Init933F6C(t37, (loc1C + 0x5C), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                        u64 r18 = Fn_7100933EEC((loc1C + 0x5C));  // cold
                        u64 v50 = At<u64>((void*)t0, 0x78);  // cold
                        m86 = v50;  // cold
                        m79 = r18;  // cold
                        m84 = m71;  // cold
                    } else {
                        m86 = m73;
                        m79 = m66;
                        m84 = m71;
                    }
                    f32 v51 = At<f32>(G_71013BEE50, 0);
                    At<u32>(loc1C, 0x5C) = 0x0;
                    u64 t38 = (u64)((u64)(u64)(u32)t20 * (u64)(u64)(u32)0xA8u);
                    u64 t39 = (u64)((u8*)m86) + t38;
                    u64 v52 = (u64)(s32)At<u32>((void*)t39, 0x0);
                    At<u32>(loc1C, 0x64) = (u32)v52;
                    u32 m94;
                    u64 m98;
                    if ((u32)v52 == 0) {
                        m94 = 0x1;  // cold
                        m98 = m86;  // cold
                    } else {
                        u64 t40 = (u64)(m86 + (u64)(u64)(u32)t20 * (u64)(u64)(u32)0xA8u);
                        u64 t41 = (u64)(t40 + 0x8ull);
                        u64 l6 = (u64)(u64)(loc1C + 0x6C);
                        u64 l7 = t41;
                        u64 l8 = v52;
                        for (;;) {
                            u64 v53 = At<u64>((void*)l7, 0x0);
                            At<u64>((void*)l6, 0x0) = v53;
                            u64 v54 = At<u64>((void*)l7, 0x8);
                            At<u64>((void*)l6, 0x8) = v54;
                            __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 t46 = (u64)(l8 - 0x1ull);
                            if (l8 != 0x1ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                u64 nl8 = t46;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v55 = At<u32>(loc1C, 0x5C);
                        u32 t47 = (u32)(v55 + 0x1u);
                        u64 v56 = At<u64>((void*)t0, 0x78);
                        m94 = t47;
                        m98 = v56;
                    }
                    u64 t48 = (u64)((u64)(u64)(u32)t23 * (u64)(u64)(u32)0xA8u);
                    f32 t49 = f1 * v51;
                    f32 t50 = 1.0f - r11;
                    At<u32>(loc1C, 0x5C) = m94;
                    u64 t51 = (u64)((u64)(s64)(s32)m94 * (u64)(s64)(s32)0xA8u);
                    u64 t52 = (u64)((u8*)m98) + t48;
                    u64 v57 = (u64)(s32)At<u32>((void*)t52, 0x0);
                    u64 t53 = (u64)((loc1C + 0x64)) + t51;
                    At<u32>((void*)t53, 0x0) = (u32)v57;
                    u32 m106;
                    if ((u32)v57 == 0) {
                        m106 = m94;
                    } else {
                        u64 t54 = (u64)(s32)m94;
                        u64 t55 = (u64)((u64)(u64)((loc1C + 0x64)) + (u64)(s64)(s32)(u32)t54 * (u64)(s64)(s32)0xA8u);
                        u64 t56 = (u64)(m98 + (u64)(u64)(u32)t23 * (u64)(u64)(u32)0xA8u);
                        u64 t57 = (u64)(t55 + 0x8ull);
                        u64 t58 = (u64)(t56 + 0x8ull);
                        u64 l9 = t57;
                        u64 l10 = t58;
                        u64 l11 = v57;
                        for (;;) {
                            u64 v58 = At<u64>((void*)l10, 0x0);
                            At<u64>((void*)l9, 0x0) = v58;
                            u64 v59 = At<u64>((void*)l10, 0x8);
                            At<u64>((void*)l9, 0x8) = v59;
                            __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 t63 = (u64)(l11 - 0x1ull);
                            if (l11 != 0x1ull) {
                                u64 nl9 = (u64)((u64)l9 + 0x10);
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                u64 nl11 = t63;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v60 = At<u32>(loc1C, 0x5C);
                        m106 = v60;
                    }
                    u64 v61 = At<u64>(loc0, 0x0);
                    f32 t64 = t49 * t50;
                    f32 t65 = t49 * r11;
                    u32 t66 = (u32)(m106 + 0x1u);
                    At<u32>(loc1C, 0x5C) = t66;
                    u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x0);
                    u64 m167;
                    u32 m170;
                    if ((u32)v62 == 0) {
                        m167 = m84;
                        m170 = t66;
                    } else {
                        u64 t67 = (u64)((u64)((u64)a6 + 0x8) + (v62 << 3));
                        u32 m153;
                        f32 l12 = t50;
                        u64 l13 = m79;
                        u64 l14 = m84;
                        u64 l15 = (u64)t66;
                        u64 l16 = (u64)((u64)a6 + 0x8);
                        u64 l17 = v62;
                        for (;;) {
                            u64 v63 = At<u64>((void*)l16, 0x0);
                            u32 v64 = At<u32>((void*)v63, 0x70);
                            u64 m120;
                            u32 m118;
                            u64 m138;
                            u64 m116;
                            u64 m132;
                            u64 m140;
                            if (!(v64 == 0)) {
                                u64 t71 = (u64)((u64)(s64)(s32)(u32)l15 * (u64)(s64)(s32)0xA8u);
                                u64 t72 = (u64)(s32)(u32)l15;
                                u64 t73 = (u64)((loc1C + 0x64)) + t71;
                                At<u32>((void*)t73, 0x0) = v64;
                                m120 = t72;
                                m118 = v64;
                                m116 = l13;
                                goto tail3;
                            }
                            {
                                u64 r19 = Fn_71001E93B8(v63);
                                u32 v65 = At<u32>((void*)v63, 0x70);
                                u64 t68 = (u64)((u64)(s64)(s32)(u32)l15 * (u64)(s64)(s32)0xA8u);
                                u64 t69 = (u64)((loc1C + 0x64)) + t68;
                                At<u32>((void*)t69, 0x0) = v65;
                                if (v65 != 0) {
                                    u64 t70 = (u64)(s32)(u32)l15;
                                    m120 = t70;
                                    m118 = v65;
                                    m116 = r19;
                                    goto tail3;
                                }
                                m138 = l15;
                                m132 = r19;
                                m140 = t68;
                                goto tail4;
                            }
                            tail3:;
                            {
                                u64 t74 = (u64)((u64)(u64)((loc1C + 0x64)) + (u64)(s64)(s32)(u32)m120 * (u64)(s64)(s32)0xA8u);
                                u64 t75 = (u64)(s32)m118;
                                u64 t76 = (u64)(t74 + 0x8ull);
                                u64 l18 = t75;
                                u64 l19 = t76;
                                u64 l20 = (u64)((u64)v63 + 0x78);
                                for (;;) {
                                    u64 v66 = At<u64>((void*)l20, 0x0);
                                    At<u64>((void*)l19, 0x0) = v66;
                                    u64 v67 = At<u64>((void*)l20, 0x8);
                                    At<u64>((void*)l19, 0x8) = v67;
                                    __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 t81 = (u64)(l18 - 0x1ull);
                                    if (l18 != 0x1ull) {
                                        u64 nl18 = t81;
                                        u64 nl19 = (u64)((u64)l19 + 0x10);
                                        u64 nl20 = (u64)((u64)l20 + 0x10);
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v68 = At<u32>(loc1C, 0x5C);
                                m138 = (u64)v68;
                                m132 = m116;
                                m140 = (u64)((u64)l19 + 0x10);
                            }
                            tail4:;
                            u32 t82 = (u32)((u32)m138 + 0x1u);
                            At<u32>(loc1C, 0x5C) = t82;
                            if ((u64)((u64)l16 + 0x8) != t67) {
                                u64 nl13 = m132;
                                u64 nl15 = (u64)t82;
                                u64 nl16 = (u64)((u64)l16 + 0x8);
                                u64 nl17 = m140;
                                l13 = nl13;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m153 = t82;
                                break;
                            }
                        }
                        m167 = l14;
                        m170 = m153;
                    }
                    f32 t83 = t64 * f0;
                    f32 t84 = t65 * f0;
                    u32 v69 = (u32)At<u8>((void*)t0, 0x118);
                    f32 t85 = 1.0f - t49;
                    u64 m186;
                    if (v69 == 0) {
                        goto tail5;  // cold
                    }
                    {
                        u32 v70 = (u32)At<u8>((void*)t0, 0xE8);
                        if (v70 == 0) {
                            goto tail5;  // cold
                        }
                        m186 = m167;
                        goto tail6;
                    }
                    tail5:;
                    {
                        Fn_Init1EB460((u8*)t0 + 0x88, (u8*)t0 + 0xF0);
                        m186 = m167;
                    }
                    tail6:;
                    f32 v71 = At<f32>(loc1C, 0x4);
                    f32 v72 = At<f32>(loc1C, 0x8);
                    f32 v73 = At<f32>(loc1C, 0xC);
                    f32 v74 = At<f32>(loc1C, 0x10);
                    At<u32>(loc1C, 0x40) = 0x6;
                    u64 v75 = (u64)(s32)At<u32>(loc1C, 0x454);
                    u64 v76 = At<u64>(loc0, 0x8);
                    f32 t86 = t85 * v72;
                    f32 t87 = t85 * v74;
                    f32 t88 = t85 * v71;
                    f32 t89 = t85 * v73;
                    At<u64>(loc1C, 0x2C) = m186;
                    At<u64>(loc1C, 0x34) = v75;
                    u64 t90 = (u64)(s32)m170;
                    At<f32>(loc1C, 0x44) = t83;
                    At<f32>(loc1C, 0x48) = t84;
                    At<void*>(loc1C, 0x1C) = (loc1C + 0x64);
                    At<u64>(loc1C, 0x24) = t90;
                    At<f32>(loc1C, 0x4C) = t88;
                    At<f32>(loc1C, 0x50) = t86;
                    At<f32>(loc1C, 0x54) = t89;
                    At<f32>(loc1C, 0x58) = t87;
                    u64 r21 = Fn_71001E6338((u8*)t0 + 0x88, v76, (u8*)t0 + 0x18, (loc1C + 0x40), (loc1C + 0x2C), (loc1C + 0x1C), (u8*)t0 + 0x60);
                    u64 v77 = At<u64>((void*)t0, 0x38);
                    u64 v78 = At<u64>((void*)t0, 0x18);
                    u64 m207;
                    if (v77 == v78) {
                        m207 = r21;
                    } else {
                        u64 v79 = At<u64>((void*)t0, 0x40);
                        u32 m191;
                        u32 t92 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m191 = t92;
                        u64 m196;
                        if ((s32)m191 <= (s32)0x0u) {
                            u64 v80 = At<u64>((void*)t0, 0x40);  // cold
                            u64 v81 = At<u64>((void*)v80, 0x0);  // cold
                            u64 v82 = At<u64>((void*)v81, 0x8);  // cold
                            u64 r22 = ((u64 (*)(u64))v82)(v80);  // cold
                            m196 = r22;  // cold
                        } else {
                            m196 = r21;
                        }
                        u64 v83 = At<u64>((void*)t0, 0x18);
                        u64 v84 = At<u64>((void*)t0, 0x20);
                        At<u64>((void*)t0, 0x38) = v83;
                        At<u64>((void*)t0, 0x40) = v84;
                        __atomic_add_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m207 = m196;
                    }
                    u32 v85 = At<u32>(loc1C, 0x5C);
                    if (!((s32)v85 < (s32)0x1u)) {
                        u64 l21 = m207;
                        u64 l22 = 0x0;
                        u64 l23 = (u64)v85;
                        for (;;) {
                            u64 t99 = (u64)((u64)(u64)((loc1C + 0x64)) + l22 * 0xA8ull);
                            u32 v86 = At<u32>((void*)t99, 0x0);
                            u64 m243;
                            u64 m238;
                            if ((s32)v86 < (s32)0x1u) {
                                m243 = l23;
                                m238 = l21;
                            } else {
                                u64 m228;
                                u64 l24 = l21;
                                u64 l25 = 0x0;
                                for (;;) {
                                    u64 t100 = (u64)((u64)((u64)t99 + 0x8) + (l25 << 4));
                                    u64 v87 = At<u64>((void*)t100, 0x8);
                                    u32 m212;
                                    u32 t102 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m212 = t102;
                                    u64 m218;
                                    if ((s32)m212 <= (s32)0x0u) {
                                        u64 v88 = At<u64>((void*)t100, 0x8);  // cold
                                        u64 v89 = At<u64>((void*)v88, 0x0);  // cold
                                        u64 v90 = At<u64>((void*)v89, 0x8);  // cold
                                        u64 r23 = ((u64 (*)(u64))v90)(v88);  // cold
                                        m218 = r23;  // cold
                                    } else {
                                        m218 = l24;
                                    }
                                    u64 v91 = (u64)(s32)At<u32>((void*)t99, 0x0);
                                    if ((s64)(u64)((u64)l25 + 0x1) < (s64)v91) {
                                        u64 nl24 = m218;
                                        u64 nl25 = (u64)((u64)l25 + 0x1);
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m228 = m218;
                                        break;
                                    }
                                }
                                u32 v92 = At<u32>(loc1C, 0x5C);
                                m243 = (u64)v92;
                                m238 = m228;
                            }
                            if ((s64)(u64)((u64)l22 + 0x1) < (s64)(u64)(s32)(u32)m243) {
                                u64 nl21 = m238;
                                u64 nl22 = (u64)((u64)l22 + 0x1);
                                u64 nl23 = m243;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v93 = (u32)At<u8>(a2, 0x30);
                    if (v93 != 0) {
                        u64 v94 = At<u64>(a2, 0x0);  // cold
                        u64 v95 = At<u64>((void*)v94, 0x0);  // cold
                        ((void (*)(void*))v95)(a2);  // cold
                    }
                    u64 v96 = At<u64>(G_7101822F28, 0);
                    At<u8>(a2, 0x30) = 0x1;
                    At<u64>(a2, 0x10) = 0x0;
                    At<u32>(a2, 0x18) = 0x0;
                    At<void*>(a2, 0x0) = (u8*)v96 + 0x10;
                    At<u64>(a2, 0x8) = 0x0;
                    u64 v97 = At<u64>(G_71018231E8, 0);
                    u64 r25 = Fn_7100131530(v97);
                    At<u32>(a2, 0x1C) = (u32)r25;
                    u64 v98 = At<u64>(G_7101822F38, 0);
                    At<u8>(a2, 0x20) = 0x0;
                    At<void*>(a2, 0x28) = (u8*)t0 + 0x28;
                    At<u64>(loc1C, 0x5C) = 0x0;
                    At<u64>(loc1C, 0x64) = 0x0;
                    At<void*>(a2, 0x0) = (u8*)v98 + 0x10;
                    u64 v99 = (u64)(s32)At<u32>((void*)t0, 0x30);
                    u64 t105 = (u64)(0x1ull << (v99 & 63));
                    u64 t106 = (u64)(v99 >> 3);
                    u64 t107 = (u64)(t106 & 0x1FFFFFFFFFFFFFF8ull);
                    u64 t108 = (u64)((loc1C + 0x5C)) + t107;
                    u64 v100 = At<u64>((void*)t108, 0x0);
                    u64 t109 = (u64)(v100 | t105);
                    u64 v101 = At<u64>(a2, 0x8);
                    u64 v102 = At<u64>(a2, 0x10);
                    u64 t110 = (u64)((loc1C + 0x5C)) + t107;
                    At<u64>((void*)t110, 0x0) = t109;
                    At<u32>(loc1C, 0x78) = 0x0;
                    At<u64>(loc1C, 0x88) = 0x0;
                    At<u64>(loc1C, 0x90) = 0x0;
                    At<u64>(loc1C, 0xA0) = 0x0;
                    At<u64>(loc1C, 0xB0) = 0x0;
                    u64 v103 = At<u64>(loc1C, 0x5C);
                    u64 v104 = At<u64>(loc1C, 0x64);
                    u64 t111 = (u64)(v101 | v103);
                    u64 t112 = (u64)(v102 | v104);
                    At<u64>(a2, 0x8) = t111;
                    At<u64>(a2, 0x10) = t112;
                    At<u64>(loc1C, 0x68) = 0x3F80000000000000;
                    At<u64>(loc1C, 0x70) = 0x3F8000003F800000;
                    u64 v105 = At<u64>(G_71013BFAC4, 0);
                    u32 v106 = At<u32>(G_71013BFAC4, 0x8);
                    At<u32>(loc1C, 0x84) = v106;
                    u64 v107 = At<u64>((void*)t0, 0x28);
                    At<u64>(loc1C, 0x7C) = v105;
                    At<u64>(loc1C, 0x98) = 0x3F800000;
                    At<u64>(loc1C, 0xA8) = 0x3F800000;
                    At<u32>(loc1C, 0xB8) = 0x3F800000;
                    u64 v108 = At<u64>((void*)v107, 0x18);
                    u64 r26 = ((u64 (*)(void*))v108)((u8*)t0 + 0x28);
                    u32 v109 = (u32)At<u8>((void*)r26, 0x25);
                    u32 t113 = (u32)(v109 - 0x1u);
                    u64 v110 = At<u64>(a1, 0x160);
                    f32 t114 = (f32)(s32)t113;
                    At<f32>(loc1C, 0x5C) = t114;
                    u64 v111 = At<u64>((void*)v110, 0x0);
                    u64 v112 = At<u64>((void*)v111, 0x58);
                    f32 r27 = ((f32 (*)(u64, f32))v112)(v110, t114);
                    u64 v113 = At<u64>(a1, 0x160);
                    f32 t115 = __builtin_elementwise_fma(f1, 0.0f, r27);
                    At<f32>(loc1C, 0x60) = t115;
                    u64 v114 = At<u64>((void*)v113, 0x0);
                    u64 v115 = At<u64>((void*)v114, 0x60);
                    Floats3f r28 = ((Floats3f (*)(u64, f32, f32))v115)(v113, t115, 0.0f);
                    u64 v116 = At<u64>(a1, 0x160);
                    f32 t116 = __builtin_elementwise_fma(f1, 11.0f, r28.f0);
                    At<f32>(loc1C, 0x64) = t116;
                    u64 v117 = At<u64>((void*)v116, 0x0);
                    u64 v118 = At<u64>((void*)v117, 0x68);
                    u64 r29 = ((u64 (*)(u64, f32, f32, f32, f32))v118)(v116, r28.f0, 11.0f, r28.f2, t116);
                    Fn_71001E5DE4(r29, (loc1C + 0x6C));
                    u64 v119 = At<u64>(G_71018238F8, 0);
                    u64 v120 = At<u64>((void*)v119, 0x0);
                    u32 v121 = (u32)At<u8>(a2, 0xD8);
                    if (v121 != 0) {
                        u64 v122 = At<u64>(a2, 0x38);  // cold
                        u64 v123 = At<u64>((void*)v122, 0x0);  // cold
                        ((void (*)(void*))v123)((u8*)a2 + 0x38);  // cold
                    }
                    At<u8>(a2, 0xD8) = 0x1;
                    u64 v124 = At<u64>(G_71018231E8, 0);
                    Fn_7100108120((u8*)a2 + 0x38, v124, 0x0);
                    At<void*>(a2, 0x38) = G_7101785A18;
                    u64 v125 = At<u64>(G_7101822FB0, 0);
                    At<void*>(a2, 0x58) = (u8*)v125 + 0x10;
                    At<u64>(a2, 0x60) = 0x50000006A;
                    u64 v126 = At<u64>((void*)v120, 0x110);
                    At<u64>(a2, 0x68) = v126;
                    u64 v127 = At<u64>((void*)v120, 0x118);
                    At<u64>(a2, 0x70) = v127;
                    __atomic_add_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Fn_memcpy((u8*)a2 + 0x78, (loc1C + 0x5C), 0x60);
                    u64 v128 = (u64)(s32)At<u32>(a2, 0x60);
                    At<u64>(loc1C, 0x45C) = 0x0;
                    At<u64>(loc1C, 0x454) = 0x0;
                    u64 v129 = At<u64>(loc0, 0x10);
                    u64 t121 = (u64)(0x1ull << (v128 & 63));
                    u64 t122 = (u64)(v128 >> 3);
                    u64 t123 = (u64)(t122 & 0x1FFFFFFFFFFFFFF8ull);
                    u64 t124 = (u64)((loc1C + 0x454)) + t123;
                    u64 v130 = At<u64>((void*)t124, 0x0);
                    u64 t125 = (u64)(v130 | t121);
                    u64 t126 = (u64)((loc1C + 0x454)) + t123;
                    At<u64>((void*)t126, 0x0) = t125;
                    u64 v131 = At<u64>(loc1C, 0x454);
                    u64 v132 = At<u64>(loc1C, 0x45C);
                    u64 v133 = At<u64>(a2, 0x40);
                    u64 v134 = At<u64>(a2, 0x48);
                    u64 t127 = (u64)(v133 | v131);
                    u64 t128 = (u64)(v134 | v132);
                    At<u64>(a2, 0x40) = t127;
                    At<u64>(a2, 0x48) = t128;
                    m307 = v129;
                    goto tail0;
                }
            }
        }
        m338 = (u64)(u64)self;
        goto tail7;
    }
    tail0:;
    {
        u32 v135 = (u32)At<u8>(a2, 0x30);
        u32 v136 = (u32)At<u8>(a2, 0xD8);
        u64 t129 = (u64)((v135 == 0x0u) ? 0x0ull : (u64)(u64)a2);
        u64 t130 = (u64)((v136 == 0x0u) ? 0x0ull : (u64)((u64)a2 + 0x38));
        At<u64>(loc1C, 0x5C) = t129;
        At<u64>(loc1C, 0x64) = t130;
        u32 v137 = (u32)At<u8>(a2, 0x300);
        if (v137 != 0) {
            Fn_7100DA268C((u8*)a2 + 0xE0);  // cold
        }
        At<u8>(a2, 0x300) = 0x1;
        u64 r35 = Fn_71001306E0((u8*)a2 + 0xE0, m307, (loc1C + 0x5C), 0x2, 0x1);
        m338 = r35;
    }
    tail7:;
}
