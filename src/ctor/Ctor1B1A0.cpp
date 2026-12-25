// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101852308[] __asm__("g_7101852308") __attribute__((aligned(8)));
extern u8 G_710185230C[] __asm__("g_710185230C") __attribute__((aligned(4)));
Pair2 Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
Pair2 Fn_nn_os_1() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj1B1A0 {
    u8 mData[1];
};

u32 Fn_710001B1A0(Obj1B1A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710001B1A0");

// 0x710001B1A0
u32 Fn_710001B1A0(Obj1B1A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u8>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u32 t0 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m9;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    u64 m16;
    if (t0 != 0) {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            m0 = l0;
            m1 = l1;
            m2 = l2;
            m3 = l3;
            m4 = l4;
            m5 = l5;
            m6 = l6;
            m7 = l7;
            m8 = l8;
            m9 = l9;
            m10 = l10;
            m11 = l11;
            m12 = l12;
            m13 = l13;
            m14 = l14;
            m15 = l15;
            m16 = l16;
            goto tail0;
        }
    }
    {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (!(t2 == 0)) {
            m0 = f0;
            m1 = f1;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            m6 = f6;
            m7 = f7;
            m8 = (u64)(u64)self;
            m9 = a1;
            m10 = a2;
            m11 = 0x0;
            m12 = a3;
            m13 = a4;
            m14 = a5;
            m15 = a6;
            m16 = a7;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        f32 l17 = m0;
        f32 l18 = m1;
        f32 l19 = m2;
        f32 l20 = m3;
        f32 l21 = m4;
        f32 l22 = m5;
        f32 l23 = m6;
        f32 l24 = m7;
        u64 l25 = m8;
        u64 l26 = m9;
        u64 l27 = m10;
        u64 l28 = m11;
        u64 l29 = m12;
        u64 l30 = m13;
        u64 l31 = m14;
        u64 l32 = m15;
        u64 l33 = m16;
        for (;;) {
        cont1:;
            u32 v0 = At<u32>(G_7101852308, 0);
            f32 m75;
            f32 m76;
            f32 m77;
            f32 m78;
            u64 m79;
            u64 m80;
            u64 m81;
            u64 m82;
            u64 m83;
            u64 m84;
            u64 m85;
            u64 m86;
            f32 m57;
            f32 m58;
            f32 m59;
            f32 m60;
            u64 m61;
            u64 m62;
            u64 m63;
            u64 m64;
            u64 m65;
            u64 m66;
            u64 m67;
            u64 m68;
            if (v0 == 0) {
                u32 t3 = (u32)((u32)l28 >> 4);  // cold
                if (!(t3 < 0x271u)) {  // cold
                    goto tail2;  // cold
                }
                m57 = l21;  // cold
                m58 = l22;  // cold
                m59 = l23;  // cold
                m60 = l24;  // cold
                m61 = l25;  // cold
                m62 = l26;  // cold
                m63 = l27;  // cold
                m64 = l29;  // cold
                m65 = l30;  // cold
                m66 = l31;  // cold
                m67 = l32;  // cold
                m68 = l33;  // cold
            } else {
                f32 m40;
                f32 m41;
                f32 m42;
                f32 m43;
                u64 m44;
                u64 m45;
                u64 m46;
                u64 m47;
                u64 m48;
                u64 m49;
                u64 m50;
                u64 m51;
                if ((s32)(u32)l28 >= (s32)(u32)((s32)v0 >> 2)) {
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    f32 m26;
                    u64 m27;
                    u64 m28;
                    u64 m29;
                    u64 m30;
                    u64 m31;
                    u64 m32;
                    u64 m33;
                    u64 m34;
                    if ((s32)(u32)l28 >= (s32)(u32)((s32)v0 >> 1)) {
                        if (!((s32)v0 <= (s32)(u32)l28)) {
                            goto tail2;
                        }
                        Pair2 p0 = Fn_nn_os(0xF4240);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        m23 = JUNK_S(4);
                        m24 = JUNK_S(5);
                        m25 = JUNK_S(6);
                        m26 = JUNK_S(7);
                        m27 = r0;
                        m28 = y0;
                        m29 = JUNK_X(2);
                        m30 = JUNK_X(3);
                        m31 = JUNK_X(4);
                        m32 = JUNK_X(5);
                        m33 = JUNK_X(6);
                        m34 = JUNK_X(7);
                    } else {
                        m23 = l21;
                        m24 = l22;
                        m25 = l23;
                        m26 = l24;
                        m27 = l25;
                        m28 = l26;
                        m29 = l27;
                        m30 = l29;
                        m31 = l30;
                        m32 = l31;
                        m33 = l32;
                        m34 = l33;
                    }
                    m40 = m23;
                    m41 = m24;
                    m42 = m25;
                    m43 = m26;
                    m44 = m27;
                    m45 = m28;
                    m46 = m29;
                    m47 = m30;
                    m48 = m31;
                    m49 = m32;
                    m50 = m33;
                    m51 = m34;
                } else {
                    m40 = l21;
                    m41 = l22;
                    m42 = l23;
                    m43 = l24;
                    m44 = l25;
                    m45 = l26;
                    m46 = l27;
                    m47 = l29;
                    m48 = l30;
                    m49 = l31;
                    m50 = l32;
                    m51 = l33;
                }
                m57 = m40;
                m58 = m41;
                m59 = m42;
                m60 = m43;
                m61 = m44;
                m62 = m45;
                m63 = m46;
                m64 = m47;
                m65 = m48;
                m66 = m49;
                m67 = m50;
                m68 = m51;
            }
            m75 = m57;
            m76 = m58;
            m77 = m59;
            m78 = m60;
            m79 = m61;
            m80 = m62;
            m81 = m63;
            m82 = m64;
            m83 = m65;
            m84 = m66;
            m85 = m67;
            m86 = m68;
            goto tail3;
            tail2:;
            {
                Pair2 p1 = Fn_nn_os_1();
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m75 = JUNK_S(4);
                m76 = JUNK_S(5);
                m77 = JUNK_S(6);
                m78 = JUNK_S(7);
                m79 = r1;
                m80 = y1;
                m81 = JUNK_X(2);
                m82 = JUNK_X(3);
                m83 = JUNK_X(4);
                m84 = JUNK_X(5);
                m85 = JUNK_X(6);
                m86 = JUNK_X(7);
            }
            tail3:;
            u32 t4 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                u32 t5 = (u32)((u32)l28 + 0x1u);
                f32 l34 = m75;
                f32 l35 = m76;
                f32 l36 = m77;
                f32 l37 = m78;
                u64 l38 = m79;
                u64 l39 = m80;
                u64 l40 = m81;
                u64 l41 = (u64)t5;
                u64 l42 = m82;
                u64 l43 = m83;
                u64 l44 = m84;
                u64 l45 = m85;
                u64 l46 = m86;
                for (;;) {
                    f32 nl21 = l34;
                    f32 nl22 = l35;
                    f32 nl23 = l36;
                    f32 nl24 = l37;
                    u64 nl25 = l38;
                    u64 nl26 = l39;
                    u64 nl27 = l40;
                    u64 nl28 = l41;
                    u64 nl29 = l42;
                    u64 nl30 = l43;
                    u64 nl31 = l44;
                    u64 nl32 = l45;
                    u64 nl33 = l46;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    goto cont1;
                }
            } else {
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                u32 t8 = (u32)((u32)l28 + 0x1u);
                if (t7 != 0) {
                    f32 nl21 = m75;
                    f32 nl22 = m76;
                    f32 nl23 = m77;
                    f32 nl24 = m78;
                    u64 nl25 = m79;
                    u64 nl26 = m80;
                    u64 nl27 = m81;
                    u64 nl28 = (u64)t8;
                    u64 nl29 = m82;
                    u64 nl30 = m83;
                    u64 nl31 = m84;
                    u64 nl32 = m85;
                    u64 nl33 = m86;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    continue;
                } else {
                    u64 v1 = At<u64>(G_710185230C, 0x4);
                    u64 t9 = (u64)(v1 + 0xE080ull);
                    u32 v2 = At<u32>((void*)t9, 0x4);
                    u64 t10 = (u64)((u8*)v1) + 0xE080ull;
                    u32 v3 = At<u32>((void*)t10, 0x0);
                    u64 m89;
                    u32 m88;
                    u64 m92;
                    void* m91;
                    u32 m122;
                    if (v2 != v3) {
                        u32 v4 = At<u32>((void*)t9, 0x4);  // cold
                        u64 t11 = (u64)((u64)((u64)v1 + 0x80) + (u64)(u64)(u32)v4 * (u64)(u64)(u32)0x38u);  // cold
                        m89 = t11;  // cold
                        m88 = v4;  // cold
                        m92 = (u64)((u64)v1 + 0x80);  // cold
                        m91 = (u8*)t9 + 0x4;  // cold
                        goto tail4;  // cold
                    }
                    {
                        u32 v5 = At<u32>((void*)v1, 0x1C08C);
                        u32 v6 = At<u32>((void*)v1, 0x1C088);
                        if (!(v5 == v6)) {
                            u32 v7 = At<u32>((void*)v1, 0x1C08C);
                            u64 t13 = (u64)(v1 + 0xE088ull);
                            u64 t14 = (u64)(t13 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x38u);
                            m89 = t14;
                            m88 = v7;
                            m92 = t13;
                            m91 = (u8*)v1 + 0x1C08C;
                            goto tail4;
                        }
                        u32 t12 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
                        m122 = 0x0;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 v8 = At<u64>((void*)m89, 0x0);
                        u64 v9 = At<u64>((void*)m89, 0x8);
                        u32 v10 = (u32)At<u8>((void*)m89, 0x10);
                        At<u64>(frame, 0x8) = v8;
                        At<u64>(frame, 0x10) = v9;
                        At<u8>(frame, 0x18) = (u8)v10;
                        if (!(m89 == (u64)(u64)((frame + 0x8)))) {
                            u64 t15 = (u64)(m92 + (u64)(u64)(u32)m88 * (u64)(u64)(u32)0x38u);
                            u64 v11 = At<u64>((void*)t15, 0x18);
                            At<u64>(frame, 0x20) = v11;
                            u64 v12 = At<u64>((void*)t15, 0x20);
                            u64 v13 = At<u64>((void*)t15, 0x28);
                            At<u64>(frame, 0x28) = v12;
                            At<u64>(frame, 0x30) = v13;
                            u64 v14 = At<u64>((void*)t15, 0x30);
                            At<u64>(frame, 0x38) = v14;
                            if (v14 != 0) {
                                At<void*>(frame, 0x20) = (frame + 0x20);  // cold
                            }
                        }
                        u32 v15 = At<u32>((void*)m91, 0x0);
                        u32 v16 = At<u32>((void*)m91, 0x0);
                        u32 t16 = (u32)(v16 + 0x1u);
                        u32 t17 = (u32)(t16 & 0x3FFu);
                        At<u32>((void*)m91, 0x0) = t17;
                        u32 t18 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
                        u64 v17 = At<u64>(frame, 0x10);
                        f64 v18 = At<f64>(frame, 0x8);
                        u32 v19 = (u32)At<u8>(frame, 0x18);
                        u64 v20 = At<u64>((void*)v17, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x30);
                        ((void (*)(u64, u64, f64))v21)(v17, (u64)v19, v18);
                        u64 v22 = At<u64>(frame, 0x10);
                        u64 v23 = At<u64>(G_710185230C, 0x4);
                        u32 v24 = (u32)At<u8>((void*)v22, 0x179);
                        u64 t19 = (u64)((v24 == 0x0u) ? (u64)((u64)v23 + 0x2C) : (u64)((u64)v23 + 0x30));
                        __atomic_sub_fetch((u32*)((u8*)t19), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v25 = At<u64>(frame, 0x20);
                        u64 v26 = At<u64>(frame, 0x28);
                        u64 v27 = At<u64>(frame, 0x30);
                        u64 m99;
                        if (v25 != 0) {
                            u64 t24 = (u64)(v27 & 0x1ull);  // cold
                            m99 = t24;  // cold
                            goto tail6;  // cold
                        }
                        {
                            u64 t25 = (u64)(v27 & 0x1ull);
                            u64 t26 = (u64)(t25 | v26);
                            u32 t27 = (u32)(((v27 != 0x0ull) ? t26 == 0x0ull : 1) ? 1 : 0);
                            if (v26 != 0) {
                                m99 = t25;  // cold
                                goto tail6;  // cold
                            }
                            if (t27 == 0) {
                                m99 = t25;  // cold
                                goto tail6;  // cold
                            }
                            u64 v28 = At<u64>(frame, 0x38);
                            if (v28 != 0) {
                                m99 = t25;  // cold
                                goto tail6;  // cold
                            }
                            goto tail9;
                        }
                        tail6:;
                        {
                            u64 t28 = (u64)(v25 + (u64)((s64)v27 >> 1));
                            u64 m101;
                            if (m99 == 0) {
                                m101 = v26;
                            } else {
                                u64 v29 = At<u64>((void*)t28, 0x0);
                                u64 t29 = (u64)((u8*)v29) + v26;
                                u64 v30 = At<u64>((void*)t29, 0x0);
                                m101 = v30;
                            }
                            ((void (*)(u64, void*))m101)(t28, (frame + 0x8));
                        }
                        tail9:;
                        u64 v31 = At<u64>(frame, 0x10);
                        u32 t30 = (__atomic_store_n((u8*)((u8*)v31 + 0x178), 0x0, __ATOMIC_RELEASE), 0u);
                        m122 = 0x1;
                    }
                    tail5:;
                    return m122;
                }
            }
        }
    }
    tail1:;
    u64 v32 = At<u64>(G_710185230C, 0x4);
    u64 t31 = (u64)(v32 + 0xE080ull);
    u32 v33 = At<u32>((void*)t31, 0x4);
    u64 t32 = (u64)((u8*)v32) + 0xE080ull;
    u32 v34 = At<u32>((void*)t32, 0x0);
    u64 m137;
    u32 m136;
    u64 m140;
    void* m139;
    u32 m170;
    if (v33 != v34) {
        u32 v35 = At<u32>((void*)t31, 0x4);  // cold
        u64 t33 = (u64)((u64)((u64)v32 + 0x80) + (u64)(u64)(u32)v35 * (u64)(u64)(u32)0x38u);  // cold
        m137 = t33;  // cold
        m136 = v35;  // cold
        m140 = (u64)((u64)v32 + 0x80);  // cold
        m139 = (u8*)t31 + 0x4;  // cold
        goto tail10;  // cold
    }
    {
        u32 v36 = At<u32>((void*)v32, 0x1C08C);
        u32 v37 = At<u32>((void*)v32, 0x1C088);
        if (!(v36 == v37)) {
            u32 v38 = At<u32>((void*)v32, 0x1C08C);
            u64 t35 = (u64)(v32 + 0xE088ull);
            u64 t36 = (u64)(t35 + (u64)(u64)(u32)v38 * (u64)(u64)(u32)0x38u);
            m137 = t36;
            m136 = v38;
            m140 = t35;
            m139 = (u8*)v32 + 0x1C08C;
            goto tail10;
        }
        u32 t34 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
        m170 = 0x0;
        goto tail11;
    }
    tail10:;
    {
        u64 v39 = At<u64>((void*)m137, 0x0);
        u64 v40 = At<u64>((void*)m137, 0x8);
        u32 v41 = (u32)At<u8>((void*)m137, 0x10);
        At<u64>(frame, 0x8) = v39;
        At<u64>(frame, 0x10) = v40;
        At<u8>(frame, 0x18) = (u8)v41;
        if (!(m137 == (u64)(u64)((frame + 0x8)))) {
            u64 t37 = (u64)(m140 + (u64)(u64)(u32)m136 * (u64)(u64)(u32)0x38u);
            u64 v42 = At<u64>((void*)t37, 0x18);
            At<u64>(frame, 0x20) = v42;
            u64 v43 = At<u64>((void*)t37, 0x20);
            u64 v44 = At<u64>((void*)t37, 0x28);
            At<u64>(frame, 0x28) = v43;
            At<u64>(frame, 0x30) = v44;
            u64 v45 = At<u64>((void*)t37, 0x30);
            At<u64>(frame, 0x38) = v45;
            if (v45 != 0) {
                At<void*>(frame, 0x20) = (frame + 0x20);  // cold
            }
        }
        u32 v46 = At<u32>((void*)m139, 0x0);
        u32 v47 = At<u32>((void*)m139, 0x0);
        u32 t38 = (u32)(v47 + 0x1u);
        u32 t39 = (u32)(t38 & 0x3FFu);
        At<u32>((void*)m139, 0x0) = t39;
        u32 t40 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
        u64 v48 = At<u64>(frame, 0x10);
        f64 v49 = At<f64>(frame, 0x8);
        u32 v50 = (u32)At<u8>(frame, 0x18);
        u64 v51 = At<u64>((void*)v48, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x30);
        ((void (*)(u64, u64, f64))v52)(v48, (u64)v50, v49);
        u64 v53 = At<u64>(frame, 0x10);
        u64 v54 = At<u64>(G_710185230C, 0x4);
        u32 v55 = (u32)At<u8>((void*)v53, 0x179);
        u64 t41 = (u64)((v55 == 0x0u) ? (u64)((u64)v54 + 0x2C) : (u64)((u64)v54 + 0x30));
        __atomic_sub_fetch((u32*)((u8*)t41), 0x1u, __ATOMIC_ACQ_REL);
        u64 v56 = At<u64>(frame, 0x20);
        u64 v57 = At<u64>(frame, 0x28);
        u64 v58 = At<u64>(frame, 0x30);
        u64 m147;
        if (v56 != 0) {
            u64 t46 = (u64)(v58 & 0x1ull);  // cold
            m147 = t46;  // cold
            goto tail12;  // cold
        }
        {
            u64 t47 = (u64)(v58 & 0x1ull);
            u64 t48 = (u64)(t47 | v57);
            u32 t49 = (u32)(((v58 != 0x0ull) ? t48 == 0x0ull : 1) ? 1 : 0);
            if (v57 != 0) {
                m147 = t47;  // cold
                goto tail12;  // cold
            }
            if (t49 == 0) {
                m147 = t47;  // cold
                goto tail12;  // cold
            }
            u64 v59 = At<u64>(frame, 0x38);
            if (v59 != 0) {
                m147 = t47;  // cold
                goto tail12;  // cold
            }
            goto tail15;
        }
        tail12:;
        {
            u64 t50 = (u64)(v56 + (u64)((s64)v58 >> 1));
            u64 m149;
            if (m147 == 0) {
                m149 = v57;
            } else {
                u64 v60 = At<u64>((void*)t50, 0x0);
                u64 t51 = (u64)((u8*)v60) + v57;
                u64 v61 = At<u64>((void*)t51, 0x0);
                m149 = v61;
            }
            ((void (*)(u64, void*))m149)(t50, (frame + 0x8));
        }
        tail15:;
        u64 v62 = At<u64>(frame, 0x10);
        u32 t52 = (__atomic_store_n((u8*)((u8*)v62 + 0x178), 0x0, __ATOMIC_RELEASE), 0u);
        m170 = 0x1;
    }
    tail11:;
    return m170;
}
