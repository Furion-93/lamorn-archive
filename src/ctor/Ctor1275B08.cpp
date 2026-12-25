// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Floats3f Fn_71002F42B8(u64, u64) __asm__("Fn_71002F42B8");
void Fn_710081852C(u64, u64, u64) __asm__("Fn_710081852C");
u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
void Fn_7101277BBC(void*, u64) __asm__("Fn_7101277BBC");
void Fn_7101277C94(void*, void*) __asm__("Fn_7101277C94");
void Fn_7101277D00(void*, u64) __asm__("Fn_7101277D00");
void Fn_7101277E14(void*) __asm__("Fn_7101277E14");
u64 Fn_FindEnabledLinked77E8FA5C(void*, u64) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init1277D80(void*, u64, void*) __asm__("_Z11Init1277D80P10Obj1277D80mPh");
Result Fn_Init1278BC8(void*, u64, void*) __asm__("_Z11Init1278BC8P10Obj1278BC8mPh");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1275B08 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x468];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x5A0];
    u32 mUnk1058;  // 0x1058
    u8 mPad105C[0x1C];
    u32 mUnk1078;  // 0x1078
};

void Fn_7101275B08(Obj1275B08* self, u8* a1) __asm__("Fn_7101275B08");

// 0x7101275B08
void Fn_7101275B08(Obj1275B08* self, u8* a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0xB8];
    u32 v0 = self->mUnk1058;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x36291DB7u);
    if (!ent0) {
        m21 = 0x0;  // cold
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u64 v6 = (u64)(s32)self->mUnkAA8;
    At<u64>(loc28, 0x18) = 0x0;
    At<u64>(loc28, 0x20) = 0x0;
    Fn_7101277BBC((loc28 + 0x18), v6);
    u32 v7 = self->mUnk1078;
    At<u32>(loc28, 0x34) = 0x0;
    u32 t4 = (u32)((v7 != 0x3u) ? (u32)-1 : 0);
    u32 t5 = (u32)((v7 == 0x2u) ? v7 : t4);
    u32 v8 = self->mUnkAA8;
    if (!((s32)v8 < (s32)0x1u)) {
        u32 t6 = (u32)(v7 - 0x4u);
        u64 l0 = 0x0;
        for (;;) {
            u64 v9 = self->mUnkAB0;
            u64 t7 = (u64)((u8*)v9) + ((u64)(s32)(u32)l0 << 2);
            u64 v10 = (u64)(s32)At<u32>((void*)t7, 0x0);
            u64 v11 = self->mUnkAA0;
            u64 t8 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x8Cu);
            u32 v12 = At<u32>((void*)t8, 0x7C);
            At<u32>(loc28, 0x30) = v12;
            u64 r2 = Fn_FindEnabledLinked77E8FA5C(a1, (u64)v12);
            if (!(r2 == 0)) {
                u32 v13 = At<u32>((void*)r2, 0xDB0);
                if ((u32)(v13 + 0x1u) == 0) {
                    if (!((u32)(t6 + 0x2u) < t6)) {
                        u32 v14 = (u32)At<u16>((void*)r2, 0xDBE);
                        if ((u32)(v14 & 0x140u) != 0) {
                            u64 v15 = self->mUnk630;  // cold
                            new ((loc28 + 0x0)) Result(Fn_Init1278BC8((u8*)self + 0x608, v15, (loc28 + 0x30)));  // cold
                        } else {
                            u32 v16 = At<u32>((void*)r2, 0xD74);
                            u32 v17 = (u32)At<u8>((void*)r2, 0x96C);
                            u64 v18 = self->mUnk630;
                            if ((v16 == 0x0u) ? v17 != 0x0u : 0) {
                                if (v18 == 0) {
                                    Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                } else {
                                    u64 m30;
                                    u64 l1 = v18;
                                    u64 l2 = 0x0;
                                    for (;;) {
                                        u32 v19 = At<u32>((void*)l1, 0x1C);
                                        u64 t9 = (u64)((v19 < v12) ? (u64)((u64)l1 + 0x8) : l1);
                                        u64 t10 = (u64)((v19 < v12) ? l2 : l1);
                                        u64 v20 = At<u64>((void*)t9, 0x0);
                                        if (v20 != 0) {
                                            u64 nl1 = v20;
                                            u64 nl2 = t10;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m30 = t10;
                                            break;
                                        }
                                    }
                                    if (m30 == 0) {
                                        Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                    } else {
                                        u32 v21 = At<u32>((void*)m30, 0x1C);
                                        if (!(v12 >= v21)) {
                                            Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                        }
                                    }
                                }
                            } else {
                                new ((loc28 + 0x0)) Result(Fn_Init1278BC8((u8*)self + 0x608, v18, (loc28 + 0x30)));
                            }
                        }
                    } else {
                        u32 v22 = At<u32>((void*)r2, 0xD60);
                        if (!(v22 != t5)) {
                            u32 v23 = (u32)At<u16>((void*)r2, 0xDBE);
                            if ((u32)(v23 & 0x140u) != 0) {
                                u64 v24 = self->mUnk630;  // cold
                                new ((loc28 + 0x0)) Result(Fn_Init1278BC8((u8*)self + 0x608, v24, (loc28 + 0x30)));  // cold
                            } else {
                                u32 v25 = At<u32>((void*)r2, 0xD74);
                                u32 v26 = (u32)At<u8>((void*)r2, 0x96C);
                                u64 v27 = self->mUnk630;
                                if ((v25 == 0x0u) ? v26 != 0x0u : 0) {
                                    if (v27 == 0) {
                                        Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                    } else {
                                        u64 m51;
                                        u64 l3 = v27;
                                        u64 l4 = 0x0;
                                        for (;;) {
                                            u32 v28 = At<u32>((void*)l3, 0x1C);
                                            u64 t11 = (u64)((v28 < v12) ? (u64)((u64)l3 + 0x8) : l3);
                                            u64 t12 = (u64)((v28 < v12) ? l4 : l3);
                                            u64 v29 = At<u64>((void*)t11, 0x0);
                                            if (v29 != 0) {
                                                u64 nl3 = v29;
                                                u64 nl4 = t12;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                m51 = t12;
                                                break;
                                            }
                                        }
                                        if (m51 == 0) {
                                            Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                        } else {
                                            u32 v30 = At<u32>((void*)m51, 0x1C);
                                            if (!(v12 >= v30)) {
                                                Fn_7101277C94((loc28 + 0x18), (loc28 + 0x34));
                                            }
                                        }
                                    }
                                } else {
                                    new ((loc28 + 0x0)) Result(Fn_Init1278BC8((u8*)self + 0x608, v27, (loc28 + 0x30)));
                                }
                            }
                        }
                    }
                } else {
                    u64 v31 = At<u64>((void*)m28, 0x40);
                    u32 v32 = At<u32>((void*)m28, 0x38);
                    u64 t13 = (u64)(v31 + ((u64)(s32)v32 << 2));
                    u64 m81;
                    u32 m82;
                    u64 m83;
                    if (v32 == 0) {
                        m81 = v31;
                        m82 = v32;
                        m83 = t13;
                    } else {
                        u64 t14 = (u64)(s32)v32;
                        u64 t15 = (u64)(t14 << 2);
                        u64 t16 = (u64)(t15 - 0x4ull);
                        u64 m75;
                        u32 m76;
                        u64 m80;
                        u64 l5 = t16;
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)((u8*)v31) + l6;
                            u32 v33 = At<u32>((void*)t17, 0x0);
                            if (v33 == v13) {
                                u64 t18 = (u64)(v31 + l6);
                                if (t15 == l6) {
                                    m75 = v31;
                                    m76 = v32;
                                    m80 = t18;
                                    break;
                                } else {
                                    if ((u8*)l6 == (u8*)t16) {
                                        m75 = v31;
                                        m76 = v32;
                                        m80 = t18;
                                        break;
                                    } else {
                                        u64 t19 = (u64)(t18 + 0x4ull);
                                        u64 m74;
                                        u64 l7 = t19;
                                        u64 l8 = l5;
                                        u64 l9 = t18;
                                        for (;;) {
                                            u32 v34 = At<u32>((void*)l7, 0x0);
                                            u64 m71;
                                            if (v34 == v13) {
                                                m71 = l9;
                                            } else {
                                                At<u32>((void*)l9, 0x0) = v34;
                                                m71 = (u64)((u64)l9 + 0x4);
                                            }
                                            u64 t20 = (u64)(l8 - 0x4ull);
                                            if (l8 != 0x4ull) {
                                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                                u64 nl8 = t20;
                                                u64 nl9 = m71;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m74 = m71;
                                                break;
                                            }
                                        }
                                        u64 v35 = At<u64>((void*)m28, 0x40);
                                        u32 v36 = At<u32>((void*)m28, 0x38);
                                        m75 = v35;
                                        m76 = v36;
                                        m80 = m74;
                                        break;
                                    }
                                }
                            } else {
                                if (t15 != (u64)((u64)l6 + 0x4)) {
                                    u64 nl5 = (u64)((u64)l5 - 0x4);
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m75 = v31;
                                    m76 = v32;
                                    m80 = t13;
                                    break;
                                }
                            }
                        }
                        m81 = m75;
                        m82 = m76;
                        m83 = m80;
                    }
                    u64 t21 = (u64)(m81 + ((u64)(s32)m82 << 2));
                    if (!(m83 == t21)) {
                        u64 t22 = (u64)(m83 - m81);
                        u64 t23 = (u64)(t22 >> 2);
                        At<u32>((void*)m28, 0x38) = (u32)t23;
                    }
                }
            }
            u32 v37 = At<u32>(loc28, 0x34);
            u32 t24 = (u32)(v37 + 0x1u);
            u32 v38 = self->mUnkAA8;
            At<u32>(loc28, 0x34) = t24;
            if ((s32)t24 < (s32)v38) {
                l0 = (u64)t24;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v39 = (u64)(s32)At<u32>(loc28, 0x18);
    if ((u32)v39 == 0) {
        u32 v40 = At<u32>((void*)m28, 0x38);
    } else {
        u64 v41 = At<u64>(loc28, 0x20);
        At<void*>(loc8, 0x10) = self;
        u64 t25 = (u64)(v41 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x18u);
        At<u64>(loc8, 0x0) = v41;
        At<u64>(loc8, 0x8) = t25;
        u64 m171;
        u64 m173;
        u64 m170;
        u64 m175;
        u64 m174;
        u64 l10 = 0x8C;
        u64 l11 = (u64)(u64)self;
        u64 l12 = m28;
        u64 l13 = v41;
        u64 l14 = t25;
        u64 l15 = (u64)((u64)a1 + 0x570160);
        u64 l16 = (u64)(u64)a1;
        for (;;) {
            u64 v42 = (u64)(s32)At<u32>((void*)l13, 0x10);
            u64 v43 = At<u64>((void*)l11, 0xAB0);
            u64 t26 = (u64)((u8*)v43) + (v42 << 2);
            u64 v44 = (u64)(s32)At<u32>((void*)t26, 0x0);
            u64 v45 = At<u64>((void*)l11, 0xAA0);
            u64 t27 = (u64)(v45 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)(u32)l10);
            u32 v46 = At<u32>((void*)t27, 0x7C);
            u64 r13 = Fn_7100837AD0(l16, (u64)v46);
            u64 m159;
            u64 m160;
            u64 m156;
            u64 m157;
            u64 m158;
            u64 m161;
            u64 m162;
            if (r13 == 0) {
                m159 = l13;
                m160 = l14;
                m156 = l10;
                m157 = l11;
                m158 = l12;
                m161 = l15;
                m162 = l16;
            } else {
                u64 v47 = (u64)(s32)At<u32>((void*)l12, 0x38);
                At<u64>(loc8, 0x18) = l13;
                At<u64>(loc28, 0x0) = 0x0;
                At<u64>(loc28, 0x8) = 0x0;
                Fn_7101277D00((loc28 + 0x0), v47);
                u32 v48 = At<u32>((void*)l12, 0x38);
                u32 v49 = At<u32>(loc28, 0x0);
                u64 m141;
                u64 m142;
                u64 m138;
                u64 m139;
                u64 m140;
                u64 m143;
                u64 m144;
                if ((s32)v48 < (s32)0x1u) {
                    m141 = (u64)v49;
                    m142 = l14;
                    m138 = l10;
                    m139 = l11;
                    m140 = l12;
                    m143 = l15;
                    m144 = l16;
                } else {
                    u32 v50 = At<u32>(loc28, 0x4);
                    u64 v51 = At<u64>(loc28, 0x8);
                    u64 m134;
                    u64 m133;
                    u64 m135;
                    u64 l17 = 0x0;
                    u64 l18 = (u64)v50;
                    u64 l19 = l12;
                    u64 l20 = (u64)v49;
                    u64 l21 = v51;
                    u64 l22 = l15;
                    u64 l23 = l16;
                    u64 l24 = (u64)v48;
                    for (;;) {
                        u64 v52 = At<u64>((void*)l19, 0x40);
                        u64 t28 = (u64)((u8*)v52) + (l17 << 2);
                        u32 v53 = At<u32>((void*)t28, 0x0);
                        u64 m131;
                        u64 m128;
                        u64 m129;
                        u64 m130;
                        if ((u32)(v53 + 0x1u) == 0) {
                            m131 = l24;
                            m128 = l18;
                            m129 = l20;
                            m130 = l21;
                        } else {
                            u64 t29 = (u64)((u64)v53 & 0x1FFFFull);
                            u64 t31 = (u64)&((Elem10*)((u8*)l22))[t29];
                            u64 v54 = At<u64>((void*)t31, 0x0);
                            u64 m126;
                            u64 m123;
                            u64 m124;
                            u64 m125;
                            if (v54 == 0) {
                                m126 = l24;
                                m123 = l18;
                                m124 = l20;
                                m125 = l21;
                            } else {
                                u32 v55 = At<u32>((void*)v54, 0x18);
                                u64 m121;
                                u64 m118;
                                u64 m119;
                                u64 m120;
                                if (v55 != v53) {
                                    m121 = l24;
                                    m118 = l18;
                                    m119 = l20;
                                    m120 = l21;
                                } else {
                                    u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                    u32 t32 = (u32)(v56 & 0x6u);
                                    u64 m116;
                                    u64 m113;
                                    u64 m114;
                                    u64 m115;
                                    if (t32 != 0x2u) {
                                        m116 = l24;
                                        m113 = l18;
                                        m114 = l20;
                                        m115 = l21;
                                    } else {
                                        u64 v57 = At<u64>((void*)v54, 0x20);
                                        u64 m111;
                                        u64 m108;
                                        u64 m109;
                                        u64 m110;
                                        if (v57 == 0) {
                                            m111 = l24;
                                            m108 = l18;
                                            m109 = l20;
                                            m110 = l21;
                                        } else {
                                            u64 v58 = At<u64>((void*)v57, 0x38);
                                            Floats3f r15 = Fn_71002F42B8(r13, l23);
                                            f32 v59 = At<f32>((void*)v58, 0x3C);
                                            f32 v60 = At<f32>((void*)v58, 0x44);
                                            u64 m107;
                                            u64 m106;
                                            if ((s32)(u32)l20 >= (s32)(u32)l18) {
                                                u32 t33 = (u32)((u32)l18 << 1);
                                                u32 t34 = (u32)(((u32)l18 == 0x0u) ? 0x4u : t33);
                                                u64 m99;
                                                u64 m98;
                                                if ((u32)l18 >= t34) {
                                                    m99 = l21;
                                                    m98 = l18;
                                                } else {
                                                    u64 t35 = (u64)((u64)((s64)(u64)((u64)t34 << 32) >> 32) << 3);
                                                    u64 r16 = Fn__ZnamPKcPv(t35, G_71013B3A56, 0x0);
                                                    if (!((u32)l20 == 0)) {
                                                        u64 t36 = (u64)(s32)(u32)l20;
                                                        u64 t37 = (u64)(t36 << 3);
                                                        u64 l25 = l21;
                                                        u64 l26 = t37;
                                                        u64 l27 = r16;
                                                        for (;;) {
                                                            u64 v61 = At<u64>((void*)l25, 0x0);
                                                            u64 t38 = (u64)(l26 - 0x8ull);
                                                            At<u64>((void*)l27, 0x0) = v61;
                                                            if (l26 != 0x8ull) {
                                                                u64 nl25 = (u64)((u64)l25 + 0x8);
                                                                u64 nl26 = t38;
                                                                u64 nl27 = (u64)((u64)l27 + 0x8);
                                                                l25 = nl25;
                                                                l26 = nl26;
                                                                l27 = nl27;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    Fn_Free(l21);
                                                    m99 = r16;
                                                    m98 = (u64)t34;
                                                }
                                                m107 = m99;
                                                m106 = m98;
                                            } else {
                                                m107 = l21;
                                                m106 = l18;
                                            }
                                            f32 t39 = v59 - r15.f0;
                                            f32 t40 = v60 - r15.f2;
                                            u64 t41 = (u64)(m107 + ((u64)(s32)(u32)l20 << 3));
                                            u32 t42 = (u32)((u32)l20 + 0x1u);
                                            At<u32>((void*)t41, 0x0) = (u32)l17;
                                            f32 t43 = __builtin_elementwise_fma(t39, t39, 0.0f);
                                            f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
                                            At<f32>((void*)t41, 0x4) = t44;
                                            u32 v62 = At<u32>((void*)l19, 0x38);
                                            m111 = (u64)v62;
                                            m108 = m106;
                                            m109 = (u64)t42;
                                            m110 = m107;
                                        }
                                        m116 = m111;
                                        m113 = m108;
                                        m114 = m109;
                                        m115 = m110;
                                    }
                                    m121 = m116;
                                    m118 = m113;
                                    m119 = m114;
                                    m120 = m115;
                                }
                                m126 = m121;
                                m123 = m118;
                                m124 = m119;
                                m125 = m120;
                            }
                            m131 = m126;
                            m128 = m123;
                            m129 = m124;
                            m130 = m125;
                        }
                        if ((s64)(u64)((u64)l17 + 0x1) < (s64)(u64)(s32)(u32)m131) {
                            u64 nl17 = (u64)((u64)l17 + 0x1);
                            u64 nl18 = m128;
                            u64 nl20 = m129;
                            u64 nl21 = m130;
                            u64 nl24 = m131;
                            l17 = nl17;
                            l18 = nl18;
                            l20 = nl20;
                            l21 = nl21;
                            l24 = nl24;
                            continue;
                        } else {
                            m134 = m129;
                            m133 = m128;
                            m135 = m130;
                            break;
                        }
                    }
                    At<u32>(loc28, 0x0) = (u32)m134;
                    At<u32>(loc28, 0x4) = (u32)m133;
                    At<u64>(loc28, 0x8) = m135;
                    u64 v63 = At<u64>(loc8, 0x8);
                    u64 v64 = At<u64>(loc8, 0x10);
                    m141 = m134;
                    m142 = v63;
                    m138 = 0x8C;
                    m139 = v64;
                    m140 = l19;
                    m143 = l22;
                    m144 = l23;
                }
                u64 m146;
                u64 m147;
                if ((u32)m141 == 0) {
                    u64 v65 = At<u64>(loc28, 0x8);
                    u64 v66 = At<u64>(loc8, 0x18);
                    m146 = v65;
                    m147 = v66;
                } else {
                    u64 v67 = At<u64>(loc8, 0x18);
                    At<u32>((void*)v67, 0x0) = 0x0;
                    u64 v68 = At<u64>((void*)v67, 0x8);
                    Fn_Free(v68);
                    u32 v69 = At<u32>(loc28, 0x4);
                    At<u32>((void*)v67, 0x0) = (u32)m141;
                    At<u32>((void*)v67, 0x4) = v69;
                    u64 v70 = At<u64>(loc28, 0x8);
                    At<u64>((void*)v67, 0x8) = v70;
                    m146 = 0x0;
                    m147 = v67;
                }
                Fn_Free(m146);
                m159 = m147;
                m160 = m142;
                m156 = m138;
                m157 = m139;
                m158 = m140;
                m161 = m143;
                m162 = m144;
            }
            if ((u64)((u64)m159 + 0x18) != m160) {
                u64 nl10 = m156;
                u64 nl11 = m157;
                u64 nl12 = m158;
                u64 nl13 = (u64)((u64)m159 + 0x18);
                u64 nl14 = m160;
                u64 nl15 = m161;
                u64 nl16 = m162;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m171 = m158;
                m173 = m160;
                m170 = m157;
                m175 = m162;
                m174 = m161;
                break;
            }
        }
        u32 v71 = At<u32>((void*)m171, 0x38);
        if (!(v71 == 0)) {
            u64 v72 = At<u64>(loc8, 0x0);
            u64 m195;
            u64 m194;
            f32 l28 = 3.4028234663852886e+38f;
            u64 l29 = v72;
            u64 l30 = 0xFFFFFFFF;
            u64 l31 = 0xFFFFFFFF;
            for (;;) {
                u64 v73 = (u64)(s32)At<u32>((void*)l29, 0x0);
                f32 m188;
                u64 m190;
                u64 m191;
                if ((u32)v73 == 0) {
                    m188 = l28;
                    m190 = l30;
                    m191 = l31;
                } else {
                    u64 v74 = At<u64>((void*)l29, 0x8);
                    u64 t45 = (u64)(v73 << 3);
                    u64 m180;
                    f32 m178;
                    f32 l32 = 3.4028234663852886e+38f;
                    u64 l33 = 0xFFFFFFFF;
                    u64 l34 = t45;
                    u64 l35 = (u64)((u64)v74 + 0x4);
                    for (;;) {
                        f32 v75 = At<f32>((void*)l35, 0x0);
                        f32 m176;
                        u64 m177;
                        if (!(v75 < l32)) {
                            m176 = l32;
                            m177 = l33;
                        } else {
                            u32 v76 = At<u32>((void*)l35, -0x4);
                            m176 = v75;
                            m177 = (u64)v76;
                        }
                        u64 t46 = (u64)(l34 - 0x8ull);
                        if (l34 != 0x8ull) {
                            f32 nl32 = m176;
                            u64 nl33 = m177;
                            u64 nl34 = t46;
                            u64 nl35 = (u64)((u64)l35 + 0x8);
                            l32 = nl32;
                            l33 = nl33;
                            l34 = nl34;
                            l35 = nl35;
                            continue;
                        } else {
                            m180 = m177;
                            m178 = m176;
                            break;
                        }
                    }
                    f32 m185;
                    u64 m186;
                    u64 m187;
                    if ((u32)((u32)m180 + 0x1u) == 0) {
                        m185 = l28;
                        m186 = l30;
                        m187 = l31;
                    } else {
                        f32 m182;
                        u64 m183;
                        u64 m184;
                        if (!(m178 < l28)) {
                            m182 = l28;
                            m183 = l30;
                            m184 = l31;
                        } else {
                            u32 v77 = At<u32>((void*)l29, 0x10);
                            m182 = m178;
                            m183 = (u64)(u32)m180;
                            m184 = (u64)v77;
                        }
                        m185 = m182;
                        m186 = m183;
                        m187 = m184;
                    }
                    m188 = m185;
                    m190 = m186;
                    m191 = m187;
                }
                if ((u64)((u64)l29 + 0x18) != m173) {
                    f32 nl28 = m188;
                    u64 nl29 = (u64)((u64)l29 + 0x18);
                    u64 nl30 = m190;
                    u64 nl31 = m191;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    continue;
                } else {
                    m195 = m191;
                    m194 = m190;
                    break;
                }
            }
            At<u32>(loc28, 0x0) = (u32)m195;
            if (!((u32)((u32)m195 + 0x1u) == 0)) {
                u64 v78 = At<u64>((void*)m170, 0xAB0);
                u64 t47 = (u64)((u8*)v78) + ((u64)(s32)(u32)m195 << 2);
                u64 v79 = (u64)(s32)At<u32>((void*)t47, 0x0);
                u64 v80 = At<u64>((void*)m170, 0xAA0);
                u64 t48 = (u64)(v80 + (u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)0x8Cu);
                u32 v81 = At<u32>((void*)t48, 0x7C);
                u64 r20 = Fn_7100837AD0(m175, (u64)v81);
                if (!(r20 == 0)) {
                    u64 v82 = At<u64>((void*)m171, 0x40);
                    u64 t49 = (u64)((u8*)v82) + ((u64)(s32)(u32)m194 << 2);
                    u32 v83 = At<u32>((void*)t49, 0x0);
                    u32 v84 = At<u32>((void*)m170, 0x1058);
                    u64 t50 = (u64)((u64)v84 & 0x1FFFFull);
                    u64 t52 = (u64)&((Elem10*)((u8*)m174))[t50];
                    u64 v85 = At<u64>((void*)t52, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x0);
                    u64 v87 = At<u64>((void*)v86, 0x10);
                    ((void (*)(u64))v87)(v85);
                    Fn_710081852C(v85, m175, (u64)v83);
                    u64 v88 = At<u64>((void*)m170, 0xAF0);
                    Fn_Init1277D80((u8*)m170 + 0xAE8, v88, (loc28 + 0x0));
                }
            }
        }
    }
    Fn_7101277E14((loc28 + 0x18));
}
