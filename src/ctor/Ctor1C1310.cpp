// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710182D698[] __asm__("g_710182D698") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182E3A8[] __asm__("g_710182E3A8") __attribute__((aligned(8)));
extern u8 G_710182E3F4[] __asm__("g_710182E3F4");
extern u8 G_710182E4A8[] __asm__("g_710182E4A8") __attribute__((aligned(8)));
extern u8 G_710182E500[] __asm__("g_710182E500") __attribute__((aligned(8)));
void Fn_71001C1570(u64) __asm__("Fn_71001C1570");
Floats4f Fn_71001C1800(u64) __asm__("Fn_71001C1800");
Floats4f Fn_7100A1D638() __asm__("Fn_7100A1D638");
Floats4f Fn_Init1C1FC0(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init1C1FC0P9Obj1C1FC0Phmmmmmmffffffff");
void Fn_ShaderCache_D1Ev(void*) __asm__("_ZN11ShaderCacheD1Ev");

struct Obj1C1310 {
    u8 mData[1];
};

u32 Init1C1310(Obj1C1310* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001C1310
u32 Init1C1310(Obj1C1310* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u32 t0 = (u32)((u32)(u64)(u64)self & 0xFFu);
    if (t0 == 0x1u) {
        u64 v0 = At<u64>(G_710182E500, 0);
        Floats4f r0 = Fn_71001C1800(v0);
        u64 v1 = (u64)(s32)At<u32>(G_710182E3A8, 0);
        u64 m0;
        u64 m33;
        u64 m34;
        u32 m54;
        if ((u32)v1 == 0) {
            m0 = (u64)(u64)(G_710182E3A8 + 0x8);
            goto tail0;
        } else {
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
            u64 l0 = (u64)(u64)(G_710182E3A8 + 0x8);
            u64 l1 = t1;
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)l0 + 0x10), __ATOMIC_ACQUIRE);
                if (t2 == 0) {
                    m0 = l0;
                    goto tail0;
                } else {
                    u64 t3 = (u64)(l1 - 0x68ull);
                    if (l1 != 0x68ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x68);
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail1;
                    }
                }
            }
        }
        tail0:;
        {
            u64 t4 = (u64)((u64)(u64)(G_710182E3A8 + 0x8) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
            if ((u8*)t4 == (u8*)m0) {
                goto tail1;
            }
            u64 t5 = (u64)(m0 - (u64)(u64)G_710182D6A0);
            u64 t6 = (u64)(t5 - 0xD10ull);
            u64 t7 = (u64)(t6 >> 3);
            u32 t8 = (u32)((u32)t7 * 0xC4EC4EC5u);
            At<u32>(G_710182D6A0, 0xDE0) = t8;
            if ((u32)(t8 + 0x1u) == 0) {
                goto tail2;
            }
            goto tail6;
        }
        tail1:;
        {
            At<u32>(G_710182D6A0, 0xDE0) = 0xFFFFFFFF;
            goto tail2;
        }
        tail2:;
        {
            At<void*>(frame, 0x18) = G_710182E3A8;
            Floats4f r1 = Fn_7100A1D638();
            u64 v2 = (u64)(s32)At<u32>(G_710182E3A8, 0);
            if ((u32)v2 == 0) {
                goto tail4;
            }
            u64 t9 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x68u);
            f32 l2 = r1.f0;
            f32 l3 = r1.f1;
            f32 l4 = r1.f2;
            f32 l5 = r1.f3;
            v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l10 = 0x0;
            u64 l11 = (u64)(u64)(G_710182E3A8 + 0x8);
            u64 l12 = t9;
            u64 l13 = 0x0;
            u64 l14 = 0x0;
            u64 l15 = 0x0;
            u64 l16 = 0x0;
            u64 l17 = 0x0;
            for (;;) {
                Floats4f r2 = Fn_Init1C1FC0(v0, l11, l10, l13, l14, l15, l16, l17);
                u64 t10 = (u64)(l12 - 0x68ull);
                if (l12 != 0x68ull) {
                    f32 nl2 = r2.f0;
                    f32 nl3 = r2.f1;
                    f32 nl4 = r2.f2;
                    f32 nl5 = r2.f3;
                    u64 nl11 = (u64)((u64)l11 + 0x68);
                    u64 nl12 = t10;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = At<u64>(frame, 0x18);
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
            At<void*>(frame, 0x18) = (u8*)v3 + 0x8;
            if ((u32)v4 == 0) {
                u64 v5 = At<u64>(frame, 0x18);
                m33 = v4;
                m34 = v5;
                goto tail3;
            }
            u64 t11 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
            u64 l18 = t11;
            u64 l19 = (u64)(u64)(G_710182E3A8 + 0x8);
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)((u8*)l19 + 0x10), __ATOMIC_ACQUIRE);
                if (t12 == 0) {
                    m33 = v4;
                    m34 = l19;
                    goto tail3;
                } else {
                    u64 t13 = (u64)(l18 - 0x68ull);
                    if (l18 != 0x68ull) {
                        u64 nl18 = t13;
                        u64 nl19 = (u64)((u64)l19 + 0x68);
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m54 = 0xFFFFFFFF;
            goto tail5;
        }
        tail3:;
        {
            u64 v6 = At<u64>(frame, 0x18);
            u64 t14 = (u64)(v6 + (u64)(s64)(s32)(u32)m33 * (u64)(s64)(s32)0x68u);
            if ((u8*)t14 == (u8*)m34) {
                goto tail4;
            }
            u64 t15 = (u64)(m34 - (u64)(u64)G_710182D6A0);
            u64 t16 = (u64)(t15 - 0xD10ull);
            u64 t17 = (u64)(t16 >> 3);
            u32 t18 = (u32)((u32)t17 * 0xC4EC4EC5u);
            m54 = t18;
            goto tail5;
        }
        tail4:;
        {
            m54 = 0xFFFFFFFF;
            goto tail5;
        }
        tail5:;
        {
            At<u32>(G_710182D6A0, 0xDE0) = m54;
            goto tail6;
        }
        tail6:;
    } else {
        if (t0 != 0x2u) {
            if (!(t0 != 0x3u)) {
                u32 v7 = (u32)At<u8>(G_710182E4A8, 0);
                if (v7 != 0) {
                    Fn_ShaderCache_D1Ev(G_710182D6A0);
                }
                At<u8>(G_710182E4A8, 0) = 0x0;
            }
        } else {
            u32 m112;
            u32 t19 = __atomic_fetch_add((u32*)(G_710182D698), 0x1u, __ATOMIC_ACQ_REL);
            m112 = t19;
            if (!((s32)m112 < (s32)0x1u)) {
                u64 v8 = At<u64>(G_710182E500, 0);
                u64 v9 = (u64)(s32)At<u32>(G_710182E3A8, 0);
                if (!((u32)v9 == 0)) {
                    u64 t23 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x68u);
                    u64 l20 = t23;
                    u64 l21 = (u64)(u64)G_710182E3F4;
                    for (;;) {
                        u32 t24 = __atomic_load_n((u32*)((u8*)l21 - 0x34), __ATOMIC_ACQUIRE);
                        if (!(t24 != 0)) {
                            u32 v10 = At<u32>((void*)l21, -0x4);
                            u32 v11 = At<u32>((void*)l21, 0x0);
                            if (!(v10 == v11)) {
                                u32 t25 = (u32)(v10 + (0x200u << 12));
                                At<u32>((void*)l21, 0x0) = t25;
                                u32 t26 = (__atomic_store_n((u32*)((u8*)l21 - 0x34), 0x2, __ATOMIC_RELEASE), 0u);
                            }
                        }
                        u64 t27 = (u64)(l20 - 0x68ull);
                        if (l20 != 0x68ull) {
                            u64 nl20 = t27;
                            u64 nl21 = (u64)((u64)l21 + 0x68);
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_71001C1570(v8);
            }
            __atomic_sub_fetch((u32*)(G_710182D698), 0x1u, __ATOMIC_ACQ_REL);
        }
    }
    return 0x1;
}
