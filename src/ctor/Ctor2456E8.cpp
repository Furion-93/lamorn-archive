// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002458B0(void*, void*, u64, void*) __asm__("Fn_71002458B0");

struct Obj2456E8 {
    u8 mPad0[0xE0];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u32 Fn_71002456E8(Obj2456E8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u32 a6) __asm__("Fn_71002456E8");

// 0x71002456E8
u32 Fn_71002456E8(Obj2456E8* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u32 a6) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a3, 0xC);
    f32 v1 = At<f32>(a3, 0x1C);
    u64 v2 = At<u64>(a2, 0x30);
    f32 v3 = At<f32>(a5, 0x0);
    f32 v4 = At<f32>(a5, 0x4);
    f32 t0 = v3 - v0;
    f32 v5 = At<f32>(a3, 0x2C);
    f32 t1 = v4 - v1;
    f32 v6 = At<f32>(a5, 0x8);
    f32 t2 = v6 - v5;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 v7 = At<f32>((void*)v2, 0x50);
    f32 t6 = v7 * v7;
    u32 m80;
    if (t5 < t6) {
        m80 = 0x0;
    } else {
        f32 v8 = At<f32>((void*)v2, 0x54);
        u64 v9 = At<u64>(a2, 0x148);
        u64 v10 = At<u64>(a2, 0x150);
        u64 v11 = At<u64>(a2, 0x158);
        u64 m54;
        u64 m56;
        if (v9 != 0) {
            u64 t7 = (u64)(v11 & 0x1ull);
            u64 t8 = (u64)(v9 + (u64)((s64)v11 >> 1));
            u64 m0;
            if (t7 == 0) {
                m0 = v10;
            } else {
                u64 v12 = At<u64>((void*)t8, 0x0);
                u64 t9 = (u64)((u8*)v12) + v10;
                u64 v13 = At<u64>((void*)t9, 0x0);
                m0 = v13;
            }
            u64 r0 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))m0)(t8, a1, v7, t6, t2, v6, t3);
            u32 v14 = At<u32>((void*)r0, 0x0);
            u64 m4;
            if (v14 != 0) {
                m4 = r0;
            } else {
                u32 v15 = At<u32>(a2, 0x124);
                void* m2;
                if (v15 != 0) {
                    m2 = (u8*)a2 + 0x124;
                } else {
                    u64 v16 = At<u64>(a2, 0x30);
                    m2 = (u8*)v16 + 0x8;
                }
                m4 = (u64)(u64)m2;
            }
            m54 = r0;
            m56 = m4;
        } else {
            u64 t10 = (u64)(v11 & 0x1ull);
            u64 t11 = (u64)(t10 | v10);
            u32 t12 = (u32)(((v11 != 0x0ull) ? t11 == 0x0ull : 1) ? 1 : 0);
            u64 m46;
            u64 m48;
            if (v10 != 0) {
                u64 t13 = (u64)(v9 + (u64)((s64)v11 >> 1));
                u64 m6;
                if (t10 == 0) {
                    m6 = v10;
                } else {
                    u64 v17 = At<u64>((void*)t13, 0x0);
                    u64 t14 = (u64)((u8*)v17) + v10;
                    u64 v18 = At<u64>((void*)t14, 0x0);
                    m6 = v18;
                }
                u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))m6)(t13, a1, v7, t6, t2, v6, t3);
                u32 v19 = At<u32>((void*)r1, 0x0);
                u64 m10;
                if (v19 != 0) {
                    m10 = r1;
                } else {
                    u32 v20 = At<u32>(a2, 0x124);
                    void* m8;
                    if (v20 != 0) {
                        m8 = (u8*)a2 + 0x124;
                    } else {
                        u64 v21 = At<u64>(a2, 0x30);
                        m8 = (u8*)v21 + 0x8;
                    }
                    m10 = (u64)(u64)m8;
                }
                m46 = r1;
                m48 = m10;
            } else {
                u64 m38;
                u64 m40;
                if (t12 == 0) {
                    u64 t15 = (u64)(v9 + (u64)((s64)v11 >> 1));
                    u64 m12;
                    if (t10 == 0) {
                        m12 = v10;
                    } else {
                        u64 v22 = At<u64>((void*)t15, 0x0);
                        u64 t16 = (u64)((u8*)v22) + v10;
                        u64 v23 = At<u64>((void*)t16, 0x0);
                        m12 = v23;
                    }
                    u64 r2 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))m12)(t15, a1, v7, t6, t2, v6, t3);
                    u32 v24 = At<u32>((void*)r2, 0x0);
                    u64 m16;
                    if (v24 != 0) {
                        m16 = r2;
                    } else {
                        u32 v25 = At<u32>(a2, 0x124);
                        void* m14;
                        if (v25 != 0) {
                            m14 = (u8*)a2 + 0x124;
                        } else {
                            u64 v26 = At<u64>(a2, 0x30);
                            m14 = (u8*)v26 + 0x8;
                        }
                        m16 = (u64)(u64)m14;
                    }
                    m38 = r2;
                    m40 = m16;
                } else {
                    u64 v27 = At<u64>(a2, 0x160);
                    u64 m30;
                    u64 m32;
                    if (v27 != 0) {
                        u64 t17 = (u64)(v9 + (u64)((s64)v11 >> 1));
                        u64 m18;
                        if (t10 == 0) {
                            m18 = v10;
                        } else {
                            u64 v28 = At<u64>((void*)t17, 0x0);
                            u64 t18 = (u64)((u8*)v28) + v10;
                            u64 v29 = At<u64>((void*)t18, 0x0);
                            m18 = v29;
                        }
                        u64 r3 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))m18)(t17, a1, v7, t6, t2, v6, t3);
                        u32 v30 = At<u32>((void*)r3, 0x0);
                        u64 m22;
                        if (v30 != 0) {
                            m22 = r3;
                        } else {
                            u32 v31 = At<u32>(a2, 0x124);
                            void* m20;
                            if (v31 != 0) {
                                m20 = (u8*)a2 + 0x124;
                            } else {
                                u64 v32 = At<u64>(a2, 0x30);
                                m20 = (u8*)v32 + 0x8;
                            }
                            m22 = (u64)(u64)m20;
                        }
                        m30 = r3;
                        m32 = m22;
                    } else {
                        u32 v33 = At<u32>(a2, 0x124);
                        void* m24;
                        if (v33 != 0) {
                            m24 = (u8*)a2 + 0x124;
                        } else {
                            u64 v34 = At<u64>(a2, 0x30);
                            m24 = (u8*)v34 + 0x8;
                        }
                        m30 = (u64)(u64)self;
                        m32 = (u64)(u64)m24;
                    }
                    m38 = m30;
                    m40 = m32;
                }
                m46 = m38;
                m48 = m40;
            }
            m54 = m46;
            m56 = m48;
        }
        u64 v35 = (u64)(s32)self->mUnkE0;
        f32 m69;
        if ((u32)v35 != 0) {
            u64 v36 = self->mUnkE8;
            u64 t19 = (u64)(v36 + (v35 << 5));
            f32 m62;
            f32 l0 = 0.0f;
            u64 l1 = m54;
            u64 l2 = v36;
            for (;;) {
                u64 v37 = At<u64>((void*)l2, 0x0);
                u64 v38 = At<u64>((void*)l2, 0x8);
                u64 v39 = At<u64>((void*)l2, 0x10);
                u64 t20 = (u64)(v37 + (u64)((s64)v39 >> 1));
                u64 m58;
                if ((((u32)v39 >> 0) & 1) == 0) {
                    m58 = v38;
                } else {
                    u64 v40 = At<u64>((void*)t20, 0x0);
                    u64 t21 = (u64)((u8*)v40) + v38;
                    u64 v41 = At<u64>((void*)t21, 0x0);
                    m58 = v41;
                }
                f32 r4 = ((f32 (*)(u64, u64, u64, f32, f32, f32, f32, f32))m58)(t20, a1, m56, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                f32 t22 = l0 + r4;
                if ((u64)((u64)l2 + 0x20) == t19) {
                    m62 = t22;
                    break;
                } else {
                    f32 nl0 = t22;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)((u64)l2 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m69 = m62;
        } else {
            m69 = 0.0f;
        }
        f32 t23 = v8 + m69;
        f32 t24 = t23 * t23;
        u32 m78;
        if (t5 > t24) {
            m78 = 0x0;
        } else {
            u32 m76;
            if ((((u32)a6 >> 0) & 1) != 0) {
                m76 = 0x1;
            } else {
                u64 v42 = At<u64>(a2, 0x30);
                u64 v43 = At<u64>((void*)v42, 0x5C);
                f32 v44 = At<f32>((void*)v42, 0x64);
                f32 v45 = At<f32>((void*)v42, 0x68);
                At<u64>(frame, 0x0) = v43;
                At<f32>(frame, 0x8) = v44;
                At<f32>(frame, 0xC) = v45;
                u64 r5 = Fn_71002458B0((frame + 0x0), a3, a4, a5);
                u32 m75;
                if ((((u32)r5 >> 0) & 1) != 0) {
                    m75 = 0x1;
                } else {
                    m75 = 0x0;
                }
                m76 = m75;
            }
            m78 = m76;
        }
        m80 = m78;
    }
    return m80;
}
