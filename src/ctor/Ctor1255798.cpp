// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
u64 Fn_71001B2D04(u64, void*, void*, void*, void*, f32) __asm__("Fn_71001B2D04");
void Fn_71005E5734(u64, void*, void*, u64) __asm__("Fn_71005E5734");
void Fn_71007EC908(u64, u64, u64, u64, u64) __asm__("Fn_71007EC908");
void Fn_71009C583C(u64, u64, void*, u64, u64) __asm__("Fn_71009C583C");
u64 Fn_GuidFind5AE3B0(u64, u64, void*, u64, u64) __asm__("_Z14GuidFind5AE3B0PK4GuidS1_S1_");
u64 Fn_Map65DE2C_Find(u64, void*) __asm__("_ZN9Map65DE2C4FindERKj");

struct Obj1255798 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101255798(Obj1255798* self, u8* a1, u8* a2) __asm__("Fn_7101255798");

// 0x7101255798
u32 Fn_7101255798(Obj1255798* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 m74;
    if (v2 == 0) {
        m74 = 0x0;
    } else {
        u64 t1 = (u64)(v2 + 0xA200ull);
        u64 t2 = (u64)(v2 + 0xA228ull);
        u64 r0 = Fn_Map65DE2C_Find(t2, a2);
        if (!(r0 == 0)) {
            At<u32>((void*)r0, 0x0) = 0x5;
        }
        u64 v3 = At<u64>((void*)t1, 0x8);
        u64 v4 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
        u64 m6;
        void* m7;
        if ((s32)(u32)v4 < (s32)0x1u) {
            m6 = v3;
            m7 = a2;
        } else {
            u64 t4 = (u64)&((f32*)(v4))[v4];
            u32 v5 = At<u32>(a2, 0x0);
            u64 t5 = (u64)(t4 << 2);
            u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t7 = (u64)(t6 >> 4);
            u64 m0;
            u64 l0 = v3;
            u64 l1 = t7;
            for (;;) {
                u64 t8 = (u64)(l1 >> 1);
                u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t10 = (u64)(l1 + t9);
                u64 t11 = (u64)(l0 + t8 * 0x14ull);
                u32 v6 = At<u32>((void*)t11, 0x0);
                u64 t12 = (u64)((v6 < v5) ? t10 : t8);
                u64 t13 = (u64)((v6 < v5) ? (u64)((u64)t11 + 0x14) : l0);
                if ((s64)t12 > (s64)0x0ull) {
                    u64 nl0 = t13;
                    u64 nl1 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t13;
                    break;
                }
            }
            m6 = m0;
            m7 = a2;
        }
        u64 m67;
        if ((u8*)t3 == (u8*)m6) {
            m67 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)m7, 0x0);
            u32 v8 = At<u32>((void*)m6, 0x0);
            u64 m60;
            if (v7 >= v8) {
                u64 v9 = At<u64>((void*)t1, 0x18);
                u64 m53;
                if (v9 == 0) {
                    m53 = 0x0;
                } else {
                    u64 t14 = (u64)(m6 - v3);
                    u64 v10 = At<u64>(a1, 0x10);
                    u64 t15 = (u64)((s64)t14 >> 2);
                    u64 t16 = (u64)(v9 + t15 * 0x99999999999999B8ull);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    u64 t17 = (u64)(t16 + 0x30ull);
                    u64 t18 = (u64)((u8*)v11) + 0x7F5D8ull;
                    u64 v12 = At<u64>((void*)t18, 0x0);
                    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x0);
                    u64 m13;
                    if ((u32)v13 == 0) {
                        m13 = 0x0;
                    } else {
                        u64 v14 = At<u64>((void*)v12, 0x8);
                        u64 t19 = (u64)((u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x258u);
                        u64 m8;
                        u64 l2 = t17;
                        for (;;) {
                        cont1:;
                            u64 v15 = At<u64>((void*)l2, 0x0);
                            u64 v16 = At<u64>((void*)l2, 0x8);
                            u64 l3 = v14;
                            u64 l4 = t19;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l3, 0x0);
                                if ((u8*)v17 == (u8*)v15) {
                                    u64 v18 = At<u64>((void*)l3, 0x8);
                                    if ((u8*)v18 != (u8*)v16) {
                                        u64 t20 = (u64)(l4 - 0x258ull);
                                        if (l4 != 0x258ull) {
                                            u64 nl3 = (u64)((u64)l3 + 0x258);
                                            u64 nl4 = t20;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m8 = 0x0;
                                            goto brk1;
                                        }
                                    } else {
                                        u32 v19 = At<u32>((void*)l3, 0x2C);
                                        if (v19 == 0x1u) {
                                            m8 = l3;
                                            goto brk1;
                                        } else {
                                            l2 = (u64)((u64)l3 + 0xA0);
                                            goto cont1;
                                        }
                                    }
                                } else {
                                    u64 t21 = (u64)(l4 - 0x258ull);
                                    if (l4 != 0x258ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x258);
                                        u64 nl4 = t21;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m8 = 0x0;
                                        goto brk1;
                                    }
                                }
                            }
                        }
                        brk1:;
                        m13 = m8;
                    }
                    u64 v20 = At<u64>((void*)v2, 0x190);
                    u64 t22 = (u64)((m13 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m13);
                    u64 v21 = (u64)(s32)At<u32>((void*)v2, 0x188);
                    u64 t23 = (u64)&((Stride<16>*)(v20))[v21];
                    u64 r1 = Fn_71001B1EF0(v20, t23, t22);
                    u64 v22 = At<u64>((void*)v2, 0x190);
                    u64 v23 = (u64)(s32)At<u32>((void*)v2, 0x188);
                    u64 t24 = (u64)&((Stride<16>*)(v22))[v23];
                    u64 m47;
                    if ((u8*)t24 == (u8*)r1) {
                        m47 = 0x0;
                    } else {
                        u64 v24 = At<u64>((void*)v2, 0x1A0);
                        u64 m41;
                        if (v24 == 0) {
                            m41 = 0x0;
                        } else {
                            u64 t25 = (u64)(r1 - v22);
                            u64 t26 = (u64)((s64)t25 >> 4);
                            u64 t27 = (u64)(v24 + t26 * 0xF8ull);
                            u64 v25 = self->mUnk30;
                            u64 v26 = At<u64>((void*)t22, 0x0);
                            u64 v27 = At<u64>((void*)v25, 0x54);
                            u64 m37;
                            if ((u8*)v26 == (u8*)v27) {
                                u64 v28 = At<u64>((void*)t22, 0x8);
                                u64 v29 = At<u64>((void*)v25, 0x5C);
                                u64 m33;
                                if ((u8*)v28 != (u8*)v29) {
                                    Fn_71007EC908(t27, t17, 0x1, JUNK_X(3), JUNK_X(4));
                                    At<u64>(frame, 0x14) = 0x0;
                                    At<u32>(frame, 0x10) = 0xFFFFFFFF;
                                    At<u32>(frame, 0x1C) = 0x0;
                                    Fn_71009C583C(t27, t17, (frame + 0x10), JUNK_X(3), JUNK_X(4));
                                    m33 = 0x1;
                                } else {
                                    u64 v30 = At<u64>(a1, 0x10);
                                    u64 v31 = At<u64>((void*)v30, 0x8);
                                    u64 t28 = (u64)((u8*)v31) + 0x7F5D8ull;
                                    u64 v32 = At<u64>((void*)t28, 0x0);
                                    u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x0);
                                    u64 m29;
                                    if ((u32)v33 == 0) {
                                        m29 = v33;
                                    } else {
                                        u64 v34 = At<u64>((void*)v32, 0x8);
                                        u64 t29 = (u64)((u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x258u);
                                        u64 v35 = At<u64>((void*)t17, 0x0);
                                        u32 m25;
                                        u64 l5 = t29;
                                        u64 l6 = (u64)((u64)v34 + 0x70);
                                        for (;;) {
                                            u64 v36 = At<u64>((void*)l6, -0x70);
                                            if ((u8*)v36 == (u8*)v35) {
                                                u64 v37 = At<u64>((void*)l6, -0x68);
                                                u64 v38 = At<u64>((void*)t17, 0x8);
                                                if ((u8*)v37 != (u8*)v38) {
                                                    u64 t30 = (u64)(l5 - 0x258ull);
                                                    if (l5 != 0x258ull) {
                                                        u64 nl5 = t30;
                                                        u64 nl6 = (u64)((u64)l6 + 0x258);
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        continue;
                                                    } else {
                                                        m25 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    At<u64>(frame, 0x20) = 0x0;
                                                    At<u64>(frame, 0x28) = 0x0;
                                                    At<u64>(frame, 0x10) = 0x0;
                                                    At<u64>(frame, 0x18) = 0x0;
                                                    f32 v39 = At<f32>((void*)l6, -0x20);
                                                    f32 v40 = At<f32>((void*)l6, -0x10);
                                                    f32 v41 = At<f32>((void*)l6, 0x0);
                                                    At<f32>(frame, 0x0) = v39;
                                                    At<f32>(frame, 0x4) = v40;
                                                    At<f32>(frame, 0x8) = v41;
                                                    u64 r4 = Fn_71001B2D04(v2, (frame + 0x0), (frame + 0x28), (frame + 0x20), (frame + 0x10), v39);
                                                    if (!((((u32)r4 >> 0) & 1) == 0)) {
                                                        At<u8>(frame, 0x0) = 0x1;
                                                        u64 v42 = At<u64>((void*)t27, 0x8);
                                                        u64 v43 = (u64)(s32)At<u32>((void*)t27, 0x0);
                                                        u64 t31 = (u64)&((Stride<16>*)(v42))[v43];
                                                        u64 r5 = Fn_GuidFind5AE3B0(v42, t31, (frame + 0x10), JUNK_X(3), JUNK_X(4));
                                                        u64 v44 = At<u64>((void*)t27, 0x8);
                                                        u64 v45 = (u64)(s32)At<u32>((void*)t27, 0x0);
                                                        u64 t32 = (u64)&((Stride<16>*)(v44))[v45];
                                                        if ((u8*)t32 == (u8*)r5) {
                                                            Fn_71005E5734(t27, (frame + 0x10), (frame + 0x0), JUNK_X(3));
                                                        } else {
                                                            u64 v46 = At<u64>((void*)t27, 0x18);
                                                            if (v46 == 0) {
                                                                Fn_71005E5734(t27, (frame + 0x10), (frame + 0x0), JUNK_X(3));
                                                            } else {
                                                                u64 t33 = (u64)(r5 - v44);
                                                                u64 t34 = (u64)((s64)t33 >> 4);
                                                                u64 t35 = (u64)((u8*)v46) + t34;
                                                                At<u8>((void*)t35, 0x0) = 0x1;
                                                            }
                                                        }
                                                        At<u64>(frame, 0x4) = 0x0;
                                                        At<u32>(frame, 0x0) = 0xFFFFFFFF;
                                                        At<u32>(frame, 0xC) = 0x0;
                                                        Fn_71009C583C(t27, (u64)(u64)(frame + 0x10), (frame + 0x0), JUNK_X(3), JUNK_X(4));
                                                    }
                                                    m25 = (u32)r4;
                                                    break;
                                                }
                                            } else {
                                                u64 t36 = (u64)(l5 - 0x258ull);
                                                if (l5 != 0x258ull) {
                                                    u64 nl5 = t36;
                                                    u64 nl6 = (u64)((u64)l6 + 0x258);
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    m25 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m29 = (u64)m25;
                                    }
                                    m33 = m29;
                                }
                                m37 = m33;
                            } else {
                                Fn_71007EC908(t27, t17, 0x1, JUNK_X(3), JUNK_X(4));
                                At<u64>(frame, 0x14) = 0x0;
                                At<u32>(frame, 0x10) = 0xFFFFFFFF;
                                At<u32>(frame, 0x1C) = 0x0;
                                Fn_71009C583C(t27, t17, (frame + 0x10), JUNK_X(3), JUNK_X(4));
                                m37 = 0x1;
                            }
                            m41 = m37;
                        }
                        m47 = m41;
                    }
                    m53 = m47;
                }
                m60 = m53;
            } else {
                m60 = 0x0;
            }
            m67 = m60;
        }
        m74 = m67;
    }
    u32 t37 = (u32)((u32)m74 & 0x1u);
    return t37;
}
