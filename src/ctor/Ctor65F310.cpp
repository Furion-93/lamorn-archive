// Written by tools/gen_ctor.py (TAILS=1 JUNK UNDEF UNDEFJ), fixed by hand: two declarations moved to the top (used
// after their block), and the float Fn_71001A0F24 leaves in s0 read back (the generator took it as 0.0) for the
// compare and the loop value. Status M: equiv EQUAL, 96 % / 95 %.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_71018E9330[] __asm__("g_71018E9330") __attribute__((aligned(8)));
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_710009D860");
Pair2 Fn_71001A0F24(void*, void*, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
f32 Fn_71001A11A0(void*, void*, u64, u32, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
u64 Fn_7100356C68(u64, void*, u32, u32, void*) __asm__("Fn_7100356C68");
void Fn_710065F768(void*, u32, u32, u32, f32) __asm__("Fn_710065F768");
void Fn_71006D3798(void*, void*, u64, u64) __asm__("Fn_71006D3798");
u64 Fn_FindEntity672904(u64, void*) __asm__("_Z16FindEntity672904RK8ParamSetP11EntityWorld");
void Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
Pair2 Fn_LinkedParamEntityA2D390(void*, u32) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");

struct Obj65F310 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0xEC];
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u8 mPad148[0xC];
    f32 mUnk154;  // 0x154
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x5];
    u8 mUnk165;  // 0x165
    u8 mPad166[0x4];
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x1D];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
};

u64 Fn_710065F310(Obj65F310* self, u8* a1, u32 a2) __asm__("Fn_710065F310");

// 0x710065F310
u64 Fn_710065F310(Obj65F310* self, u8* a1, u32 a2) {
    u64 m14;
    u64 m13;
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x80];
    self->mUnk190 = 0x1;
    u32 v0 = self->mUnk188;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m52;
        if (v1 == 0) {
            goto tail0;  // cold
        }
        {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail0;  // warm 1
            }
            u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
            u32 t3 = (u32)(v3 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // warm 2
            }
            u64 v4 = At<u64>((void*)v1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(v1);
            if ((u32)r0 != 0x64BBBBECu) {
                goto tail0;  // warm 3
            }
            u32 v6 = At<u32>(G_71018E9330, 0);
            At<void*>(loc10, 0x0) = G_7101809EB8;
            u64 r1 = Fn_7100356C68(v1, (u8*)a1 + 0x38, (u64)v6, 0xD898656D, (loc10 + 0x0));
            u64 m0;
            u64 m46;
            if (!((u32)((u32)r1 + 0x1u) == 0)) {
                m0 = r1;
                goto tail2;
            }
            {
                u64 v7 = At<u64>((void*)v1, 0x20);
                u64 r2 = Fn_FindEntity672904(v7, a1);
                if (!(r2 == 0)) {
                    u32 v8 = At<u32>((void*)r2, 0x18);
                    if ((u32)(v8 + 0x1u) != 0) {
                        m0 = (u64)v8;
                        goto tail2;
                    } else {
                        goto tail0;
                    }
                }
                m46 = r2;
                goto tail3;
            }
            tail2:;
            {
                u32 t4 = (u32)((u32)m0 & 0x1FFFFu);
                u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
                u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                u64 v9 = At<u64>((void*)t6, 0x0);
                if (v9 == 0) {
                    goto tail0;  // warm 4
                }
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (v10 != (u32)m0) {
                    goto tail0;  // warm 5
                }
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t7 = (u32)(v11 & 0x6u);
                if (t7 != 0x2u) {
                    goto tail0;  // warm 6
                }
                u64 v12 = At<u64>((void*)v9, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                Pair2 p3 = ((Pair2 (*)(u64))v13)(v9);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((u32)r3 != 0xD898656Du) {
                    goto tail0;  // warm 7
                }
                u64 v14 = (u64)(s32)At<u32>((void*)v9, 0x38);
                if ((u32)v14 == 0) {
                    goto tail0;  // warm 8
                }
                u64 v15 = At<u64>((void*)v9, 0x40);
                u64 t8 = (u64)(v15 + (v14 << 2));
                u32 m42;
                u64 l0 = y3;
                u64 l1 = v15;
                for (;;) {
                    u32 v16 = At<u32>((void*)l1, 0x0);
                    u64 m41;
                    if ((u32)(v16 + 0x1u) == 0) {
                        m41 = l0;
                        goto tail4;
                    } else {
                        u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                        u64 v17 = At<u64>((void*)t11, 0x0);
                        if (v17 == 0) {
                            m41 = l0;
                            goto tail4;
                        } else {
                            u32 v18 = At<u32>((void*)v17, 0x18);
                            if (v18 != v16) {
                                m41 = l0;
                                goto tail4;
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                u32 t12 = (u32)(v19 & 0x6u);
                                if (t12 != 0x2u) {
                                    m41 = l0;
                                    goto tail4;
                                } else {
                                    u64 v20 = At<u64>((void*)v17, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x10);
                                    Pair2 p4 = ((Pair2 (*)(u64))v21)(v17);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    if ((u32)r4 != 0xF0240D23u) {
                                        m41 = y4;
                                        goto tail4;
                                    } else {
                                        u64 v22 = self->mUnk20;
                                        u32 v23 = At<u32>((void*)v17, 0x170);
                                        u64 v24 = At<u64>((void*)v22, 0x38);
                                        At<u64>(loc10, 0x0) = 0x3F800000BF800000;
                                        At<u64>(loc10, 0x8) = 0x3F800000;
                                        u32 v25 = At<u32>((void*)v17, 0x100);
                                        u32 t13 = (u32)(v25 - 0x1u);
                                        f32 m2;
                                        u64 m6;
                                        u64 m7;
                                        if (v23 == 0x3u) {
                                            f32 r5 = Fn_71001A11A0((u8*)v17 + 0xC0, (u8*)v24 + 0x3C, 0x0, (u64)t13, (loc10 + 0x0), 0.0f, JUNK_S(1), JUNK_S(2));
                                            u64 xj5_0 = JUNK_X(0);
                                            u64 xj5_1 = JUNK_X(1);
                                            m2 = r5;
                                            m6 = xj5_0;
                                            m7 = xj5_1;
                                        } else {
                                            f32 r6 = Fn_710009D860((u8*)v17 + 0xC0, (u8*)v24 + 0x3C, 0x0, (u64)t13, (loc10 + 0x0), 0.0f, JUNK_S(1), JUNK_S(2));
                                            u64 xj6_0 = JUNK_X(0);
                                            u64 xj6_1 = JUNK_X(1);
                                            m2 = r6;
                                            m6 = xj6_0;
                                            m7 = xj6_1;
                                        }
                                        u32 v26 = At<u32>((void*)v17, 0x1D0);
                                        u64 m23;
                                        u64 m22;
                                        if ((!(m2 <= 0.0f)) ? (s32)v26 < (s32)0x1u : 1) {
                                            goto tail8;  // warm 9
                                        }
                                        {
                                            u64 v27 = At<u64>((void*)v17, 0x30);
                                            u32 v28 = At<u32>((void*)v27, 0x38);
                                            u64 m19;
                                            u64 m18;
                                            if (!(v28 != 0x4u)) {
                                                goto tail9;
                                            }
                                            {
                                                if (v28 > 0x3u) {
                                                    goto tail8;  // warm 10
                                                }
                                                switch (v28) {
                                                case 0:
                                                case 2:
                                                    {
                                                        goto tail9;
                                                    }
                                                case 1:
                                                case 3:
                                                    {
                                                        u64 v29 = At<u64>((void*)v17, 0x1D8);
                                                        u64 t14 = (u64)(-v29);
                                                        At<u64>(loc0, 0x8) = t14;
                                                        f32 l2 = m2;
                                                        f32 l3 = 0.0f;
                                                        u64 l4 = m6;
                                                        u64 l5 = v29;
                                                        for (;;) {
                                                            u32 v30 = At<u32>((void*)l5, 0x0);
                                                            At<u64>(loc0, 0x0) = l5;
                                                            Pair2 p7 = Fn_LinkedParamEntityA2D390(a1, (u64)v30);
                                                            u64 r7 = p7.x;
                                                            u64 y7 = p7.y;
                                                            f32 m8;
                                                            u64 m9;
                                                            u64 m10;
                                                            if (r7 == 0) {
                                                                m8 = l3;
                                                                m9 = r7;
                                                                m10 = y7;
                                                                goto tail10;
                                                            } else {
                                                                u64 v31 = At<u64>((void*)r7, 0x20);
                                                                u64 v32 = At<u64>((void*)v31, 0x38);
                                                                Pair2 p8 = Fn_71001A0F24((u8*)v17 + 0xC0, (u8*)v32 + 0x3C, 0x3F800000BF800000, 0x3F800000, l3, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                                u64 r8 = p8.x;
                                                                u64 y8 = p8.y;
                                                                f32 s0after = JUNK_S(0);  // what the callee leaves in s0
                                                                if (s0after > m2) {
                                                                    u64 v33 = At<u64>((void*)v17, 0x1D8);  // warm 11
                                                                    u64 v34 = At<u64>(loc0, 0x0);  // warm 11
                                                                    u64 t15 = (u64)((v34 != v33) ? (u64)-1 : 0);  // warm 11
                                                                    u64 t16 = (u64)(t15 << 2);  // warm 11
                                                                    u64 t17 = (u64)(t16 - v33);  // warm 11
                                                                    u64 v35 = At<u64>(loc0, 0x8);  // warm 11
                                                                    u64 t18 = (u64)(t17 - v35);  // warm 11
                                                                    u64 t19 = (u64)(t18 >> 2);  // warm 11
                                                                    m14 = t19;  // warm 11
                                                                    m13 = y8;  // warm 11
                                                                    break;
                                                                } else {
                                                                    m8 = s0after;
                                                                    m9 = r8;
                                                                    m10 = y8;
                                                                    goto tail10;
                                                                }
                                                            }
                                                            tail10:;
                                                            {
                                                                u64 v36 = At<u64>((void*)v17, 0x1D8);
                                                                u64 v37 = (u64)(s32)At<u32>((void*)v17, 0x1D0);
                                                                u64 t20 = (u64)(v36 + (v37 << 2));
                                                                u64 v38 = At<u64>(loc0, 0x0);
                                                                u64 v39 = At<u64>(loc0, 0x8);
                                                                At<void*>(loc0, 0x8) = (u8*)v39 - 0x4;
                                                                if ((u64)((u64)v38 + 0x4) != t20) {
                                                                    f32 nl3 = m8;
                                                                    u64 nl4 = m9;
                                                                    u64 nl5 = (u64)((u64)v38 + 0x4);
                                                                    l3 = nl3;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    continue;
                                                                } else {
                                                                    u32 t21 = (u32)((u32)v37 - 0x1u);
                                                                    m14 = (u64)t21;
                                                                    m13 = m10;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    break;
                                                }
                                                m19 = m14;
                                                m18 = m13;
                                                goto tail12;
                                            }
                                            tail9:;
                                            {
                                                Fn_KeyIndex492D58((u8*)v17 + 0xC0, m2);
                                                u64 xj9_0 = JUNK_X(0);
                                                u64 xj9_1 = JUNK_X(1);
                                                m19 = (u64)(u32)xj9_0;
                                                m18 = xj9_1;
                                            }
                                            tail12:;
                                            m23 = m19;
                                            m22 = m18;
                                            goto tail13;
                                        }
                                        tail8:;
                                        {
                                            m23 = 0x0;
                                            m22 = m7;
                                        }
                                        tail13:;
                                        u32 v40 = At<u32>((void*)v17, 0x1D0);
                                        if ((u32)m23 < v40) {
                                            u64 m26;
                                            if ((u32)a2 != 0) {
                                                m26 = m23;
                                            } else {
                                                u32 v41 = (u32)At<u8>((void*)v17, 0xC8);
                                                u32 t22 = (u32)(v40 - 0x1u);
                                                u32 m25;
                                                if (!(((v41 >> 0) & 1) != 0)) {
                                                    goto tail14;
                                                }
                                                {
                                                    if ((u32)m23 != t22) {
                                                        goto tail14;
                                                    }
                                                    m25 = 0x0;
                                                    goto tail15;
                                                }
                                                tail14:;
                                                {
                                                    u32 t23 = (u32)((u32)m23 + 0x1u);
                                                    u32 t24 = (u32)((t23 >= t22) ? t22 : (u32)m23 + 1);
                                                    m25 = t24;
                                                }
                                                tail15:;
                                                m26 = (u64)m25;
                                            }
                                            u64 v42 = At<u64>((void*)v17, 0x1D8);
                                            u32 v43 = (u32)self->mUnk16A;
                                            u64 t25 = (u64)((u8*)v42) + ((u64)(u32)(u32)m26 << 2);
                                            u32 v44 = At<u32>((void*)t25, 0x0);
                                            At<u32>(loc10, 0x0) = v44;
                                            if (v43 != 0) {
                                                goto tail16;
                                            }
                                            {
                                                u64 v45 = At<u64>((void*)v17, 0x30);
                                                u32 v46 = At<u32>((void*)v45, 0x38);
                                                if (!(v46 == 0x2u)) {
                                                    goto tail16;
                                                }
                                                Fn_71006D3798((u8*)self + 0x40, (loc10 + 0x0), (JUNK_X(2)), m26);
                                                self->mUnk140 = (u32)a2;
                                                goto tail17;
                                            }
                                            tail16:;
                                            {
                                                u32 m31;
                                                if ((u32)a2 != 0) {
                                                    u32 t26 = (u32)(v40 - 0x1u);  // warm 12
                                                    u32 m27;  // warm 12
                                                    if ((u32)m26 >= t26) {  // warm 12
                                                        u32 v47 = (u32)At<u8>((void*)v17, 0xC8);  // warm 12
                                                        u32 t27 = (u32)(((u32)(v47 & 0x1u) == 0) ? (u32)m26 : 0x0u);  // warm 12
                                                        m27 = t27;  // warm 12
                                                    } else {
                                                        u32 t28 = (u32)((u32)m26 + 0x1u);  // warm 13
                                                        m27 = t28;  // warm 13
                                                    }
                                                    m31 = m27;  // warm 14
                                                } else {
                                                    u32 m29;
                                                    if ((u32)m26 == 0) {
                                                        u32 v48 = (u32)At<u8>((void*)v17, 0xC8);  // warm 15
                                                        u32 t29 = (u32)(v40 - 0x1u);  // warm 15
                                                        u32 t30 = (u32)((s32)(u32)(v48 << 31) >> 31);  // warm 15
                                                        u32 t31 = (u32)(t30 & t29);  // warm 15
                                                        m29 = t31;  // warm 15
                                                    } else {
                                                        u32 t32 = (u32)((u32)m26 - 0x1u);
                                                        m29 = t32;
                                                    }
                                                    m31 = m29;
                                                }
                                                u64 t33 = (u64)((u8*)v42) + ((u64)(u32)m31 << 2);
                                                u32 v49 = At<u32>((void*)t33, 0x0);
                                                self->mUnk165 = 0x0;
                                                self->mUnk140 = (u32)a2;
                                                self->mUnk48 = v44;
                                                self->mUnk4C = v49;
                                                self->mUnk50 = 0xFFFFFFFF;
                                                self->mUnk144 = 0xFFFFFFFF;
                                                u64 v50 = self->mUnk30;
                                                u32 v51 = (u32)At<u8>((void*)v50, 0x12A);
                                                if (!(v51 == 0)) {
                                                    u32 m34;
                                                    u32 m33;
                                                    if (m31 >= (u32)m26) {
                                                        m34 = (u32)m26;  // warm 16
                                                        m33 = m31;  // warm 16
                                                    } else {
                                                        m34 = m31;
                                                        m33 = (u32)m26;
                                                    }
                                                    self->mUnk158 = m34;
                                                    self->mUnk15C = m33;
                                                    self->mUnk154 = m2;
                                                }
                                                if (v43 != 0) {
                                                    Fn_710065F768((u8*)self + 0x40, (u64)v16, (u64)m31, (u32)m26, m2);  // warm 17
                                                }
                                            }
                                            tail17:;
                                            m42 = 0x1;
                                            break;
                                        } else {
                                            m41 = m22;
                                            goto tail4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail4:;
                    {
                        if ((u64)((u64)l1 + 0x4) != t8) {
                            u64 nl0 = m41;
                            u64 nl1 = (u64)((u64)l1 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m42 = 0x0;
                            break;
                        }
                    }
                }
                m46 = (u64)m42;
            }
            tail3:;
            m52 = m46;
            goto tail19;
        }
        tail0:;
        {
            m52 = 0x0;
        }
        tail19:;
        return m52;
    }
}

