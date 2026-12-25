// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

Floats4f Fn_71001A3F10(u64, void*, u64) __asm__("Fn_71001A3F10");
void Fn_Init1A4250(u64, u64, void*, u64) __asm__("_Z10Init1A4250P9Obj1A4250PhS1_S1_");

struct Obj1A3F10 {
    u8 mData[1];
};

Floats4f Fn_71001A3F10(Obj1A3F10* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001A3F10");

// 0x71001A3F10
Floats4f Fn_71001A3F10(Obj1A3F10* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    f32 m63;
    f32 m64;
    f32 m65;
    f32 m66;
    u64 m71;
    if ((s64)t0 < (s64)0x10ull) {
        m63 = f0;
        m64 = f1;
        m65 = f2;
        m66 = f3;
        m71 = (u64)(u64)self;
    } else {
        f32 m52;
        f32 m53;
        f32 m54;
        f32 m55;
        u64 m56;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = a2;
        u64 l4 = t0;
        for (;;) {
            if (l4 > 0xA7ull) {
                u64 t1 = (u64)(l4 >> 4);
                At<u64>(frame, 0x8) = l2;
                u64 t2 = (u64)(l1 + (t1 << 3));
                At<u64>(frame, 0x28) = l3;
                Fn_Init1A4250(l1, t2, (u8*)l2 - 0x8, l3);
                u64 v0 = At<u64>(frame, 0x28);
                u64 v1 = At<u64>((void*)t2, 0x0);
                void* m28;
                u64 l5 = (u64)((u64)l2 - 0x10);
                u64 l6 = l1;
                for (;;) {
                    f32 v2 = At<f32>((void*)v0, 0x0);
                    f32 v3 = At<f32>((void*)v0, 0x4);
                    f32 v4 = At<f32>((void*)v1, 0x60);
                    f32 v5 = At<f32>((void*)v1, 0x64);
                    f32 t3 = v3 - v5;
                    f32 v6 = At<f32>((void*)v0, 0x8);
                    f32 v7 = At<f32>((void*)v1, 0x68);
                    f32 t4 = v2 - v4;
                    f32 v8 = At<f32>((void*)v1, 0x4C);
                    f32 v9 = At<f32>((void*)v1, 0x50);
                    f32 t5 = v6 - v7;
                    [[gnu::nodebug]] f32 t6 = t3 * v9;
                    f32 v10 = At<f32>((void*)v1, 0x54);
                    f32 t7 = __builtin_elementwise_fma(t4, v8, t6);
                    f32 t8 = __builtin_elementwise_fma(t5, v10, t7);
                    u64 m6;
                    u64 l7 = l6;
                    u64 l8 = l6;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l8, 0x8);
                        f32 v12 = At<f32>((void*)v11, 0x60);
                        f32 v13 = At<f32>((void*)v11, 0x64);
                        f32 v14 = At<f32>((void*)v11, 0x68);
                        f32 v15 = At<f32>((void*)v11, 0x4C);
                        f32 v16 = At<f32>((void*)v11, 0x50);
                        f32 t9 = v3 - v13;
                        f32 t10 = v2 - v12;
                        f32 t11 = v6 - v14;
                        [[gnu::nodebug]] f32 t12 = t9 * v16;
                        f32 v17 = At<f32>((void*)v11, 0x54);
                        f32 t13 = __builtin_elementwise_fma(t10, v15, t12);
                        f32 t14 = __builtin_elementwise_fma(t11, v17, t13);
                        if (t14 < t8) {
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m6 = v11;
                            break;
                        }
                    }
                    u64 m13;
                    u64 l9 = (u64)((u64)l5 + 0x8);
                    for (;;) {
                        u64 v18 = At<u64>((void*)l9, -0x8);
                        f32 v19 = At<f32>((void*)v18, 0x68);
                        f32 v20 = At<f32>((void*)v18, 0x60);
                        f32 v21 = At<f32>((void*)v18, 0x64);
                        f32 t15 = v3 - v21;
                        f32 v22 = At<f32>((void*)v18, 0x4C);
                        f32 v23 = At<f32>((void*)v18, 0x50);
                        f32 t16 = v2 - v20;
                        f32 t17 = v6 - v19;
                        f32 t18 = t15 * v23;
                        f32 v24 = At<f32>((void*)v18, 0x54);
                        f32 t19 = __builtin_elementwise_fma(t16, v22, t18);
                        f32 t20 = __builtin_elementwise_fma(t17, v24, t19);
                        if (t8 < t20) {
                            l9 = (u64)((u64)l9 - 0x8);
                            continue;
                        } else {
                            m13 = v18;
                            break;
                        }
                    }
                    if ((u64)((u64)l8 + 0x8) >= (u64)((u64)l9 - 0x8)) {
                        m28 = (u8*)l7 + 0x8;
                        break;
                    } else {
                        At<u64>((void*)l8, 0x8) = m13;
                        At<u64>((void*)l9, -0x8) = m6;
                        u64 nl5 = (u64)((u64)l9 - 0x10);
                        u64 nl6 = (u64)((u64)l8 + 0x8);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                Floats4f r1 = Fn_71001A3F10(l1, m28, v0);
                u64 v25 = At<u64>(frame, 0x8);
                u64 t21 = (u64)(v25 - (u64)(u64)m28);
                u64 v26 = At<u64>(frame, 0x28);
                if ((s64)t21 > (s64)0xFull) {
                    f32 nl0 = r1.f0;
                    u64 nl1 = (u64)(u64)m28;
                    u64 nl2 = v25;
                    u64 nl3 = v26;
                    u64 nl4 = t21;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m52 = r1.f0;
                    m53 = r1.f1;
                    m54 = r1.f2;
                    m55 = r1.f3;
                    m56 = (u64)(u64)m28;
                    break;
                }
            } else {
                f32 l10 = l0;
                u64 l11 = (u64)((u64)l1 + 0x8);
                for (;;) {
                    if (l11 >= l2) {
                        break;
                    } else {
                        u64 v27 = At<u64>((void*)l11, 0x0);
                        u64 m50;
                        f32 m41;
                        if (l11 <= l1) {
                            m50 = l11;
                            m41 = l10;
                        } else {
                            u64 m39;
                            f32 m30;
                            f32 l12 = l10;
                            u64 l13 = l11;
                            for (;;) {
                                f32 v28 = At<f32>((void*)l3, 0x0);
                                f32 v29 = At<f32>((void*)l3, 0x4);
                                f32 v30 = At<f32>((void*)l3, 0x8);
                                f32 v31 = At<f32>((void*)v27, 0x60);
                                f32 v32 = At<f32>((void*)v27, 0x64);
                                f32 t22 = v29 - v32;
                                f32 v33 = At<f32>((void*)v27, 0x68);
                                f32 v34 = At<f32>((void*)v27, 0x4C);
                                f32 v35 = At<f32>((void*)v27, 0x50);
                                f32 t23 = v28 - v31;
                                f32 t24 = v30 - v33;
                                u64 v36 = At<u64>((void*)l13, -0x8);
                                f32 t25 = t22 * v35;
                                f32 v37 = At<f32>((void*)v27, 0x54);
                                f32 t26 = __builtin_elementwise_fma(t23, v34, t25);
                                f32 t27 = __builtin_elementwise_fma(t24, v37, t26);
                                f32 v38 = At<f32>((void*)v36, 0x60);
                                f32 v39 = At<f32>((void*)v36, 0x64);
                                f32 t28 = v29 - v39;
                                f32 t29 = v28 - v38;
                                f32 v40 = At<f32>((void*)v36, 0x68);
                                f32 t30 = v30 - v40;
                                f32 v41 = At<f32>((void*)v36, 0x4C);
                                f32 v42 = At<f32>((void*)v36, 0x50);
                                f32 t31 = t28 * v42;
                                f32 t32 = __builtin_elementwise_fma(t29, v41, t31);
                                f32 v43 = At<f32>((void*)v36, 0x54);
                                f32 t33 = __builtin_elementwise_fma(t30, v43, t32);
                                if (!(t27 < t33)) {
                                    m39 = l13;
                                    m30 = t29;
                                    break;
                                } else {
                                    At<u64>((void*)l13, 0x0) = v36;
                                    if ((u64)((u64)l13 - 0x8) > l1) {
                                        f32 nl12 = t29;
                                        u64 nl13 = (u64)((u64)l13 - 0x8);
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m39 = (u64)((u64)l13 - 0x8);
                                        m30 = t29;
                                        break;
                                    }
                                }
                            }
                            m50 = m39;
                            m41 = m30;
                        }
                        At<u64>((void*)m50, 0x0) = v27;
                        f32 nl10 = m41;
                        u64 nl11 = (u64)((u64)l11 + 0x8);
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    }
                }
                m52 = l10;
                m53 = JUNK_S(1);
                m54 = JUNK_S(2);
                m55 = JUNK_S(3);
                m56 = l1;
                break;
            }
        }
        m63 = m52;
        m64 = m53;
        m65 = m54;
        m66 = m55;
        m71 = m56;
    }
    return {m63, m64, m65, m66};
}
