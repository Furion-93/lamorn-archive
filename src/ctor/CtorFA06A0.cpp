// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100252810(u64, void*, void*) __asm__("Fn_7100252810");

struct ObjFA06A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u32 mUnk148;  // 0x148
};

Floats2f GetFA06A0(ObjFA06A0* self, u8* a1);

// 0x7100FA06A0
Floats2f GetFA06A0(ObjFA06A0* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    f32 m191;
    f32 m187;
    f32 m183;
    f32 m179;
    u64 m184;
    EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m183 = 0.0f;
        m179 = 0.0f;
        m184 = (u64)(u64)self;
    } else {
        f32 m175;
        f32 m171;
        u32 m176;
        f32 m167;
        f32 m163;
        u32 m168;
        f32 m159;
        f32 m155;
        u32 m160;
        f32 m151;
        f32 m147;
        u32 m152;
        u64 v7 = (u64)ent0;
        u32 r1 = 0xCDF88CA0u;
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>((void*)v7, 0xB0);
        u64 v16 = (u64)(s32)At<u32>((void*)v7, 0xA8);
        u64 t12 = (u64)&((f32*)(v15))[v16];
        u32 v17 = At<u32>((void*)v14, 0x5C);
        u64 m21;
        if ((s32)(u32)v16 < (s32)0x1u) {
            m21 = v15;
        } else {
            u64 t13 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
            u64 m15;
            u64 l2 = v15;
            u64 l3 = t13;
            for (;;) {
                u64 t14 = (u64)(l3 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t16 = (u64)(l3 + t15);
                u64 t17 = (u64)(l2 + (t14 << 2));
                u32 v18 = At<u32>((void*)t17, 0x0);
                u64 rt1 = t17 + 0x4;
                u64 t18 = (u64)((v18 < v17) ? t16 : t14);
                u64 t19 = (u64)((v18 < v17) ? rt1 : l2);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl2 = t19;
                    u64 nl3 = t18;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = t19;
                    break;
                }
            }
            m21 = m15;
        }
        f32 m143;
        f32 m139;
        u32 m144;
        if ((u8*)m21 == (u8*)t12) {
            m143 = 0.0f;
            m139 = 0.0f;
            m144 = r1;
        } else {
            u32 v19 = At<u32>((void*)m21, 0x0);
            f32 m135;
            f32 m131;
            u32 m136;
            if (v19 <= v17) {
                u64 v20 = At<u64>((void*)v7, 0xC0);
                f32 m127;
                f32 m123;
                u32 m128;
                if (v20 == 0) {
                    m127 = 0.0f;
                    m123 = 0.0f;
                    m128 = r1;
                } else {
                    u64 t20 = (u64)(m21 - v15);
                    u64 t21 = (u64)(v20 + (t20 << 1));
                    u32 v21 = (u32)At<u8>((void*)t21, 0x4);
                    f32 m119;
                    f32 m115;
                    u32 m120;
                    if (v21 == 0) {
                        m119 = 0.0f;
                        m115 = 0.0f;
                        m120 = r1;
                    } else {
                        u64 v22 = self->mUnk20;
                        u64 v23 = At<u64>((void*)v22, 0xF0);
                        u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                        u64 m34;
                        if ((u32)v24 == 0) {
                            u64 t22 = (u64)(v23 + (v24 << 2));
                            u64 m23;
                            if ((u8*)v23 == (u8*)t22) {
                                m23 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v25 = At<u64>((void*)v22, 0xB0);
                                u64 t23 = (u64)(v23 - v23);
                                u64 t24 = (u64)(v25 + t23);
                                m23 = t24;
                            }
                            m34 = m23;
                        } else {
                            u64 t25 = (u64)(v24 << 2);
                            u64 m27;
                            u64 l4 = v23;
                            u64 l5 = t25;
                            for (;;) {
                                u32 v26 = At<u32>((void*)l4, 0x0);
                                if (v26 == 0xCDF88CA0u) {
                                    u64 t26 = (u64)(v23 + (v24 << 2));
                                    if (l4 == t26) {
                                        m27 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v27 = At<u64>((void*)v22, 0xB0);
                                        u64 t27 = (u64)(l4 - v23);
                                        u64 t28 = (u64)(v27 + t27);
                                        m27 = t28;
                                        break;
                                    }
                                } else {
                                    u64 t29 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                        u64 nl5 = t29;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m27 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m34 = m27;
                        }
                        u32 v28 = At<u32>((void*)m34, 0x0);
                        f32 m111;
                        f32 m107;
                        u32 m112;
                        if ((u32)(v28 + 0x1u) == 0) {
                            f32 r2 = Fn_7100252810(v7, a1, (u8*)v14 + 0x84);
                            u64 v29 = self->mUnk30;
                            f32 r3 = Fn_7100252810(v7, a1, (u8*)v29 + 0x70);
                            m111 = r3;
                            m107 = r2;
                            m112 = 0x0;
                        } else {
                            u64 t30 = (u64)((u64)v28 & 0x1FFFFull);
                            u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                            u64 v30 = At<u64>((void*)t32, 0x0);
                            f32 m104;
                            f32 m100;
                            u32 m105;
                            if (v30 == 0) {
                                f32 r4 = Fn_7100252810(v7, a1, (u8*)v14 + 0x84);
                                u64 v31 = self->mUnk30;
                                f32 r5 = Fn_7100252810(v7, a1, (u8*)v31 + 0x70);
                                m104 = r5;
                                m100 = r4;
                                m105 = 0x0;
                            } else {
                                u32 v32 = At<u32>((void*)v30, 0x18);
                                f32 m97;
                                f32 m93;
                                u32 m98;
                                if (v32 != v28) {
                                    f32 r6 = Fn_7100252810(v7, a1, (u8*)v14 + 0x84);
                                    u64 v33 = self->mUnk30;
                                    f32 r7 = Fn_7100252810(v7, a1, (u8*)v33 + 0x70);
                                    m97 = r7;
                                    m93 = r6;
                                    m98 = 0x0;
                                } else {
                                    u32 v34 = (u32)At<u8>((void*)v30, 0x1C);
                                    u32 t33 = (u32)(v34 & 0x6u);
                                    f32 m90;
                                    f32 m86;
                                    u32 m91;
                                    if (t33 != 0x2u) {
                                        f32 r8 = Fn_7100252810(v7, a1, (u8*)v14 + 0x84);
                                        u64 v35 = self->mUnk30;
                                        f32 r9 = Fn_7100252810(v7, a1, (u8*)v35 + 0x70);
                                        m90 = r9;
                                        m86 = r8;
                                        m91 = 0x0;
                                    } else {
                                        u64 v36 = At<u64>((void*)v30, 0x0);
                                        u64 v37 = At<u64>((void*)v36, 0x10);
                                        u32 r10 = ((u32 (*)(u64))v37)(v30);
                                        f32 m83;
                                        f32 m79;
                                        u32 m84;
                                        if ((u32)r10 != 0xCDF88CA0u) {
                                            u64 v38 = self->mUnk30;
                                            f32 r11 = Fn_7100252810(v7, a1, (u8*)v38 + 0x84);
                                            u64 v39 = self->mUnk30;
                                            f32 r12 = Fn_7100252810(v7, a1, (u8*)v39 + 0x70);
                                            m83 = r12;
                                            m79 = r11;
                                            m84 = 0x0;
                                        } else {
                                            u64 v40 = At<u64>((void*)v30, 0x0);
                                            u64 v41 = At<u64>((void*)v40, 0x10);
                                            u32 r13 = ((u32 (*)(u64))v41)(v30);
                                            u32 v42 = self->mUnk148;
                                            u64 v43 = self->mUnk30;
                                            f32 m76;
                                            f32 m72;
                                            u32 m77;
                                            if (((u32)r13 == 0xCDF88CA0u) ? (s32)v42 > (s32)0x0u : 1) {
                                                f32 r14 = Fn_7100252810(v7, a1, (u8*)v43 + 0x84);
                                                u64 v44 = self->mUnk30;
                                                f32 r15 = Fn_7100252810(v7, a1, (u8*)v44 + 0x70);
                                                m76 = r15;
                                                m72 = r14;
                                                m77 = 0x0;
                                            } else {
                                                u64 v45 = At<u64>((void*)v30, 0xB0);
                                                u64 v46 = (u64)(s32)At<u32>((void*)v30, 0xA8);
                                                u64 t34 = (u64)(v45 + (v46 << 2));
                                                u32 v47 = At<u32>((void*)v43, 0x48);
                                                u64 m43;
                                                if ((s32)(u32)v46 < (s32)0x1u) {
                                                    m43 = v45;
                                                } else {
                                                    u64 t35 = (u64)(v46 & 0x3FFFFFFFFFFFFFFFull);
                                                    u64 m37;
                                                    u64 l6 = v45;
                                                    u64 l7 = t35;
                                                    for (;;) {
                                                        u64 t36 = (u64)(l7 >> 1);
                                                        u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                                        u64 t38 = (u64)(l7 + t37);
                                                        u64 t39 = (u64)(l6 + (t36 << 2));
                                                        u32 v48 = At<u32>((void*)t39, 0x0);
                                                        u64 rt0 = t39 + 0x4;
                                                        u64 t40 = (u64)((v48 < v47) ? t38 : t36);
                                                        u64 t41 = (u64)((v48 < v47) ? rt0 : l6);
                                                        if ((s64)t40 > (s64)0x0ull) {
                                                            u64 nl6 = t41;
                                                            u64 nl7 = t40;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            m37 = t41;
                                                            break;
                                                        }
                                                    }
                                                    m43 = m37;
                                                }
                                                f32 m69;
                                                f32 m65;
                                                u32 m70;
                                                if (t34 == m43) {
                                                    f32 r16 = Fn_7100252810(v7, a1, (u8*)v43 + 0x84);
                                                    u64 v49 = self->mUnk30;
                                                    f32 r17 = Fn_7100252810(v7, a1, (u8*)v49 + 0x70);
                                                    m69 = r17;
                                                    m65 = r16;
                                                    m70 = 0x0;
                                                } else {
                                                    u32 v50 = At<u32>((void*)m43, 0x0);
                                                    f32 m62;
                                                    f32 m58;
                                                    u32 m63;
                                                    if (v50 <= v47) {
                                                        u64 v51 = At<u64>((void*)v30, 0xC0);
                                                        f32 m55;
                                                        f32 m51;
                                                        u32 m56;
                                                        if (v51 == 0) {
                                                            f32 r18 = Fn_7100252810(v7, a1, (u8*)v43 + 0x84);
                                                            u64 v52 = self->mUnk30;
                                                            f32 r19 = Fn_7100252810(v7, a1, (u8*)v52 + 0x70);
                                                            m55 = r19;
                                                            m51 = r18;
                                                            m56 = 0x0;
                                                        } else {
                                                            u64 t42 = (u64)(m43 - v45);
                                                            u64 t43 = (u64)(v51 + (t42 << 1));
                                                            u32 v53 = (u32)At<u8>((void*)t43, 0x4);
                                                            f32 m48;
                                                            f32 m44;
                                                            u32 m49;
                                                            if (v53 == 0) {
                                                                f32 r20 = Fn_7100252810(v7, a1, (u8*)v43 + 0x84);
                                                                u64 v54 = self->mUnk30;
                                                                f32 r21 = Fn_7100252810(v7, a1, (u8*)v54 + 0x70);
                                                                m48 = r21;
                                                                m44 = r20;
                                                                m49 = 0x0;
                                                            } else {
                                                                m48 = 0.0f;
                                                                m44 = 0.0f;
                                                                m49 = r13;
                                                            }
                                                            m55 = m48;
                                                            m51 = m44;
                                                            m56 = m49;
                                                        }
                                                        m62 = m55;
                                                        m58 = m51;
                                                        m63 = m56;
                                                    } else {
                                                        f32 r22 = Fn_7100252810(v7, a1, (u8*)v43 + 0x84);
                                                        u64 v55 = self->mUnk30;
                                                        f32 r23 = Fn_7100252810(v7, a1, (u8*)v55 + 0x70);
                                                        m62 = r23;
                                                        m58 = r22;
                                                        m63 = 0x0;
                                                    }
                                                    m69 = m62;
                                                    m65 = m58;
                                                    m70 = m63;
                                                }
                                                m76 = m69;
                                                m72 = m65;
                                                m77 = m70;
                                            }
                                            m83 = m76;
                                            m79 = m72;
                                            m84 = m77;
                                        }
                                        m90 = m83;
                                        m86 = m79;
                                        m91 = m84;
                                    }
                                    m97 = m90;
                                    m93 = m86;
                                    m98 = m91;
                                }
                                m104 = m97;
                                m100 = m93;
                                m105 = m98;
                            }
                            m111 = m104;
                            m107 = m100;
                            m112 = m105;
                        }
                        m119 = m111;
                        m115 = m107;
                        m120 = m112;
                    }
                    m127 = m119;
                    m123 = m115;
                    m128 = m120;
                }
                m135 = m127;
                m131 = m123;
                m136 = m128;
            } else {
                m135 = 0.0f;
                m131 = 0.0f;
                m136 = r1;
            }
            m143 = m135;
            m139 = m131;
            m144 = m136;
        }
        m151 = m143;
        m147 = m139;
        m152 = m144;
        m159 = m151;
        m155 = m147;
        m160 = m152;
        m167 = m159;
        m163 = m155;
        m168 = m160;
        m175 = m167;
        m171 = m163;
        m176 = m168;
        m183 = m175;
        m179 = m171;
        m184 = m176;
    }
    m191 = m183;
    m187 = m179;
    return {m187, m191};
}
