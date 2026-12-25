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

extern u8 G_710062B488[] __asm__("g_710062B488");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_71018B6B48[] __asm__("g_71018B6B48");
void Fn_7100302F70(void*, u64, u64, u64, u64, u64) __asm__("_ZN9HitDamageC2ERKS_");
u64 Fn_710047B380(u64, u64, u64, u64, u64, u64, void*, void*) __asm__("Fn_710047B380");
Pair2 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj47B00C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
};

void Init47B00C(Obj47B00C* self, u64 a1, u32 a2, u64 a3, u64 a4, u64 a5);

// 0x710047B00C
void Init47B00C(Obj47B00C* self, u64 a1, u32 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0xC60];
    u64 v0 = self->mUnkF0;
    if (v0 == 0) {
    } else {
        u32 t0 = (u32)((u32)a2 & 0xFFu);
        u64 m1;
        u64 l0 = 0x0;
        u64 l1 = v0;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l1, 0x1C);
            u64 t1 = (u64)((v1 < t0) ? l0 : l1);
            u64 t2 = (u64)((v1 < t0) ? (u64)((u64)l1 + 0x8) : l1);
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 != 0) {
                u64 nl0 = t1;
                u64 nl1 = v2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        if (m1 == 0) {
        } else {
            u32 v3 = (u32)At<u8>((void*)m1, 0x1C);
            if (v3 > t0) {
            } else {
                u64 v4 = self->mUnkD0;
                if (v4 == 0) {
                } else {
                    u32 v5 = At<u32>((void*)m1, 0x20);
                    u64 t3 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);
                    u32 v6 = (u32)At<u8>((void*)t3, 0x48);
                    u64 m42;
                    if (v6 == 0) {
                        u32 v7 = self->mUnkB0;
                        u64 m34;
                        if ((u32)(v7 + 0x1u) == 0) {
                            m34 = 0x0;
                        } else {
                            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                            u64 v8 = At<u64>((void*)t6, 0x0);
                            u64 m26;
                            if (v8 == 0) {
                                m26 = 0x0;
                            } else {
                                u32 v9 = At<u32>((void*)v8, 0x18);
                                u64 m18;
                                if (v9 != v7) {
                                    m18 = 0x0;
                                } else {
                                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                    u32 t7 = (u32)(v10 & 0x6u);
                                    u64 m10;
                                    if (t7 != 0x2u) {
                                        m10 = 0x0;
                                    } else {
                                        u64 v11 = At<u64>((void*)v8, 0x0);
                                        u64 v12 = At<u64>((void*)v11, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                                        u64 m3;
                                        if ((u32)r0 != 0x4A8D8E14u) {
                                            m3 = 0x0;
                                        } else {
                                            m3 = v8;
                                        }
                                        m10 = m3;
                                    }
                                    m18 = m10;
                                }
                                m26 = m18;
                            }
                            m34 = m26;
                        }
                        u64 t8 = (u64)((m34 == 0x0ull) ? (u64)(u64)G_71018B6B48 : (u64)((u64)m34 + 0xE0));
                        m42 = t8;
                    } else {
                        u64 t9 = (u64)(t3 + 0x30ull);
                        m42 = t9;
                    }
                    u32 v13 = (u32)At<u8>((void*)m42, 0x18);
                    if (v13 == 0) {
                    } else {
                        u64 v14 = self->mUnkC0;
                        At<u8>(frame, 0xBF8) = (u8)t0;
                        At<u64>(frame, 0xBF0) = v14;
                        u64 v15 = At<u64>((void*)m42, 0x10);
                        u64 t10 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);
                        u64 v16 = self->mUnk20;
                        u32 v17 = At<u32>((void*)t10, 0x520);
                        u64 m50;
                        if (v17 != 0) {
                            u64 t11 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x538u);
                            u32 v18 = At<u32>((void*)t11, 0x530);
                            u64 v19 = At<u64>((void*)t11, 0x528);
                            u64 t12 = (u64)(v19 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0xBB8u);
                            At<u8>(frame, 0xBE8) = 0x1;
                            Fn_7100302F70((frame + 0x30), t12, JUNK_X(2), JUNK_X(3), JUNK_X(4), v15);
                            u64 v20 = self->mUnkC0;
                            m50 = v20;
                        } else {
                            At<u8>(frame, 0xBE8) = 0x0;
                            m50 = v14;
                        }
                        if (t0 == 0xFFu) {
                            u64 v21 = (u64)(s32)At<u32>((void*)m50, 0x10);
                            if ((u32)v21 == 0) {
                                At<u8>(frame, 0x28) = 0x0;
                            } else {
                                u64 v22 = At<u64>((void*)m50, 0x18);
                                u64 t13 = (u64)(v21 - 0x0ull);
                                u64 t14 = (u64)(v22 + (0x0ull << 3));
                                u8* l2 = (u8*)(t14);
                                u8* e3 = (u8*)((u64)(l2 + (t13) * 0x8));
                                for (;;) {
                                    u64 v23 = At<u64>(l2, 0x0);
                                    u64 t15 = (u64)((u8*)v23) + 0x15BDull;
                                    u32 v24 = (u32)At<u8>((void*)t15, 0x0);
                                    if (v24 != 0) {
                                        At<u8>(frame, 0x28) = 0x1;
                                        At<void*>(frame, 0x8) = (frame + 0xBF0);
                                        At<void*>(frame, 0x10) = G_710062B488;
                                        At<u64>(frame, 0x18) = 0x0;
                                        At<u64>(frame, 0x20) = 0x0;
                                        break;
                                    } else {
                                        u8* nl2 = l2 + 0x8;
                                        if (nl2 != e3) {
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            At<u8>(frame, 0x28) = 0x0;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v25 = At<u64>((void*)m50, 0x18);
                            u64 v26 = (u64)(s32)At<u32>((void*)m50, 0x10);
                            u64 t17 = (u64)(v25 + (v26 << 3));
                            u64 m61;
                            if ((s32)(u32)v26 < (s32)0x1u) {
                                m61 = v25;
                            } else {
                                u64 t18 = (u64)(v26 & 0x1FFFFFFFFFFFFFFFull);
                                u64 m55;
                                u64 l4 = v25;
                                u64 l5 = t18;
                                for (;;) {
                                    u64 t19 = (u64)(l5 >> 1);
                                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                    u64 t21 = (u64)(l5 + t20);
                                    u64 t22 = (u64)(l4 + (t19 << 3));
                                    u64 v27 = At<u64>((void*)t22, 0x0);
                                    u64 t23 = (u64)((u8*)v27) + 0x1598ull;
                                    u32 v28 = (u32)At<u8>((void*)t23, 0x0);
                                    u64 t24 = (u64)((v28 < t0) ? t21 : t19);
                                    u64 t25 = (u64)((v28 < t0) ? (u64)((u64)t22 + 0x8) : l4);
                                    if ((s64)t24 > (s64)0x0ull) {
                                        u64 nl4 = t25;
                                        u64 nl5 = t24;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m55 = t25;
                                        break;
                                    }
                                }
                                m61 = m55;
                            }
                            if (t17 == m61) {
                                At<u8>(frame, 0x28) = 0x0;
                            } else {
                                u64 v29 = At<u64>((void*)m61, 0x0);
                                u64 t26 = (u64)((u8*)v29) + 0x1598ull;
                                u32 v30 = (u32)At<u8>((void*)t26, 0x0);
                                if (v30 <= t0) {
                                    u64 t27 = (u64)(m61 - v25);
                                    u64 t28 = (u64)((s64)t27 >> 3);
                                    u64 t29 = (u64)(t28 + 0x1ull);
                                    u64 t30 = (u64)(t29 - t28);
                                    u64 t31 = (u64)(v25 + (t28 << 3));
                                    u64 l6 = t31;
                                    u64 l7 = t30;
                                    for (;;) {
                                        u64 v31 = At<u64>((void*)l6, 0x0);
                                        u64 t32 = (u64)((u8*)v31) + 0x15BDull;
                                        u32 v32 = (u32)At<u8>((void*)t32, 0x0);
                                        if (v32 != 0) {
                                            At<u8>(frame, 0x28) = 0x1;
                                            At<void*>(frame, 0x8) = (frame + 0xBF0);
                                            At<void*>(frame, 0x10) = G_710062B488;
                                            At<u64>(frame, 0x18) = 0x0;
                                            At<u64>(frame, 0x20) = 0x0;
                                            break;
                                        } else {
                                            u64 t33 = (u64)(l7 - 0x1ull);
                                            if (l7 != 0x1ull) {
                                                u64 nl6 = (u64)((u64)l6 + 0x8);
                                                u64 nl7 = t33;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                At<u8>(frame, 0x28) = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    At<u8>(frame, 0x28) = 0x0;
                                }
                            }
                        }
                        Fn_710047B380(a1, v16, a3, a4, a5, v15, (frame + 0x30), (frame + 0x8));
                        u32 v33 = (u32)At<u8>(frame, 0xBE8);
                        if (v33 != 0) {
                            u64 v34 = At<u64>(frame, 0xB68);
                            if (v34 != 0) {
                                u64 v35 = At<u64>(G_710182C348, 0x10);
                                u64 v36 = At<u64>(G_710182C348, 0);
                                u64 t34 = (u64)(v34 - v36);
                                u64 t35 = (u64)(t34 >> 17);
                                u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                                u64 t37 = (u64)((u8*)v35) + t36;
                                u64 v37 = At<u64>((void*)t37, 0x0);
                                u64 v38 = At<u64>(G_710182C348, 0x20);
                                u64 t38 = (u64)((v37 == 0x0ull) ? v38 : v37);
                                if (!(t38 == 0)) {
                                    u64 v39 = At<u64>((void*)t38, 0x0);
                                    u64 v40 = At<u64>((void*)v39, 0x30);
                                    ((void (*)(u64, u64))v40)(t38, v34);
                                }
                            }
                            u64 v41 = At<u64>(frame, 0xA40);
                            u64 m94;
                            if (v41 != 0) {
                                u64 v42 = At<u64>(G_710182C348, 0x10);
                                u64 v43 = At<u64>(G_710182C348, 0);
                                u64 t39 = (u64)(v41 - v43);
                                u64 t40 = (u64)(t39 >> 17);
                                u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                                u64 t42 = (u64)((u8*)v42) + t41;
                                u64 v44 = At<u64>((void*)t42, 0x0);
                                u64 v45 = At<u64>(G_710182C348, 0x20);
                                u64 t43 = (u64)((v44 == 0x0ull) ? v45 : v44);
                                u64 m88;
                                if (t43 == 0) {
                                    m88 = v41;
                                } else {
                                    u64 v46 = At<u64>((void*)t43, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x30);
                                    Pair2 p4 = ((Pair2 (*)(u64, u64))v47)(t43, v41);
                                    u64 y4 = p4.y;
                                    m88 = y4;
                                }
                                m94 = m88;
                            } else {
                                m94 = v41;
                            }
                            u32 v48 = (u32)At<u8>(frame, 0x980);
                            u64 m100;
                            if (v48 != 0) {
                                Pair2 p5 = Fn_b5_Object301C94((frame + 0x4D8), m94);
                                u64 y5 = p5.y;
                                m100 = y5;
                            } else {
                                m100 = m94;
                            }
                            ((u64 (*)(void*, u64))Fn_b5_Object301C94)((frame + 0x30), m100);
                        } else {
                        }
                    }
                }
            }
        }
    }
}
