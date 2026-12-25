// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_7100625220(void*, u64, u64, void*) __asm__("Fn_7100625220");
void Fn_71007F3E1C(void*, void*) __asm__("Fn_71007F3E1C");
Floats3f Fn_Get7F3A40(void*, void*, u64) __asm__("_Z9Get7F3A40P9Obj7F3A40PhS1_");
u64 Fn_Init7F3584(void*, void*, u64, void*, void*, u64, u64, f32) __asm__("_Z10Init7F3584P9Obj7F3584PhS1_S1_S1_mmffffffff");
Floats3f Fn_SafeNormalized(void*, u64, u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj7F31D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x88];
    u8 mUnkD8;  // 0xD8
};

u32 Get7F31D4(Obj7F31D4* self, u8* a1, u8* a2);

// 0x71007F31D4
u32 Get7F31D4(Obj7F31D4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(a2, 0x1A8);
    u32 v2 = At<u32>((void*)v0, 0x60);
    u32 m73;
    if (v1 == v2) {
        goto tail0;
    }
    {
        u32 v3 = (u32)At<u8>(a2, 0xDE1);
        if (((v3 >> 7) & 1) == 0) {
            goto tail0;
        }
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)v4, 0xF0);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v6 == 0) {
            m2 = v5;
            goto tail1;
        }
        {
            u64 t0 = (u64)(v6 << 2);
            u64 l0 = v5;
            u64 l1 = t0;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0x21C57D2Bu) {
                    m2 = l0;
                    goto tail1;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t2 = (u64)&((f32*)(v5))[v6];
            u64 m3;
            if ((u8*)m2 == (u8*)t2) {
                m3 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v8 = At<u64>((void*)v4, 0xB0);
                u64 t3 = (u64)(m2 - v5);
                u64 t4 = (u64)(v8 + t3);
                m3 = t4;
            }
            m7 = m3;
        }
        tail2:;
        u32 v9 = At<u32>((void*)m7, 0x0);
        if ((u32)(v9 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v10 = At<u64>((void*)t7, 0x0);
        if (v10 == 0) {
            goto tail0;
        }
        u32 v11 = At<u32>((void*)v10, 0x18);
        if (v11 != v9) {
            goto tail0;
        }
        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t8 = (u32)(v12 & 0x6u);
        if (t8 != 0x2u) {
            goto tail0;
        }
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v14)(v10);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if ((u32)r0 != 0x21C57D2Bu) {
            goto tail0;
        }
        u64 t9 = (u64)(a1) + 0x6F02B8ull;
        u64 v15 = At<u64>((void*)t9, 0x0);
        if (v15 == 0) {
            goto tail0;
        }
        u32 v16 = At<u32>((void*)v10, 0x140);
        if ((u32)(v16 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t10 = (u64)((u64)v16 & 0x7FFull);
        u64 t11 = (u64)&((u64*)(v15))[t10];
        u64 v17 = At<u64>((void*)t11, 0x10);
        if (v17 == 0) {
            goto tail0;
        }
        u32 v18 = At<u32>((void*)v17, 0x0);
        if (v18 != v16) {
            goto tail0;
        }
        u32 v19 = At<u32>(a2, 0x3C8);
        f32 m19;
        f32 m20;
        f32 m21;
        u64 m23;
        if (!(v19 != 0)) {
            goto tail3;
        }
        {
            u32 v20 = At<u32>(a2, 0x3F8);
            if ((u32)(v20 + 0x1u) == 0) {
                goto tail3;
            }
            u64 t12 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
            u64 v21 = At<u64>((void*)t14, 0x0);
            if (v21 == 0) {
                goto tail3;
            }
            u32 v22 = At<u32>((void*)v21, 0x18);
            if (v22 != v20) {
                goto tail3;
            }
            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
            u32 t15 = (u32)(v23 & 0x6u);
            if (t15 != 0x2u) {
                goto tail3;
            }
            u64 v24 = At<u64>((void*)v21, 0x20);
            f32 m11;
            f32 m12;
            f32 m13;
            u64 m15;
            if (v24 == 0) {
                m11 = 0.0f;
                m12 = 0.0f;
                m13 = 0.0f;
                m15 = v24;
            } else {
                u64 v25 = self->mUnk20;
                Floats3f r1 = Fn_7100625220(a1, v24, v25, a2);
                u64 xj1_1 = JUNK_X(1);
                m11 = r1.f0;
                m12 = r1.f1;
                m13 = r1.f2;
                m15 = xj1_1;
            }
            m19 = m11;
            m20 = m12;
            m21 = m13;
            m23 = m15;
            goto tail5;
        }
        tail3:;
        {
            m19 = 0.0f;
            m20 = 0.0f;
            m21 = 0.0f;
            m23 = y0;
        }
        tail5:;
        f32 m50;
        f32 m51;
        f32 m52;
        if (!(m19 == 0.0f)) {
            m50 = m19;
            m51 = m20;
            m52 = m21;
        } else {
            f32 m45;
            f32 m46;
            f32 m47;
            f32 m40;
            f32 m41;
            f32 m42;
            if ((!(m20 == 0.0f)) || (!(m21 == 0.0f))) {
                m45 = m19;
                m46 = m20;
                m47 = m21;
            } else {
                u32 v26 = At<u32>(a2, 0xDE8);
                u64 m26;
                f32 m35;
                f32 m36;
                f32 m37;
                if ((u32)(v26 + 0x1u) == 0) {
                    goto tail6;  // cold
                } else {
                    u64 t16 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                    u64 v27 = At<u64>((void*)t18, 0x0);
                    if (v27 == 0) {
                        goto tail6;  // cold
                    } else {
                        u32 v28 = At<u32>((void*)v27, 0x18);
                        if (v28 != v26) {
                            goto tail6;  // cold
                        } else {
                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                            u32 t19 = (u32)(v29 & 0x6u);
                            if (t19 != 0x2u) {
                                goto tail6;  // cold
                            } else {
                                u64 v30 = At<u64>((void*)v27, 0x20);
                                if (v30 == 0) {
                                    goto tail6;  // cold
                                } else {
                                    m26 = v30;
                                    goto tail7;
                                }
                            }
                        }
                    }
                }
                tail6:;
                {
                    u32 v31 = At<u32>(a2, 0x3F8);
                    if ((u32)(v31 + 0x1u) == 0) {
                        goto tail8;
                    } else {
                        u64 t20 = (u64)((u64)v31 & 0x1FFFFull);
                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                        u64 v32 = At<u64>((void*)t22, 0x0);
                        if (v32 == 0) {
                            goto tail8;
                        } else {
                            u32 v33 = At<u32>((void*)v32, 0x18);
                            if (v33 != v31) {
                                goto tail8;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                u32 t23 = (u32)(v34 & 0x6u);
                                if (t23 != 0x2u) {
                                    goto tail8;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0x20);
                                    if (v35 != 0) {
                                        m26 = v35;
                                        goto tail7;
                                    } else {
                                        goto tail8;
                                    }
                                }
                            }
                        }
                    }
                }
                tail7:;
                {
                    Floats3f r2 = Fn_Get7F3A40(self, a1, m26);
                    m35 = r2.f0;
                    m36 = r2.f1;
                    m37 = r2.f2;
                    goto tail13;
                }
                tail8:;
                {
                    u32 v36 = (u32)At<u8>(a2, 0x430);
                    f32 m30;
                    f32 m31;
                    f32 m32;
                    if (v36 == 0) {
                        m30 = m19;
                        m31 = m20;
                        m32 = m21;
                    } else {
                        u64 v37 = self->mUnk20;
                        f32 v38 = At<f32>(a2, 0x40C);
                        f32 v39 = At<f32>(a2, 0x41C);
                        f32 v40 = At<f32>(a2, 0x42C);
                        u64 v41 = At<u64>((void*)v37, 0x38);
                        f32 v42 = At<f32>((void*)v41, 0x3C);
                        f32 v43 = At<f32>((void*)v41, 0x40);
                        f32 v44 = At<f32>((void*)v41, 0x44);
                        f32 t24 = v43 - v39;
                        f32 t25 = v42 - v38;
                        At<f32>(frame, 0x14) = t25;
                        At<f32>(frame, 0x18) = t24;
                        f32 t26 = v44 - v40;
                        At<f32>(frame, 0x1C) = t26;
                        Floats3f r3 = Fn_SafeNormalized((frame + 0x14), m23, JUNK_X(2));
                        m30 = r3.f0;
                        m31 = r3.f1;
                        m32 = r3.f2;
                    }
                    m35 = m30;
                    m36 = m31;
                    m37 = m32;
                    goto tail13;
                }
                tail13:;
                m40 = m35;
                m41 = m36;
                m42 = m37;
                m45 = m40;
                m46 = m41;
                m47 = m42;
            }
            m50 = m45;
            m51 = m46;
            m52 = m47;
        }
        At<f32>(frame, 0x8) = m50;
        At<f32>(frame, 0xC) = m51;
        At<f32>(frame, 0x10) = m52;
        u64 m57;
        u64 m56;
        u64 m55;
        if (!(m50 == 0.0f)) {
            goto tail18;
        } else {
            if (!(m51 == 0.0f)) {
                goto tail18;
            } else {
                if (m52 == 0.0f) {
                    goto tail0;
                } else {
                    goto tail18;
                }
            }
        }
        tail18:;
        {
            u64 v45 = self->mUnk30;
            u64 v46 = At<u64>((void*)v45, 0x58);
            u64 v47 = (u64)(s32)At<u32>((void*)v45, 0x50);
            if ((u32)v47 != 0) {
                u32 v48 = At<u32>(a2, 0x8C);  // cold
                u64 t27 = (u64)(v47 << 5);  // cold
                u64 t28 = (u64)(t27 - (v47 << 2));  // cold
                u64 l2 = v46;  // cold
                u64 l3 = t28;  // cold
                for (;;) {  // cold
                    u32 v49 = At<u32>((void*)l2, 0x0);  // cold
                    if (v49 == v48) {  // cold
                        m57 = v47;  // cold
                        m56 = v46;  // cold
                        m55 = l2;  // cold
                        goto tail19;  // cold
                    } else {
                        u64 t29 = (u64)(l3 - 0x1Cull);  // cold
                        if (l3 == 0x1Cull) {  // cold
                            goto tail20;  // cold
                        } else {
                            u64 nl2 = (u64)((u64)l2 + 0x1C);  // cold
                            u64 nl3 = t29;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        }
                    }
                }
            } else {
                m57 = v47;
                m56 = v46;
                m55 = v46;
                goto tail19;
            }
        }
        tail19:;
        {
            u64 t30 = (u64)(m56 + (u64)(s64)(s32)(u32)m57 * (u64)(s64)(s32)0x1Cu);
            if ((u8*)m55 != (u8*)t30) {
                f32 v50 = At<f32>((void*)m55, 0x14);  // cold
                u32 v51 = (u32)At<u8>((void*)m55, 0x18);  // cold
                u32 v52 = At<u32>(a2, 0xDE8);  // cold
                u64 r4 = Fn_Init7F3584(self, a1, v17, G_71013CB294, (frame + 0x8), (u64)v51, (u64)v52, v50);  // cold
                if ((((u32)r4 >> 0) & 1) == 0) {  // cold
                    goto tail20;  // cold
                } else {
                    goto tail21;  // cold
                }
            } else {
                goto tail20;
            }
        }
        tail20:;
        {
            f32 v53 = At<f32>(a2, 0x3E8);
            u32 v54 = At<u32>(a2, 0xDE8);
            u32 v55 = (u32)At<u8>(a2, 0x462);
            u64 r5 = Fn_Init7F3584(self, a1, v17, (u8*)a2 + 0x1A8, (frame + 0x8), (u64)v55, (u64)v54, v53);
            if ((((u32)r5 >> 0) & 1) != 0) {
                goto tail21;  // cold
            } else {
                goto tail0;
            }
        }
        tail21:;
        {
            u64 v56 = self->mUnk48;
            self->mUnkD8 = 0x1;
            if (!(v56 == 0)) {
                u64 v57 = At<u64>((void*)v56, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x10);
                ((void (*)(u64, void*, u64))v58)(v56, (u8*)self + 0x40, 0x1);
            }
            goto tail22;
        }
        tail22:;
        {
            Fn_71007F3E1C(self, (u8*)a2 + 0x1A8);
            goto tail24;
        }
        tail24:;
        m73 = 0x1;
        goto tail28;
    }
    tail0:;
    {
        m73 = 0x0;
    }
    tail28:;
    return m73;
}
