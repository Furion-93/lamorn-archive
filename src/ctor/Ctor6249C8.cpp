// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018FF5D0 __asm__("g_71018FF5D0");
u64 Fn_71000F53B8(void*, void*) __asm__("_ZN7HitHalfaSERKS_");
Floats3f Fn_7100625220(u64, u64, u64, void*) __asm__("Fn_7100625220");
u64 Fn_710062553C(void*, void*) __asm__("Fn_710062553C");
void Fn_7100625A1C(void*, u64, u64, void*) __asm__("Fn_7100625A1C");
u64 Fn_7100625AA8(void*, u64, u64, u64) __asm__("Fn_7100625AA8");
u64 Fn_7100625B20(void*, u64, void*) __asm__("Fn_7100625B20");
u64 Fn_7100625C7C(u64, u64, void*, u64) __asm__("Fn_7100625C7C");
u64 Fn_7100626180(void*, u64, void*, u64) __asm__("Fn_7100626180");
void Fn_710062638C(void*, u64, u64, void*) __asm__("Fn_710062638C");
void Fn_7100626478(void*, u64, u64, void*) __asm__("Fn_7100626478");
u64 Fn_710062654C(void*, u64, u64) __asm__("Fn_710062654C");
void Fn_71006265B4(void*, u64, u64, void*) __asm__("Fn_71006265B4");
u64 Fn_7100626640(u64, u64, void*) __asm__("Fn_7100626640");
u64 Fn_CastEntity626504(u64) __asm__("_Z16CastEntity626504P10EntityBase");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj6249C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1D38];
    u64 mUnk1D60;  // 0x1D60
    u8 mPad1D68[0x70];
    u32 mUnk1DD8;  // 0x1DD8
    u8 mPad1DDC[0x34];
    u32 mUnk1E10;  // 0x1E10
    u8 mPad1E14[0x4];
    u64 mUnk1E18;  // 0x1E18
    u8 mPad1E20[0x50];
    u32 mUnk1E70;  // 0x1E70
    u8 mPad1E74[0x4];
    u64 mUnk1E78;  // 0x1E78
    u8 mPad1E80[0x20];
    u64 mUnk1EA0;  // 0x1EA0
    u64 mUnk1EA8;  // 0x1EA8
    u64 mUnk1EB0;  // 0x1EB0
    u64 mUnk1EB8;  // 0x1EB8
    u8 mPad1EC0[0x80];
    u32 mUnk1F40;  // 0x1F40
    u32 mUnk1F44;  // 0x1F44
    u8 mPad1F48[0x28];
    u32 mUnk1F70;  // 0x1F70
    u8 mPad1F74[0x8];
    u32 mUnk1F7C;  // 0x1F7C
    u8 mPad1F80[0x4];
    u32 mUnk1F84;  // 0x1F84
};

u64 Fn_71006249C8(Obj6249C8* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71006249C8");

// 0x71006249C8
u64 Fn_71006249C8(Obj6249C8* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a2, 0xE50);
    u64 m280;
    if (v0 != 0) {
        m280 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a2, 0xDE8);
        u64 m1;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;
        }
        {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                goto tail0;
            }
            u32 v3 = At<u32>((void*)v2, 0x18);
            if (v3 != v1) {
                goto tail0;
            }
            u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
            u32 t3 = (u32)(v4 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;
            }
            u64 v5 = At<u64>((void*)v2, 0x20);
            m1 = v5;
            goto tail2;
        }
        tail0:;
        {
            m1 = 0x0;
        }
        tail2:;
        u32 v6 = (u32)At<u8>(a2, 0xDE4);
        u64 m7;
        if (((v6 >> 2) & 1) != 0) {
            u64 r0 = Fn_7100626180(self, a1, a2, a3);
            m7 = r0;
        } else {
            m7 = (u64)(u64)self;
        }
        At<u8>(a2, 0xE50) = 0x1;
        u32 v7 = self->mUnk1F7C;
        u64 m43;
        if ((u32)(v7 + 0x1u) == 0) {
            u32 v8 = self->mUnk1F70;
            u64 m37;
            if ((u32)(v8 + 0x1u) == 0) {
                m37 = m7;
            } else {
                u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v9 = At<u64>((void*)t6, 0x0);
                u64 m31;
                if (v9 == 0) {
                    m31 = m7;
                } else {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    u64 m25;
                    if (v10 != v8) {
                        m25 = m7;
                    } else {
                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t7 = (u32)(v11 & 0x6u);
                        u64 m19;
                        if (t7 != 0x2u) {
                            m19 = m7;
                        } else {
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r1 = ((u64 (*)(u64))v13)(v9);
                            u64 m13;
                            if ((u32)r1 != 0x1F969D66u) {
                                m13 = r1;
                            } else {
                                u64 r2 = Fn_7100626640(v9, a1, a2);
                                m13 = r2;
                            }
                            m19 = m13;
                        }
                        m25 = m19;
                    }
                    m31 = m25;
                }
                m37 = m31;
            }
            m43 = m37;
        } else {
            m43 = m7;
        }
        u32 v14 = self->mUnk1F44;
        u32 m85;
        u64 m62;
        u64 m83;
        if ((u32)(v14 + 0x1u) == 0) {
            m62 = m43;
            goto tail3;
        }
        {
            u64 t8 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v15 = At<u64>((void*)t10, 0x0);
            if (v15 == 0) {
                m62 = m43;
                goto tail3;
            }
            u32 v16 = At<u32>((void*)v15, 0x18);
            if (v16 != v14) {
                m62 = m43;
                goto tail3;
            }
            u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
            u32 t11 = (u32)(v17 & 0x6u);
            if (t11 != 0x2u) {
                m62 = m43;
                goto tail3;
            }
            u64 v18 = At<u64>((void*)v15, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x10);
            u64 r3 = ((u64 (*)(u64))v19)(v15);
            f32 m45;
            u32 m57;
            u64 m49;
            u64 m55;
            if ((u32)r3 != 0x91E6BDC4u) {
                m62 = r3;
                goto tail3;
            } else {
                u64 v20 = At<u64>((void*)v15, 0x88);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x78);
                f32 r4 = ((f32 (*)(u64, u64))v22)(v20, a1);
                u64 xj4_0 = JUNK_X(0);
                m45 = r4;
                m49 = xj4_0;
                goto tail7;
            }
            tail7:;
            {
                f32 v23 = G_71013BEEAC;
                f32 t12 = __builtin_fabsf(m45);
                u32 t13 = (u32)((!(t12 < v23)) ? 1 : 0);
                m57 = t13;
                m55 = m49;
            }
            m85 = m57;
            m83 = m55;
            goto tail9;
        }
        tail3:;
        {
            u32 v24 = self->mUnk1F40;
            u32 m78;
            u64 m69;
            u64 m76;
            if ((u32)(v24 + 0x1u) == 0) {
                m69 = m62;
                goto tail10;
            }
            {
                u64 t14 = (u64)((u64)v24 & 0x1FFFFull);
                u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
                u64 t16 = (u64)((u8*)t15) + 0x570160ull;
                u64 v25 = At<u64>((void*)t16, 0x0);
                if (v25 == 0) {
                    m69 = m62;
                    goto tail10;
                }
                u32 v26 = At<u32>((void*)v25, 0x18);
                if (v26 != v24) {
                    m69 = m62;
                    goto tail10;
                }
                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t17 = (u32)(v27 & 0x6u);
                if (t17 != 0x2u) {
                    m69 = m62;
                    goto tail10;
                }
                u64 v28 = At<u64>((void*)v25, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x10);
                u64 r5 = ((u64 (*)(u64))v29)(v25);
                if ((u32)r5 != 0x81519976u) {
                    m69 = r5;
                    goto tail10;
                }
                u64 r6 = Fn_7100625C7C(v25, a1, a2, a3);
                f32 v30 = At<f32>((void*)v25, 0x1920);
                f32 v31 = G_71013BEEAC;
                f32 t18 = __builtin_fabsf(v30);
                u32 t19 = (u32)((!(t18 < v31)) ? 1 : 0);
                m78 = t19;
                m76 = r6;
                goto tail12;
            }
            tail10:;
            {
                m78 = 0x1;
                m76 = m69;
            }
            tail12:;
            m85 = m78;
            m83 = m76;
        }
        tail9:;
        u64 v32 = At<u64>(a2, 0xDE0);
        u64 m168;
        u64 m166;
        if ((u64)(v32 & 0x21808B902ull) == 0) {
            m168 = v32;
            m166 = m83;
        } else {
            u64 m93;
            if ((((u32)v32 >> 19) & 1) != 0) {
                goto tail13;
            }
            {
                u32 t20 = (u32)(m85 ^ 0x1u);
                u32 t21 = (u32)(((u64)(v32 & 0x2000ull) != 0) ? t20 : 0x0u + 1);
                if (((t21 >> 0) & 1) == 0) {
                    goto tail13;
                }
                m93 = v32;
                goto tail14;
            }
            tail13:;
            {
                u32 v33 = At<u32>(a2, 0xDE8);
                Fn_7100625A1C(self, a1, (u64)v33, a2);
                u64 v34 = At<u64>(a2, 0xDE0);
                m93 = v34;
            }
            tail14:;
            u64 m111;
            if ((u64)(m93 & 0x200008000ull) != 0) {
                goto tail15;
            }
            {
                u64 t22 = (u64)((v32 >> 12) & 0x1);
                u32 t23 = (u32)(m85 & (u32)t22);
                if (t23 != 0) {
                    goto tail15;
                }
                m111 = m93;
                goto tail16;
            }
            tail15:;
            {
                u32 v35 = At<u32>(a2, 0xDE8);
                u64 v36 = self->mUnk1EA0;
                u64 m104;
                if (v36 != 0) {
                    goto tail17;
                }
                {
                    u64 v37 = self->mUnk1EB0;
                    u64 v38 = self->mUnk1EA8;
                    u64 t24 = (u64)(v37 & 0x1ull);
                    u64 t25 = (u64)(t24 | v38);
                    u32 t26 = (u32)(((v37 != 0x0ull) ? t25 == 0x0ull : 1) ? 1 : 0);
                    if (v38 != 0) {
                        goto tail17;
                    }
                    if (t26 == 0) {
                        goto tail17;
                    }
                    u64 v39 = self->mUnk1EB8;
                    if (!(v39 == 0)) {
                        goto tail17;
                    }
                    m104 = m93;
                    goto tail20;
                }
                tail17:;
                {
                    u32 v40 = At<u32>(a2, 0x3F8);
                    u32 m95;
                    if ((u32)(v40 + 0x1u) != 0) {
                        m95 = v40;
                    } else {
                        m95 = v35;
                    }
                    u64 v41 = self->mUnk1EB0;
                    u32 v42 = self->mUnk1DD8;
                    u64 t27 = (u64)(v36 + (u64)((s64)v41 >> 1));
                    u64 v43 = self->mUnk1EA8;
                    u64 m96;
                    if ((((u32)v41 >> 0) & 1) == 0) {
                        m96 = v43;
                    } else {
                        u64 v44 = At<u64>((void*)t27, 0x0);
                        u64 t28 = (u64)((u8*)v44) + v43;
                        u64 v45 = At<u64>((void*)t28, 0x0);
                        m96 = v45;
                    }
                    u64 r8 = ((u64 (*)(u64, u64, u64, u64, void*, f32, f32))m96)(t27, a1, (u64)m95, (u64)v42, (u8*)a2 + 0x80, JUNK_S(0), JUNK_S(1));
                    self->mUnk1DD8 = (u32)r8;
                    u64 v46 = At<u64>(a2, 0xDE0);
                    m104 = v46;
                }
                tail20:;
                m111 = m104;
            }
            tail16:;
            if ((((u32)m111 >> 29) & 1) != 0) {
                u32 v47 = self->mUnk1F84;
                u64 m114;
                if ((u32)(v47 + 0x1u) == 0) {
                    goto tail21;
                }
                {
                    u64 t29 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t30 = (u64)((Stride<16>*)(u64)a1 + t29);
                    u64 t31 = (u64)((u8*)t30) + 0x570160ull;
                    u64 v48 = At<u64>((void*)t31, 0x0);
                    if (v48 == 0) {
                        goto tail21;
                    }
                    u32 v49 = At<u32>((void*)v48, 0x18);
                    if (v49 != v47) {
                        goto tail21;
                    }
                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                    u32 t32 = (u32)(v50 & 0x6u);
                    if (t32 != 0x2u) {
                        goto tail21;
                    }
                    m114 = v48;
                    goto tail23;
                }
                tail21:;
                {
                    m114 = 0x0;
                }
                tail23:;
                u64 r9 = Fn_CastEntity626504(m114);
                if (!(r9 == 0)) {
                    u32 v51 = At<u32>((void*)r9, 0x704);
                    u32 t33 = (u32)(v51 + 0x1u);
                    At<u32>((void*)r9, 0x704) = t33;
                }
            }
            u64 v52 = At<u64>(a2, 0xDE0);
            u64 m120;
            if ((((u32)v52 >> 1) & 1) != 0) {
                u32 v53 = At<u32>(a2, 0xDE8);
                Fn_71006265B4(self, a1, (u64)v53, a2);
                u64 v54 = At<u64>(a2, 0xDE0);
                m120 = v54;
            } else {
                m120 = v52;
            }
            u64 m123;
            if ((((u32)m120 >> 11) & 1) != 0) {
                goto tail24;
            }
            {
                u32 t34 = (u32)(((u64)(v32 & 0x3000ull) != 0) ? m85 : 0x0u + 1);
                if (((t34 >> 0) & 1) == 0) {
                    goto tail24;
                }
                m123 = m120;
                goto tail25;
            }
            tail24:;
            {
                u32 v55 = At<u32>(a2, 0xDE8);
                Fn_7100626478(self, a1, (u64)v55, a2);
                u64 v56 = At<u64>(a2, 0xDE0);
                m123 = v56;
            }
            tail25:;
            if (!((((u32)m123 >> 6) & 1) == 0)) {
                f32 v57 = At<f32>(a2, 0x8);
                f32 t35 = __builtin_fabsf(v57);
                f32 v58 = G_71013BEEAC;
                if (!(t35 < v58)) {
                    goto tail26;
                }
                {
                    u64 v59 = At<u64>(a2, 0x140);
                    u64 v60 = (u64)(s32)At<u32>(a2, 0xA0);
                    u64 t36 = (u64)&((f32*)(v59))[v60];
                    u64 m130;
                    if ((s32)(u32)v60 < (s32)0x1u) {
                        m130 = v59;
                    } else {
                        u64 t37 = (u64)(v60 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m124;
                        u64 l0 = v59;
                        u64 l1 = t37;
                        for (;;) {
                            u64 t38 = (u64)(l1 >> 1);
                            u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                            u64 t40 = (u64)(l1 + t39);
                            u64 t41 = (u64)&((f32*)(l0))[t38];
                            u32 v61 = At<u32>((void*)t41, 0x0);
                            u64 t42 = (u64)((v61 < 0x12D934F4u) ? t40 : t38);
                            u64 t43 = (u64)((v61 < 0x12D934F4u) ? (u64)((u64)t41 + 0x4) : l0);
                            if ((s64)t42 > (s64)0x0ull) {
                                u64 nl0 = t43;
                                u64 nl1 = t42;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m124 = t43;
                                break;
                            }
                        }
                        m130 = m124;
                    }
                    if (!((u8*)t36 == (u8*)m130)) {
                        u32 v62 = At<u32>((void*)m130, 0x0);
                        if (v62 <= 0x12D934F4u) {
                            u64 v63 = At<u64>(a2, 0x188);
                            if (!(v63 == 0)) {
                                u64 t44 = (u64)(m130 - v59);
                                u64 t45 = (u64)((s64)t44 >> 2);
                                u64 t46 = (u64)((u8*)v63) + t45;
                                u32 v64 = (u32)At<u8>((void*)t46, 0x0);
                                if (!(v64 == 0)) {
                                    goto tail26;
                                }
                            }
                        }
                    }
                    goto tail27;
                }
                tail26:;
                {
                    u32 v65 = At<u32>(a2, 0xDE8);
                    Fn_710062638C(self, a1, (u64)v65, a2);
                }
                tail27:;
            }
            u32 v66 = At<u32>(a2, 0xDE8);
            u64 v67 = self->mUnk20;
            u64 m144;
            if ((u32)(v66 + 0x1u) == 0) {
                goto tail28;
            }
            {
                u64 t47 = (u64)((u64)v66 & 0x1FFFFull);
                u64 t48 = (u64)((Stride<16>*)(u64)a1 + t47);
                u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                u64 v68 = At<u64>((void*)t49, 0x0);
                if (v68 == 0) {
                    goto tail28;
                }
                u32 v69 = At<u32>((void*)v68, 0x18);
                if (v69 != v66) {
                    goto tail28;
                }
                u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                u32 t50 = (u32)(v70 & 0x7u);
                if (t50 == 0x4u) {
                    goto tail28;
                }
                u64 v71 = At<u64>((void*)v68, 0x20);
                m144 = v71;
                goto tail30;
            }
            tail28:;
            {
                m144 = 0x0;
            }
            tail30:;
            Floats3f r13 = Fn_7100625220(a1, m144, v67, a2);
            u64 xj13_0 = JUNK_X(0);
            u64 v72 = (u64)(s32)self->mUnk1E10;
            At<f32>(frame, 0x38) = r13.f0;
            At<f32>(frame, 0x3C) = r13.f1;
            At<f32>(frame, 0x40) = r13.f2;
            u64 m157;
            if ((u32)v72 == 0) {
                m157 = xj13_0;
            } else {
                u64 v73 = self->mUnk1E18;
                u64 t51 = (u64)(v73 + (v72 << 5));
                u32 v74 = At<u32>(a2, 0x3F8);
                u32 t52 = (u32)(((u32)(v74 + 0x1u) == 0) ? v66 : v74);
                u64 m151;
                f32 l2 = r13.f0;
                f32 l3 = r13.f2;
                u64 l4 = v73;
                for (;;) {
                    u64 v75 = At<u64>((void*)l4, 0x0);
                    u64 v76 = At<u64>((void*)l4, 0x8);
                    u64 v77 = At<u64>((void*)l4, 0x10);
                    u64 t53 = (u64)(v75 + (u64)((s64)v77 >> 1));
                    u64 m145;
                    if ((((u32)v77 >> 0) & 1) == 0) {
                        m145 = v76;
                    } else {
                        u64 v78 = At<u64>((void*)t53, 0x0);
                        u64 t54 = (u64)((u8*)v78) + v76;
                        u64 v79 = At<u64>((void*)t54, 0x0);
                        m145 = v79;
                    }
                    u32 v80 = self->mUnk1DD8;
                    Floats3f r14 = ((Floats3f (*)(u64, u64, void*, u64, u64, void*, void*))m145)(t53, a1, (frame + 0x38), (u64)t52, (u64)v80, a2, a2);
                    u64 xj14_0 = JUNK_X(0);
                    if ((u8*)((u64)l4 + 0x20) != (u8*)t51) {
                        f32 nl2 = r14.f0;
                        f32 nl3 = r14.f2;
                        u64 nl4 = (u64)((u64)l4 + 0x20);
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m151 = xj14_0;
                        break;
                    }
                }
                m157 = m151;
            }
            u64 v81 = At<u64>(a2, 0xDE0);
            m168 = v81;
            m166 = m157;
        }
        u64 m177;
        u64 m175;
        if ((u64)(m168 & 0x1100000ull) != 0) {
            u32 v82 = At<u32>(a2, 0xDE8);
            u64 r15 = Fn_7100625B20(self, (u64)v82, a2);
            u64 v83 = At<u64>(a2, 0xDE0);
            m177 = v83;
            m175 = r15;
        } else {
            m177 = m168;
            m175 = m166;
        }
        u64 m202;
        u64 m200;
        if ((((u32)m177 >> 3) & 1) != 0) {
            u64 v84 = At<u64>((void*)m1, 0xF0);
            u64 v85 = (u64)(s32)At<u32>((void*)m1, 0xE8);
            u64 m180;
            u64 m184;
            if ((u32)v85 == 0) {
                m180 = v84;
                goto tail31;
            }
            {
                u64 t55 = (u64)(v85 << 2);
                u64 l5 = v84;
                u64 l6 = t55;
                for (;;) {
                    u32 v86 = At<u32>((void*)l5, 0x0);
                    if (v86 == 0xE860F513u) {
                        m180 = l5;
                        goto tail31;
                    } else {
                        u64 t56 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                            u64 nl5 = (u64)((u64)l5 + 0x4);
                            u64 nl6 = t56;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m184 = (u64)(u64)G_71013CE3C0;
                goto tail32;
            }
            tail31:;
            {
                u64 t57 = (u64)&((f32*)(v84))[v85];
                u64 m181;
                if ((u8*)m180 == (u8*)t57) {
                    m181 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v87 = At<u64>((void*)m1, 0xB0);
                    u64 t58 = (u64)(m180 - v84);
                    u64 t59 = (u64)(v87 + t58);
                    m181 = t59;
                }
                m184 = m181;
            }
            tail32:;
            u32 v88 = At<u32>((void*)m184, 0x0);
            u64 m195;
            u64 m193;
            if (!((u32)(v88 + 0x1u) == 0)) {
                goto tail33;
            }
            {
                u32 v89 = (u32)At<u16>((void*)m1, 0x8C);
                if (((v89 >> 8) & 1) == 0) {
                    goto tail33;
                }
                m195 = m177;
                m193 = m175;
                goto tail34;
            }
            tail33:;
            {
                u32 v90 = At<u32>(a2, 0xDE8);
                u64 r16 = Fn_7100625AA8(self, a1, (u64)v90, a3);
                u64 v91 = At<u64>(a2, 0xDE0);
                m195 = v91;
                m193 = r16;
            }
            tail34:;
            m202 = m195;
            m200 = m193;
        } else {
            m202 = m177;
            m200 = m175;
        }
        u64 m207;
        if ((((u32)m202 >> 26) & 1) != 0) {
            u32 v92 = At<u32>(a2, 0xDE8);
            u64 r17 = Fn_710062654C(self, a1, (u64)v92);
            m207 = r17;
        } else {
            m207 = m200;
        }
        u64 v93 = (u64)(s32)self->mUnk1E70;
        u64 m221;
        if ((u32)v93 == 0) {
            m221 = m207;
        } else {
            u64 v94 = self->mUnk1E78;
            u64 t60 = (u64)(v94 + (v93 << 5));
            u64 m215;
            u64 l7 = m207;
            u64 l8 = v94;
            for (;;) {
                u64 v95 = At<u64>((void*)l8, 0x0);
                u64 v96 = At<u64>((void*)l8, 0x8);
                u64 v97 = At<u64>((void*)l8, 0x10);
                u64 t61 = (u64)(v95 + (u64)((s64)v97 >> 1));
                u64 m209;
                if ((((u32)v97 >> 0) & 1) == 0) {
                    m209 = v96;
                } else {
                    u64 v98 = At<u64>((void*)t61, 0x0);
                    u64 t62 = (u64)((u8*)v98) + v96;
                    u64 v99 = At<u64>((void*)t62, 0x0);
                    m209 = v99;
                }
                u64 r18 = ((u64 (*)(u64, u64, void*, u64, f32, f32))m209)(t61, a1, a2, a3, JUNK_S(0), JUNK_S(1));
                if ((u8*)((u64)l8 + 0x20) != (u8*)t60) {
                    u64 nl7 = r18;
                    u64 nl8 = (u64)((u64)l8 + 0x20);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m215 = r18;
                    break;
                }
            }
            m221 = m215;
        }
        u64 v100 = At<u64>(a2, 0xDE0);
        if (!(v100 == 0x1ull)) {
            u32 v101 = At<u32>(a2, 0x8C);
            if (!(v101 == 0x1344B4AAu)) {
                u32 v102 = self->mUnk18;
                At<u8>(frame, 0x6C) = 0x0;
                u64 v103 = self->mUnk10;
                At<u32>(frame, 0x38) = v102;
                u64 v104 = At<u64>((void*)v103, 0x38);
                u32 v105 = G_71018FF5D0;
                u64 t63 = (u64)((u64)v105 | 0xA62A133D00000000ull);
                At<void*>(frame, 0x28) = (u8*)v103 + 0x20;
                At<u64>(frame, 0x30) = t63;
                u32 v106 = At<u32>((void*)v103, 0x30);
                u64 t64 = (u64)(s32)v106;
                u64 t65 = (u64)(v104 + (t64 << 6));
                u32 m244;
                u64 m241;
                u64 m240;
                u64 m239;
                u32 m238;
                u64 m235;
                u64 m234;
                u64 m233;
                if (v105 == 0) {
                    if (v106 == 0) {
                        goto tail35;
                    }
                    u64 t66 = (u64)(t64 << 6);
                    u64 m227;
                    u64 m226;
                    u64 l9 = m221;
                    u64 l10 = v104;
                    u64 l11 = t66;
                    for (;;) {
                        u64 v107 = At<u64>((void*)l10, 0x20);
                        u64 m225;
                        if (v107 == 0) {
                            m225 = v107;
                            goto tail36;
                        } else {
                            u64 v108 = At<u64>((void*)v107, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x10);
                            u64 r19 = ((u64 (*)(u64, f32, f32))v109)(v107, JUNK_S(0), JUNK_S(1));
                            if ((u32)r19 != 0xA62A133Du) {
                                m225 = r19;
                                goto tail36;
                            } else {
                                m227 = l10;
                                m226 = r19;
                                break;
                            }
                        }
                        tail36:;
                        {
                            u64 t67 = (u64)(l11 - 0x40ull);
                            if (l11 != 0x40ull) {
                                u64 nl9 = m225;
                                u64 nl10 = (u64)((u64)l10 + 0x40);
                                u64 nl11 = t67;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m227 = t65;
                                m226 = m225;
                                break;
                            }
                        }
                    }
                    u64 v110 = At<u64>((void*)v103, 0x38);
                    u32 v111 = At<u32>((void*)v103, 0x30);
                    m238 = v111;
                    m235 = v110;
                    m234 = m227;
                    m233 = m226;
                } else {
                    if (v106 == 0) {
                        goto tail35;
                    }
                    u64 t68 = (u64)(t64 << 6);
                    u64 m232;
                    u64 l12 = 0x0;
                    for (;;) {
                        u64 t69 = (u64)((u8*)v104) + l12;
                        u32 v112 = At<u32>((void*)t69, 0x0);
                        if (v105 == v112) {
                            u64 t70 = (u64)(v104 + l12);
                            m232 = t70;
                            break;
                        } else {
                            if (t68 != (u64)((u64)l12 + 0x40)) {
                                l12 = (u64)((u64)l12 + 0x40);
                                continue;
                            } else {
                                m232 = t65;
                                break;
                            }
                        }
                    }
                    m238 = v106;
                    m235 = v104;
                    m234 = m232;
                    m233 = m221;
                }
                m244 = m238;
                m241 = m235;
                m240 = m234;
                m239 = m233;
                goto tail38;
                tail35:;
                {
                    m244 = v106;
                    m241 = v104;
                    m240 = v104;
                    m239 = m221;
                }
                tail38:;
                u64 t71 = (u64)(s32)m244;
                u64 t72 = (u64)(m241 + (t71 << 6));
                At<void*>(frame, 0x18) = (frame + 0x28);
                At<u64>(frame, 0x20) = m240;
                if ((u8*)m240 != (u8*)t72) {
                    u64 l13 = m239;
                    u64 l14 = m240;
                    for (;;) {
                        u64 v113 = At<u64>((void*)l14, 0x20);
                        u32 v114 = At<u32>(a2, 0x8C);
                        u32 v115 = At<u32>((void*)v113, 0x8);
                        if (v115 == v114) {
                            At<u64>(frame, 0x8) = 0x0;
                            At<void*>(frame, 0x10) = G_7101825338;
                            for (;;) {
                                u32 t73 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t74 = (u32)(t73 + 0x1u);
                                u32 t75 = t73;
                                u32 t76 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t75, t74, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t76 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, l14, (frame + 0x8), (frame + 0x38));
                            u64 v116 = At<u64>(frame, 0x10);
                            u32 m248;
                            for (;;) {
                                u32 t77 = __atomic_load_n((u32*)((u8*)v116 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t78 = (u32)(t77 - 0x1u);
                                u32 t79 = t77;
                                u32 t80 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v116 + 0x8), &t79, t78, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t80 != 0) {
                                    continue;
                                } else {
                                    m248 = t78;
                                    break;
                                }
                            }
                            if (!((s32)m248 > (s32)0x0u)) {
                                u64 v117 = At<u64>(frame, 0x10);
                                u64 v118 = At<u64>((void*)v117, 0x0);
                                u64 v119 = At<u64>((void*)v118, 0x8);
                                ((void (*)(u64))v119)(v117);
                            }
                        }
                        u64 r22 = Fn_FilteredIterator_Next((frame + 0x18));
                        u64 v120 = At<u64>(frame, 0x20);
                        if ((u8*)v120 == (u8*)t72) {
                            break;
                        } else {
                            u64 nl13 = r22;
                            u64 nl14 = v120;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        }
                    }
                }
            }
        }
        u64 v121 = self->mUnk1D60;
        u64 m279;
        if (v121 != 0x1ull) {
            u64 v122 = At<u64>(a2, 0xDE0);
            u64 m278;
            if (v122 == 0x1ull) {
                m278 = (u64)((u64)self + 0xF80);
            } else {
                u64 r23 = Fn_710062553C((u8*)self + 0xF80, a2);
                m278 = r23;
            }
            m279 = m278;
        } else {
            u64 r24 = Fn_71000F53B8((u8*)self + 0xF80, a2);
            m279 = r24;
        }
        m280 = m279;
    }
    return m280;
}
