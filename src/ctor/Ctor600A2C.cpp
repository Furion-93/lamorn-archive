// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

u64 Fn_71002D9590(void*, u64, u64, u64, void*, void*) __asm__("Fn_71002D9590");
u64 Fn_7100600DD4(void*, void*, u64, u64) __asm__("Fn_7100600DD4");
u64 Fn_7100600EDC(void*, void*, void*) __asm__("Fn_7100600EDC");
u64 Fn_710066B31C(u64, u64, u64, u64) __asm__("Fn_710066B31C");
void Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
Result Fn_Init600E90(u64, void*) __asm__("_Z10Init600E90P9Obj600E90m");

struct Obj600A2C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x3C];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x48];
    u32 mUnkD8;  // 0xD8
};

u32 Fn_7100600A2C(Obj600A2C* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_7100600A2C");

// 0x7100600A2C
u32 Fn_7100600A2C(Obj600A2C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x150];
    u32 v0 = self->mUnk8C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    new ((frame + 0xC0)) Result(Fn_Init600E90(v1, a1));
    u32 v4 = At<u32>(frame, 0xD0);
    if (!(v4 == 0)) {
        u64 v5 = At<u64>(frame, 0xD8);
        u64 m27;
        u64 m25;
        u64 m24;
        u64 l0 = 0x7FFFFFFF;
        u64 l1 = v5;
        u64 l2 = v5;
        for (;;) {
            u32 v6 = At<u32>((void*)l2, 0x0);
            u64 m2;
            u64 m20;
            u64 m22;
            u64 m21;
            u64 m19;
            if ((u32)(v6 + 0x1u) == 0) {
                m2 = l1;
                goto tail0;
            }
            {
                u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                u64 v7 = At<u64>((void*)t5, 0x0);
                if (v7 == 0) {
                    m2 = l1;
                    goto tail0;
                }
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (v8 != v6) {
                    m2 = l1;
                    goto tail0;
                }
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t6 = (u32)(v9 & 0x6u);
                if (t6 != 0x2u) {
                    m2 = l1;
                    goto tail0;
                }
                u64 v10 = At<u64>((void*)v7, 0x20);
                if (v10 == 0) {
                    m2 = l1;
                    goto tail0;
                }
                u64 v11 = At<u64>(a3, 0x8);
                if (v11 == 0) {
                    m2 = l1;
                    goto tail0;
                }
                u64 v12 = self->mUnk20;
                At<u8>(frame, 0xBC) = 0x0;
                At<u8>(frame, 0x88) = 0x0;
                u64 r2 = Fn_71002D9590(a1, v11, v12, v10, (frame + 0x8C), (frame + 0x58));
                if ((((u32)r2 >> 0) & 1) == 0) {
                    u64 v13 = At<u64>(frame, 0xD8);  // warm 1
                    m2 = v13;  // warm 1
                    goto tail0;  // warm 1
                }
                u32 v14 = At<u32>((void*)l2, 0x0);
                At<u32>(frame, 0x0) = v14;
                u64 r3 = Fn_7100600DD4((u8*)self + 0xD8, (frame + 0x0), 0x0, 0x0);
                u32 m0;
                if (r3 != 0) {
                    u32 v15 = At<u32>((void*)r3, 0x4);
                    m0 = v15;
                } else {
                    m0 = 0x0;
                }
                u64 v16 = At<u64>(frame, 0xD8);
                u32 t7 = (u32)(((s32)m0 < (s32)(u32)l0) ? m0 : (u32)l0);
                u32 v17 = At<u32>(frame, 0xD0);
                m20 = v16;
                m22 = (u64)v17;
                m21 = (u64)((u64)l2 + 0x8);
                m19 = (u64)t7;
                goto tail6;
            }
            tail0:;
            {
                u64 v18 = At<u64>(frame, 0xC8);
                u64 t8 = (u64)(l2 - m2);
                u64 t9 = (u64)((s64)t8 >> 3);
                u64 v19 = (u64)(s32)At<u32>(frame, 0xC0);
                u64 t10 = (u64)(v18 + (u64)((s64)t8 >> 1));
                u64 t11 = (u64)&((f32*)(v18))[v19];
                u64 t12 = (u64)(t10 + 0x4ull);
                u64 m10;
                u64 m8;
                u64 m9;
                if (t11 == t12) {
                    m10 = t9;  // cold
                    m8 = m2;  // cold
                    m9 = t9;  // cold
                } else {
                    u64 l3 = t9;
                    for (;;) {
                        u64 t13 = (u64)((u64)((u64)v18 + 0x4) + (l3 << 2));
                        u32 v20 = At<u32>((void*)t13, 0x0);
                        At<u32>((void*)t13, -0x4) = v20;
                        u64 t14 = (u64)(t13 + 0x4ull);
                        u64 v21 = At<u64>(frame, 0xC8);
                        u64 v22 = (u64)(s32)At<u32>(frame, 0xC0);
                        u64 t15 = (u64)&((f32*)(v21))[v22];
                        if (t14 != t15) {
                            l3 = (u64)((u64)l3 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v23 = At<u64>(frame, 0xD8);
                    u64 t16 = (u64)(l2 - v23);
                    u64 t17 = (u64)((s64)t16 >> 3);
                    m10 = (u64)((u64)l3 + 0x1);
                    m8 = v23;
                    m9 = t17;
                }
                u64 v24 = (u64)(s32)At<u32>(frame, 0xD0);
                At<u32>(frame, 0xC0) = (u32)m10;
                u64 t18 = (u64)&((u64*)(m8))[v24];
                u64 m16;
                u64 m15;
                if (t18 == (u64)((u64)l2 + 0x8)) {
                    m16 = m9;
                    m15 = m8;
                } else {
                    u64 m11;
                    u64 l4 = m9;
                    u64 l5 = (u64)((u64)l2 + 0x8);
                    for (;;) {
                        u64 v25 = At<u64>((void*)l5, 0x0);
                        u64 t19 = (u64)&((u64*)(m8))[l4];
                        At<u64>((void*)t19, 0x0) = v25;
                        u64 v26 = At<u64>(frame, 0xD8);
                        u64 v27 = (u64)(s32)At<u32>(frame, 0xD0);
                        u64 t20 = (u64)&((u64*)(v26))[v27];
                        if ((u64)((u64)l5 + 0x8) != t20) {
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m11 = v26;
                            break;
                        }
                    }
                    m16 = (u64)((u64)l4 + 0x1);
                    m15 = m11;
                }
                At<u32>(frame, 0xD0) = (u32)m16;
                m20 = m15;
                m22 = m16;
                m21 = l2;
                m19 = l0;
            }
            tail6:;
            u64 t21 = (u64)&((u64*)(m20))[(u64)(s32)(u32)m22];
            if (m21 != t21) {
                u64 nl0 = m19;
                u64 nl1 = m20;
                u64 nl2 = m21;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m27 = m22;
                m25 = m20;
                m24 = m19;
                break;
            }
        }
        if ((u32)m27 != 0) {
            u64 l6 = m25;
            for (;;) {
                u32 v28 = At<u32>((void*)l6, 0x0);
                At<u32>(frame, 0x0) = v28;
                u64 r4 = Fn_7100600DD4((u8*)self + 0xD8, (frame + 0x0), JUNK_X(2), JUNK_X(3));
                u32 m29;
                if (r4 != 0) {
                    u32 v29 = At<u32>((void*)r4, 0x4);
                    m29 = v29;
                } else {
                    m29 = 0x0;
                }
                u64 m46;
                u64 m47;
                u64 m45;
                if ((s32)m29 > (s32)(u32)m24) {
                    u64 v30 = At<u64>(frame, 0xD8);
                    u64 t22 = (u64)(l6 - v30);
                    u64 v31 = At<u64>(frame, 0xC8);
                    u64 v32 = (u64)(s32)At<u32>(frame, 0xC0);
                    u64 t23 = (u64)&((f32*)(v31))[v32];
                    u64 t24 = (u64)((s64)t22 >> 3);
                    u64 t25 = (u64)(v31 + (u64)((s64)t22 >> 1));
                    u64 t26 = (u64)(t25 + 0x4ull);
                    u64 m33;
                    u64 m36;
                    u64 m37;
                    if (t23 == t26) {
                        m33 = t24;
                        m36 = v30;
                        m37 = t24;
                    } else {
                        u64 l7 = t24;
                        for (;;) {
                            u64 t27 = (u64)((u64)((u64)v31 + 0x4) + (l7 << 2));
                            u32 v33 = At<u32>((void*)t27, 0x0);
                            At<u32>((void*)t27, -0x4) = v33;
                            u64 t28 = (u64)(t27 + 0x4ull);
                            u64 v34 = At<u64>(frame, 0xC8);
                            u64 v35 = (u64)(s32)At<u32>(frame, 0xC0);
                            u64 t29 = (u64)&((f32*)(v34))[v35];
                            if (t28 != t29) {
                                l7 = (u64)((u64)l7 + 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v36 = At<u64>(frame, 0xD8);
                        u64 t30 = (u64)(l6 - v36);
                        u64 t31 = (u64)((s64)t30 >> 3);
                        m33 = (u64)((u64)l7 + 0x1);
                        m36 = v36;
                        m37 = t31;
                    }
                    u64 v37 = (u64)(s32)At<u32>(frame, 0xD0);
                    At<u32>(frame, 0xC0) = (u32)m33;
                    u64 t32 = (u64)&((u64*)(m36))[v37];
                    u64 m44;
                    u64 m43;
                    if (t32 == (u64)((u64)l6 + 0x8)) {
                        m44 = m37;
                        m43 = m36;
                    } else {
                        u64 m38;
                        u64 l8 = (u64)((u64)l6 + 0x8);
                        u64 l9 = m37;
                        for (;;) {
                            u64 v38 = At<u64>((void*)l8, 0x0);
                            u64 t33 = (u64)&((u64*)(m36))[l9];
                            At<u64>((void*)t33, 0x0) = v38;
                            u64 v39 = At<u64>(frame, 0xD8);
                            u64 v40 = (u64)(s32)At<u32>(frame, 0xD0);
                            u64 t34 = (u64)&((u64*)(v39))[v40];
                            if ((u64)((u64)l8 + 0x8) != t34) {
                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m38 = v39;
                                break;
                            }
                        }
                        m44 = (u64)((u64)l9 + 0x1);
                        m43 = m38;
                    }
                    At<u32>(frame, 0xD0) = (u32)m44;
                    m46 = m43;
                    m47 = m44;
                    m45 = l6;
                } else {
                    u64 v41 = At<u64>(frame, 0xD8);
                    u32 v42 = At<u32>(frame, 0xD0);
                    m46 = v41;
                    m47 = (u64)v42;
                    m45 = (u64)((u64)l6 + 0x8);
                }
                u64 t35 = (u64)&((u64*)(m46))[(u64)(s32)(u32)m47];
                if (m45 != t35) {
                    l6 = m45;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v43 = At<u32>(frame, 0xC0);
    u32 m61;
    if (v43 == 0) {
        m61 = 0xFFFFFFFF;  // cold
    } else {
        u64 v44 = self->mUnk20;
        u64 v45 = At<u64>((void*)v44, 0x90);
        u64 r5 = Fn_710066B31C(v45, JUNK_X(1), JUNK_X(2), JUNK_X(3));
        u64 v46 = (u64)(s32)At<u32>(frame, 0xC0);
        u64 t36 = (u64)(s32)(u32)r5;
        u64 v47 = At<u64>(frame, 0xD8);
        u64 t37 = (u64)(v46 == 0 ? 0 : t36 / v46);
        u32 t38 = (u32)((u32)r5 - (u32)t37 * (u32)v46);
        u64 t39 = (u64)(((u64)t38 & 0xFFFFFFFF) << 3);
        u64 t40 = (u64)((u8*)v47) + t39;
        u32 v48 = At<u32>((void*)t40, 0x0);
        At<u32>(frame, 0x0) = v48;
        At<u32>(frame, 0x4) = 0x0;
        At<u32>(frame, 0xEC) = v48;
        u64 r6 = Fn_7100600EDC((u8*)self + 0xD8, (frame + 0xEC), (frame + 0x0));
        u64 v49 = (u64)(s32)At<u32>((void*)r6, 0x4);
        u64 t41 = (u64)((u64)((u64)r6 + 0x4) + (v49 << 2));
        At<u32>((void*)t41, 0x4) = (u32)a2;
        u32 v50 = At<u32>((void*)r6, 0x4);
        u32 t42 = (u32)(v50 + 0x1u);
        At<u32>((void*)r6, 0x4) = t42;
        u64 v51 = self->mUnk48;
        if (!(v51 == 0)) {
            u32 v52 = (u32)self->mUnk1C;
            u32 t43 = (u32)(v52 & 0xF8u);
            u32 v53 = self->mUnkD8;
            u64 v54 = At<u64>((void*)v51, 0x0);
            u32 t44 = (u32)(((t43 == 0xD8u) ? v53 != 0x0u : 0) ? 1 : 0);
            u64 v55 = At<u64>((void*)v54, 0x10);
            ((void (*)(u64, void*, u64))v55)(v51, (u8*)self + 0x40, (u64)t44);
        }
        m61 = v48;
    }
    u64 v56 = At<u64>(frame, 0xD8);
    Fn_Free(v56, JUNK_X(1), JUNK_X(2), JUNK_X(3));
    u64 v57 = At<u64>(frame, 0xC8);
    Fn_Free(v57, 0x0, 0x0, 0x0);
    return m61;
}
