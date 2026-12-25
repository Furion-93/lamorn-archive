// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
void Fn_71001AAD50(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001AAD50") NOCAPTURE;
void Fn_71003FF060(u64, u64, u64, u32, u32, f32, f32, f32, f32) __asm__("Fn_71003FF060");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
void Fn_Get81FFA0(u64, u64, void*, u64, u64, f32, f32, f32, f32) __asm__("_Z9Get81FFA0P9Obj81FFA0PhS1_S1_mf") NOCAPTURE;
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0") NOCAPTURE;

struct ObjB2B920 {
 u8 mPad0[0x6F0260];
 u64 mUnk6F0260;  // 0x6F0260
 u64 mUnk6F0268;  // 0x6F0268
 u64 mUnk6F0270;  // 0x6F0270
 u8 mPad6F0278[0x20];
 u64 mUnk6F0298;  // 0x6F0298
 u64 mUnk6F02A0;  // 0x6F02A0
};

void Fn_7100B2B920(ObjB2B920* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100B2B920");

// 0x7100B2B920
void Fn_7100B2B920(ObjB2B920* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk6F0268;
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x48DC4314u) {
                    m2 = l0;
                    goto tail0;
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
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t2) {
                m3 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m6 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m6, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v6, 0x48DC4314u);
        if (ent0) {
            u64 v7 = (u64)ent0;
            u64 v14 = self->mUnk6F0270;
            At<u64>(frame, 0x48) = a3;
            u64 v15 = At<u64>((void*)v14, 0x20);
            u64 t9 = (u64)((u8*)v15) + 0x6F0178ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x350);
            if (!((u32)v17 == 0)) {
                u64 v18 = At<u64>((void*)v16, 0x358);
                u64 t10 = (u64)&((Stride<16>*)(v18))[v17];
                if ((u32)a1 == 0x1u) {
                    u64 l2 = v18;
                    for (;;) {
                        u64 v19 = At<u64>((void*)l2, 0x0);
                        if (!(v19 == 0)) {
                            u64 v20 = At<u64>((void*)v19, 0x10);
                            if (!(v20 == 0)) {
                                u64 l3 = v20;
                                for (;;) {
                                    u64 v21 = At<u64>((void*)l3, 0x20);
                                    u64 v22 = self->mUnk6F0260;
                                    u64 v23 = At<u64>((void*)v21, 0x90);
                                    u64 v24 = At<u64>((void*)v22, 0x0);
                                    u64 v25 = At<u64>((void*)v23, 0x10);
                                    u64 v26 = At<u64>((void*)v24, 0x10);
                                    u32 m13;
                                    u32 m15;
                                    u32 m16;
                                    if (v25 == v26) {
                                        u64 v27 = At<u64>((void*)v23, 0x18);
                                        u64 v28 = At<u64>((void*)v24, 0x18);
                                        if (v27 != v28) {
                                            goto tail2;
                                        } else {
                                            u32 v29 = (u32)At<u16>((void*)l3, 0x2D8);
                                            m13 = v29;
                                            goto tail3;
                                        }
                                    } else {
                                        goto tail2;
                                    }
                                    tail2:;
                                    {
                                        u64 v30 = At<u64>(G_7101874DF8, 0);
                                        u64 r2 = Fn_IsDerived0D9714(v30, (u8*)v24 + 0x10, (u8*)v23 + 0x10);
                                        u32 v31 = (u32)At<u16>((void*)l3, 0x2D8);
                                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                                            m13 = v31;
                                            goto tail3;
                                        }
                                        m15 = v31;
                                        m16 = 0x0;
                                        goto tail5;
                                    }
                                    tail3:;
                                    {
                                        m15 = m13;
                                        m16 = 0x40;
                                        goto tail5;
                                    }
                                    tail5:;
                                    u32 t11 = (u32)(m15 & 0xFFFFFFBFu);
                                    u32 t12 = (u32)(m16 | t11);
                                    At<u16>((void*)l3, 0x2D8) = (u16)t12;
                                    u64 v32 = At<u64>((void*)l3, 0x2E8);
                                    if (v32 != 0) {
                                        l3 = v32;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        if ((u64)((u64)l2 + 0x10) != t10) {
                            l2 = (u64)((u64)l2 + 0x10);
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    if ((u32)a1 != 0) {
                        u64 v33 = At<u64>((void*)v18, 0x0);
                        if (!(v33 == 0)) {
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            if (!(v34 == 0)) {
                                u64 l4 = v34;
                                for (;;) {
                                    u64 v35 = At<u64>((void*)l4, 0x2E8);
                                    if (v35 != 0) {
                                        l4 = v35;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 l5 = v18;
                        for (;;) {
                            u64 v36 = At<u64>((void*)l5, 0x0);
                            if (!(v36 == 0)) {
                                u64 v37 = At<u64>((void*)v36, 0x10);
                                if (!(v37 == 0)) {
                                    u64 l6 = v37;
                                    for (;;) {
                                        u32 v38 = (u32)At<u16>((void*)l6, 0x2D8);
                                        u32 t13 = (u32)(v38 | 0x20u);
                                        At<u16>((void*)l6, 0x2D8) = (u16)t13;
                                        u64 v39 = At<u64>((void*)l6, 0x2E8);
                                        if (v39 != 0) {
                                            l6 = v39;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            if ((u64)((u64)l5 + 0x10) != t10) {
                                l5 = (u64)((u64)l5 + 0x10);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u64 v40 = At<u64>(frame, 0x48);
            u64 v41 = (u64)(s32)At<u32>((void*)v40, 0x0);
            if (!((u32)v41 == 0)) {
                u64 v42 = At<u64>((void*)v40, 0x5A0);
                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<u64>(frame, 0x18) = v7;
                At<void*>(frame, 0x20) = self;
                u64 t15 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x2Cu);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
                f64 v43 = At<f64>(G_71013BF2E0, 0);
                f32 m144;
                f32 m143;
                u64 m145;
                u64 m146;
                v4f l7 = t14;
                f32 l8 = 0.0f;
                f32 l9 = 3.4028234663852886e+38f;
                u64 l10 = (u64)(u64)self;
                u64 l11 = v7;
                u64 l12 = v1;
                u64 l13 = v42;
                for (;;) {
                    u32 v44 = At<u32>((void*)l13, 0x0);
                    f32 m139;
                    f32 m140;
                    u64 m141;
                    u64 m142;
                    if ((u32)(v44 & (u32)a2) == 0) {
                        m139 = l8;
                        m140 = l9;
                        m141 = l10;
                        m142 = l11;
                    } else {
                        u32 v45 = At<u32>((void*)l13, 0xC);
                        f32 m135;
                        f32 m136;
                        u64 m137;
                        u64 m138;
                        if ((u32)(v45 + 0x1u) == 0) {
                            m135 = l8;
                            m136 = l9;
                            m137 = l10;
                            m138 = l11;
                        } else {
                            u64 t16 = (u64)((u64)v45 & 0x1FFFFull);
                            u64 t18 = (u64)&((Elem10*)((u8*)self + 0x570160))[t16];
                            u64 v46 = At<u64>((void*)t18, 0x0);
                            f32 m131;
                            f32 m132;
                            u64 m133;
                            u64 m134;
                            if (v46 == 0) {
                                m131 = l8;
                                m132 = l9;
                                m133 = l10;
                                m134 = l11;
                            } else {
                                u32 v47 = At<u32>((void*)v46, 0x18);
                                f32 m127;
                                f32 m128;
                                u64 m129;
                                u64 m130;
                                if (v47 != v45) {
                                    m127 = l8;
                                    m128 = l9;
                                    m129 = l10;
                                    m130 = l11;
                                } else {
                                    u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                    u32 t19 = (u32)(v48 & 0x6u);
                                    f32 m123;
                                    f32 m124;
                                    u64 m125;
                                    u64 m126;
                                    if (t19 != 0x2u) {
                                        m123 = l8;
                                        m124 = l9;
                                        m125 = l10;
                                        m126 = l11;
                                    } else {
                                        u64 v49 = At<u64>((void*)v46, 0x20);
                                        f32 m119;
                                        f32 m120;
                                        u64 m121;
                                        u64 m122;
                                        if (v49 == 0) {
                                            m119 = l8;
                                            m120 = l9;
                                            m121 = l10;
                                            m122 = l11;
                                        } else {
                                            u64 v50 = At<u64>((void*)v49, 0xF0);
                                            u64 v51 = (u64)(s32)At<u32>((void*)v49, 0xE8);
                                            u64 m42;
                                            u64 m47;
                                            if ((u32)v51 == 0) {
                                                m42 = v50;
                                                goto tail6;
                                            } else {
                                                u64 t20 = (u64)(v51 << 2);
                                                u64 l14 = v50;
                                                u64 l15 = t20;
                                                for (;;) {
                                                    u32 v52 = At<u32>((void*)l14, 0x0);
                                                    if (v52 == 0x157533DDu) {
                                                        m42 = l14;
                                                        goto tail6;
                                                    } else {
                                                        u64 t21 = (u64)(l15 - 0x4ull);
                                                        if (l15 != 0x4ull) {
                                                            u64 nl14 = (u64)((u64)l14 + 0x4);
                                                            u64 nl15 = t21;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            continue;
                                                        } else {
                                                            goto tail7;
                                                        }
                                                    }
                                                }
                                            }
                                            tail6:;
                                            {
                                                u64 t22 = (u64)&((f32*)(v50))[v51];
                                                if (m42 == t22) {
                                                    goto tail7;
                                                }
                                                u64 v53 = At<u64>((void*)v49, 0xB0);
                                                u64 t23 = (u64)(m42 - v50);
                                                u64 t24 = (u64)(v53 + t23);
                                                m47 = t24;
                                                goto tail8;
                                            }
                                            tail7:;
                                            {
                                                m47 = (u64)(u64)G_71013CE3C0;
                                                goto tail8;
                                            }
                                            tail8:;
                                            u32 v54 = At<u32>((void*)m47, 0x0);
                                            f32 m115;
                                            f32 m116;
                                            u64 m117;
                                            u64 m118;
                                            if ((u32)(v54 + 0x1u) == 0) {
                                                m115 = l8;
                                                m116 = l9;
                                                m117 = l10;
                                                m118 = l11;
                                            } else {
                                                u64 t25 = (u64)((u64)v54 & 0x1FFFFull);
                                                u64 t27 = (u64)&((Elem10*)((u8*)self + 0x570160))[t25];
                                                u64 v55 = At<u64>((void*)t27, 0x0);
                                                f32 m111;
                                                f32 m112;
                                                u64 m113;
                                                u64 m114;
                                                if (v55 == 0) {
                                                    m111 = l8;
                                                    m112 = l9;
                                                    m113 = l10;
                                                    m114 = l11;
                                                } else {
                                                    u32 v56 = At<u32>((void*)v55, 0x18);
                                                    f32 m107;
                                                    f32 m108;
                                                    u64 m109;
                                                    u64 m110;
                                                    if (v56 != v54) {
                                                        m107 = l8;
                                                        m108 = l9;
                                                        m109 = l10;
                                                        m110 = l11;
                                                    } else {
                                                        u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                                                        u32 t28 = (u32)(v57 & 0x6u);
                                                        f32 m103;
                                                        f32 m104;
                                                        u64 m105;
                                                        u64 m106;
                                                        if (t28 != 0x2u) {
                                                            m103 = l8;
                                                            m104 = l9;
                                                            m105 = l10;
                                                            m106 = l11;
                                                        } else {
                                                            u64 v58 = At<u64>((void*)v55, 0x0);
                                                            u64 v59 = At<u64>((void*)v58, 0x10);
                                                            u64 r3 = ((u64 (*)(u64, u64, u64, f32))v59)(v55, JUNK_X(1), JUNK_X(2), vgetq_lane_f32(l7, 0));
                                                            f32 m97;
                                                            f32 m98;
                                                            u64 m101;
                                                            u64 m102;
                                                            if ((u32)r3 != 0x157533DDu) {
                                                                m97 = l8;
                                                                m98 = l9;
                                                                m101 = l10;
                                                                m102 = l11;
                                                            } else {
                                                                u64 v60 = At<u64>((void*)v55, 0x0);
                                                                u64 v61 = At<u64>((void*)v60, 0x10);
                                                                u64 r4 = ((u64 (*)(u64))v61)(v55);
                                                                f32 m91;
                                                                f32 m92;
                                                                u64 m95;
                                                                u64 m96;
                                                                if ((u32)r4 != 0x157533DDu) {
                                                                    m91 = l8;
                                                                    m92 = l9;
                                                                    m95 = l10;
                                                                    m96 = l11;
                                                                } else {
                                                                    Fn_71003FF060(v55, l10, l12, 0x0, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                    u32 v62 = (u32)At<u8>((void*)v55, 0x1C);
                                                                    u32 t29 = (u32)(v62 & 0xF8u);
                                                                    f32 m85;
                                                                    f32 m86;
                                                                    u64 m89;
                                                                    u64 m90;
                                                                    if (t29 != 0xD8u) {
                                                                        m85 = l8;
                                                                        m86 = l9;
                                                                        m89 = l10;
                                                                        m90 = l11;
                                                                    } else {
                                                                        u32 v63 = (u32)At<u16>((void*)v55, 0x2D8);
                                                                        u32 t30 = (u32)(v63 & 0x30u);
                                                                        f32 m79;
                                                                        f32 m80;
                                                                        u64 m83;
                                                                        u64 m84;
                                                                        if (t30 == 0x20u) {
                                                                            u64 v64 = At<u64>((void*)v55, 0x20);
                                                                            Fn_71001AAD50((frame + 0x28), l10, v64, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                            u64 v65 = self->mUnk6F0298;
                                                                            u64 v66 = self->mUnk6F02A0;
                                                                            u32 v67 = (u32)At<u8>((void*)v66, 0xF8);
                                                                            u64 m50;
                                                                            f32 m63;
                                                                            f32 m73;
                                                                            f32 m74;
                                                                            u64 m70;
                                                                            u64 m77;
                                                                            u64 m78;
                                                                            if ((u32)(0xAu & (u32)~v67) == 0) {
                                                                                u32 v68 = At<u32>((void*)v66, 0xC4);
                                                                                if (v68 != 0) {
                                                                                    goto tail9;
                                                                                } else {
                                                                                    m50 = (u64)((u64)v66 + 0xB0);
                                                                                    goto tail10;
                                                                                }
                                                                            } else {
                                                                                goto tail9;
                                                                            }
                                                                            tail9:;
                                                                            {
                                                                                u64 v69 = At<u64>((void*)v66, 0x20);
                                                                                if (v69 != 0) {
                                                                                    u64 r7 = Fn_7100EC74A8((u8*)v69 + 0x68);
                                                                                    m50 = r7;
                                                                                    goto tail10;
                                                                                } else {
                                                                                    goto tail11;
                                                                                }
                                                                            }
                                                                            tail10:;
                                                                            {
                                                                                u32 v70 = (u32)At<u8>((void*)m50, 0x8);
                                                                                if (v70 == 0) {
                                                                                    goto tail11;
                                                                                } else {
                                                                                    u32 v71 = (u32)At<u8>((void*)v66, 0xF8);
                                                                                    if (!(((v71 >> 1) & 1) != 0)) {
                                                                                        u64 v72 = At<u64>((void*)v66, 0x20);
                                                                                        Fn_7100EC74A8((u8*)v72 + 0x68);
                                                                                    }
                                                                                    goto tail12;
                                                                                }
                                                                            }
                                                                            tail11:;
                                                                            {
                                                                                u64 r9 = Fn_TestBox1B51E0((u8*)v65 + 0x18, (frame + 0x28));
                                                                                if (!((((u32)r9 >> 0) & 1) == 0)) {
                                                                                    goto tail12;
                                                                                }
                                                                                u64 v73 = At<u64>(frame, 0x18);
                                                                                u64 v74 = At<u64>(frame, 0x20);
                                                                                m73 = l8;
                                                                                m74 = l9;
                                                                                m77 = v74;
                                                                                m78 = v73;
                                                                                goto tail15;
                                                                            }
                                                                            tail12:;
                                                                            {
                                                                                u64 v75 = At<u64>((void*)v55, 0x20);
                                                                                u64 v76 = At<u64>((void*)l12, 0x38);
                                                                                u64 v77 = At<u64>(frame, 0x20);
                                                                                u64 v78 = At<u64>((void*)v75, 0x38);
                                                                                f32 v79 = At<f32>((void*)v76, 0x3C);
                                                                                f32 v80 = At<f32>((void*)v76, 0x40);
                                                                                f32 v81 = At<f32>((void*)v78, 0x3C);
                                                                                f32 v82 = At<f32>((void*)v78, 0x40);
                                                                                f32 t31 = v82 - v80;
                                                                                f32 v83 = At<f32>((void*)v76, 0x44);
                                                                                f32 t32 = v81 - v79;
                                                                                f32 v84 = At<f32>((void*)v78, 0x44);
                                                                                [[gnu::nodebug]] f32 t33 = t31 * t31;
                                                                                f32 t34 = v84 - v83;
                                                                                f32 t35 = __builtin_elementwise_fma(t32, t32, t33);
                                                                                f32 t36 = __builtin_elementwise_fma(t34, t34, t35);
                                                                                f32 m59;
                                                                                if (!(t36 > 0.0f)) {
                                                                                    m59 = 0.0f;
                                                                                } else {
                                                                                    u64 v85 = At<u64>(frame, 0x0);
                                                                                    u64 v86 = At<u64>(frame, 0x8);
                                                                                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0);
                                                                                    v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                                                                                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                                                                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                                                                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                                                                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                                                    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                                                                                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                                                                    f32 t46 = t36 * vgetq_lane_f32(t45, 0);
                                                                                    m59 = t46;
                                                                                }
                                                                                m63 = m59;
                                                                                m70 = v77;
                                                                                goto tail13;
                                                                            }
                                                                            tail13:;
                                                                            {
                                                                                f32 t47 = l9 - m63;
                                                                                u64 v87 = At<u64>(frame, 0x18);
                                                                                f32 t48 = l8 - m63;
                                                                                f32 t49 = (t47 >= 0.0f) ? m63 : l9;
                                                                                f32 t50 = (t48 >= 0.0f) ? l8 : m63;
                                                                                m73 = t50;
                                                                                m74 = t49;
                                                                                m77 = m70;
                                                                                m78 = v87;
                                                                                goto tail15;
                                                                            }
                                                                            tail15:;
                                                                            m79 = m73;
                                                                            m80 = m74;
                                                                            m83 = m77;
                                                                            m84 = m78;
                                                                        } else {
                                                                            m79 = l8;
                                                                            m80 = l9;
                                                                            m83 = l10;
                                                                            m84 = l11;
                                                                        }
                                                                        m85 = m79;
                                                                        m86 = m80;
                                                                        m89 = m83;
                                                                        m90 = m84;
                                                                    }
                                                                    m91 = m85;
                                                                    m92 = m86;
                                                                    m95 = m89;
                                                                    m96 = m90;
                                                                }
                                                                m97 = m91;
                                                                m98 = m92;
                                                                m101 = m95;
                                                                m102 = m96;
                                                            }
                                                            m103 = m97;
                                                            m104 = m98;
                                                            m105 = m101;
                                                            m106 = m102;
                                                        }
                                                        m107 = m103;
                                                        m108 = m104;
                                                        m109 = m105;
                                                        m110 = m106;
                                                    }
                                                    m111 = m107;
                                                    m112 = m108;
                                                    m113 = m109;
                                                    m114 = m110;
                                                }
                                                m115 = m111;
                                                m116 = m112;
                                                m117 = m113;
                                                m118 = m114;
                                            }
                                            m119 = m115;
                                            m120 = m116;
                                            m121 = m117;
                                            m122 = m118;
                                        }
                                        m123 = m119;
                                        m124 = m120;
                                        m125 = m121;
                                        m126 = m122;
                                    }
                                    m127 = m123;
                                    m128 = m124;
                                    m129 = m125;
                                    m130 = m126;
                                }
                                m131 = m127;
                                m132 = m128;
                                m133 = m129;
                                m134 = m130;
                            }
                            m135 = m131;
                            m136 = m132;
                            m137 = m133;
                            m138 = m134;
                        }
                        m139 = m135;
                        m140 = m136;
                        m141 = m137;
                        m142 = m138;
                    }
                    if ((u64)((u64)l13 + 0x2C) != t15) {
                        f32 nl8 = m139;
                        f32 nl9 = m140;
                        u64 nl10 = m141;
                        u64 nl11 = m142;
                        u64 nl13 = (u64)((u64)l13 + 0x2C);
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l13 = nl13;
                        continue;
                    } else {
                        m144 = m140;
                        m143 = m139;
                        m145 = m141;
                        m146 = m142;
                        break;
                    }
                }
                u64 v88 = At<u64>(frame, 0x48);
                At<f32>(frame, 0x28) = m144;
                At<f32>(frame, 0x2C) = m143;
                u64 v89 = At<u64>((void*)v88, 0x5A0);
                u64 v90 = (u64)(s32)At<u32>((void*)v88, 0x0);
                if (!((u32)v90 == 0)) {
                    f32 t51 = m143 - m144;
                    u64 t52 = (u64)(v89 + (u64)(s64)(s32)(u32)v90 * (u64)(s64)(s32)0x2Cu);
                    u64 l16 = v89;
                    for (;;) {
                        u32 v91 = At<u32>((void*)l16, 0x0);
                        if (!((u32)(v91 & (u32)a2) == 0)) {
                            u32 v92 = At<u32>((void*)l16, 0xC);
                            if (!((u32)(v92 + 0x1u) == 0)) {
                                u64 t53 = (u64)((u64)v92 & 0x1FFFFull);
                                u64 t55 = (u64)&((Elem10*)((u8*)self + 0x570160))[t53];
                                u64 v93 = At<u64>((void*)t55, 0x0);
                                if (!(v93 == 0)) {
                                    u32 v94 = At<u32>((void*)v93, 0x18);
                                    if (!(v94 != v92)) {
                                        u32 v95 = (u32)At<u8>((void*)v93, 0x1C);
                                        u32 t56 = (u32)(v95 & 0x6u);
                                        if (!(t56 != 0x2u)) {
                                            u64 v96 = At<u64>((void*)v93, 0x20);
                                            if (!(v96 == 0)) {
                                                u64 v97 = At<u64>((void*)v96, 0xF0);
                                                u64 v98 = (u64)(s32)At<u32>((void*)v96, 0xE8);
                                                u64 m147;
                                                u64 m152;
                                                if ((u32)v98 == 0) {
                                                    m147 = v97;
                                                    goto tail18;
                                                } else {
                                                    u64 t57 = (u64)(v98 << 2);
                                                    u64 l17 = v97;
                                                    u64 l18 = t57;
                                                    for (;;) {
                                                        u32 v99 = At<u32>((void*)l17, 0x0);
                                                        if (v99 == 0x157533DDu) {
                                                            m147 = l17;
                                                            goto tail18;
                                                        } else {
                                                            u64 t58 = (u64)(l18 - 0x4ull);
                                                            if (l18 != 0x4ull) {
                                                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                                                u64 nl18 = t58;
                                                                l17 = nl17;
                                                                l18 = nl18;
                                                                continue;
                                                            } else {
                                                                goto tail19;
                                                            }
                                                        }
                                                    }
                                                }
                                                tail18:;
                                                {
                                                    u64 t59 = (u64)&((f32*)(v97))[v98];
                                                    if (m147 == t59) {
                                                        goto tail19;
                                                    }
                                                    u64 v100 = At<u64>((void*)v96, 0xB0);
                                                    u64 t60 = (u64)(m147 - v97);
                                                    u64 t61 = (u64)(v100 + t60);
                                                    m152 = t61;
                                                    goto tail20;
                                                }
                                                tail19:;
                                                {
                                                    m152 = (u64)(u64)G_71013CE3C0;
                                                    goto tail20;
                                                }
                                                tail20:;
                                                u32 v101 = At<u32>((void*)m152, 0x0);
                                                if (!((u32)(v101 + 0x1u) == 0)) {
                                                    u64 t62 = (u64)((u64)v101 & 0x1FFFFull);
                                                    u64 t64 = (u64)&((Elem10*)((u8*)self + 0x570160))[t62];
                                                    u64 v102 = At<u64>((void*)t64, 0x0);
                                                    if (!(v102 == 0)) {
                                                        u32 v103 = At<u32>((void*)v102, 0x18);
                                                        if (!(v103 != v101)) {
                                                            u32 v104 = (u32)At<u8>((void*)v102, 0x1C);
                                                            u32 t65 = (u32)(v104 & 0x6u);
                                                            if (!(t65 != 0x2u)) {
                                                                u64 v105 = At<u64>((void*)v102, 0x0);
                                                                u64 v106 = At<u64>((void*)v105, 0x10);
                                                                u64 r10 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32))v106)(v102, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                                                if (!((u32)r10 != 0x157533DDu)) {
                                                                    u64 v107 = At<u64>((void*)v102, 0x0);
                                                                    u64 v108 = At<u64>((void*)v107, 0x10);
                                                                    u64 r11 = ((u64 (*)(u64))v108)(v102);
                                                                    if (!((u32)r11 != 0x157533DDu)) {
                                                                        Fn_Get81FFA0(m145, l12, (frame + 0x28), v102, m146, t51, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((u64)((u64)l16 + 0x2C) != t52) {
                            l16 = (u64)((u64)l16 + 0x2C);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
