// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
Pair2 Fn_7100BB9F78(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100BB9F78");
Pair2 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
Pair2 Fn_Get2050E0(void*, void*, u64) __asm__("_Z9Get2050E0P9Obj2050E0Phm");
Pair2 Fn_ReserveArenaPod32_205214(u64, u64) __asm__("_Z24ReserveArenaPod32_205214P22ArenaPodArray32_205340m");
void Fn_ReserveArenaPod32_205340(u64, u64) __asm__("_Z24ReserveArenaPod32_205340P22ArenaPodArray32_205340m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(u64, void*, u32) __asm__("memcpy");

struct Obj2043F8 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x4];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u8 mPad40[0x4C];
 u16 mUnk8C;  // 0x8C
 u8 mPad8E[0x2];
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x8];
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x8];
 u64 mUnkC0;  // 0xC0
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u8 mPadE0[0x8];
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u64 mUnkF0;  // 0xF0
 u8 mPadF8[0x40];
 u64 mUnk138;  // 0x138
 u8 mPad140[0x8];
 u64 mUnk148;  // 0x148
 u8 mPad150[0x8];
 u64 mUnk158;  // 0x158
 u8 mPad160[0x18];
 u64 mUnk178;  // 0x178
 u8 mPad180[0x28];
 u64 mUnk1A8;  // 0x1A8
 u64 mUnk1B0;  // 0x1B0
 u64 mUnk1B8;  // 0x1B8
};

Pair2 Fn_71002043F8(Obj2043F8* self, u8* a1, u8* a2) __asm__("Fn_71002043F8");

// 0x71002043F8
Pair2 Fn_71002043F8(Obj2043F8* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x8];
    At<void*>(loc0, 0x18) = (u8*)a1 + 0x4B0080;
    At<void*>(loc0, 0x20) = (u8*)a1 + 0x90060;
    At<void*>(loc28, 0x0) = a1;
    u64 v0 = At<u64>(a2, 0x28);
    self->mUnk90 = v0;
    u64 v1 = At<u64>(a2, 0xC);
    u64 v2 = At<u64>(a2, 0x14);
    u64 v3 = At<u64>(a2, 0x1C);
    self->mUnk1A8 = v1;
    self->mUnk1B0 = v2;
    self->mUnk1B8 = v3;
    u32 v4 = (u32)self->mUnk1C;
    u64 v5 = At<u64>(a2, 0x0);
    self->mUnk20 = v5;
    u32 v6 = (u32)At<u8>((void*)v5, 0x1C);
    u32 t0 = (u32)(v6 >> 3);
    u32 t1 = (u32)((v4 & ~((u32)0x1 << 4)) | ((t0 & 0x1) << 4));
    self->mUnk1C = (u8)t1;
    u32 t2 = (u32)(t1 & 0xFFFFFF9Fu);
    u32 v7 = (u32)At<u8>(a2, 0x31);
    u32 t3 = (u32)(t2 | (v7 << 6));
    self->mUnk1C = (u8)t3;
    u32 t4 = (u32)(t3 & 0x7Fu);
    u32 v8 = (u32)At<u8>((void*)v5, 0x1C);
    u32 t5 = (u32)(v8 & 0x80u);
    u32 t6 = (u32)(t4 | t5);
    self->mUnk1C = (u8)t6;
    u64 v9 = self->mUnk00;
    u64 v10 = At<u64>((void*)v9, 0x58);
    Pair2 p0 = ((Pair2 (*)(void*, void*))v10)(self, (loc28 + 0x0));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v11 = (u32)At<u8>(a2, 0x30);
    u64 m190;
    u64 m191;
    if (v11 != 0) {
        u32 v12 = (u32)self->mUnk8C;
        u32 t7 = (u32)(v12 | 0x1u);
        self->mUnk8C = (u16)t7;
        u64 v13 = self->mUnk10;
        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x50);
        u64 m172;
        u64 m173;
        if ((u32)v14 == 0) {
            m172 = r0;
            m173 = y0;
        } else {
            u64 v15 = At<u64>((void*)v13, 0x58);
            u64 t8 = (u64)(v14 + (v14 << 1));
            u64 t9 = (u64)(t8 << 4);
            u64 m154;
            u64 m155;
            u8* l0 = (u8*)v15 + 0xC;
            u8* e1 = (u8*)((u64)(l0 + (t9)));
            for (;;) {
                u32 v16 = At<u32>(l0, -0xC);
                if (v16 != 0x54454D50u) {
                    u8* nl0 = l0 + 0x30;
                    if ((u8*)nl0 != (u8*)e1) {
                        l0 = nl0;
                        continue;
                    } else {
                        m154 = r0;
                        m155 = y0;
                        break;
                    }
                } else {
                    u32 v17 = At<u32>(l0, 0x8);
                    u64 m31;
                    u32 m33;
                    u64 m32;
                    if ((u32)(v17 + 0x1u) == 0) {
                        u64 v18 = At<u64>(l0, -0x8);
                        u64 m25;
                        u64 m26;
                        if (!(v18 == 0)) {
                            goto tail1;
                        }
                        {
                            u64 v19 = At<u64>(l0, 0x0);
                            u64 m0;
                            u64 m1;
                            if (v19 != 0) {
                                goto tail1;
                            } else {
                                goto tail2;
                            }
                            tail2:;
                            {
                                u64 v20 = At<u64>(loc0, 0x20);
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                m0 = v21;
                                m1 = v21;
                            }
                            m25 = m0;
                            m26 = m1;
                            goto tail4;
                        }
                        tail1:;
                        {
                            u64 v22 = At<u64>(loc0, 0x18);
                            u64 t11 = (u64)(s32)(u32)v18;
                            u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x0);
                            u64 t12 = (u64)((u64)((u64)v23 - 0x1) == 0 ? 0 : t11 / (u64)((u64)v23 - 0x1));
                            u64 t13 = (u64)(t11 - t12 * (u64)((u64)v23 - 0x1));
                            u64 t14 = (u64)((u64)(u64)a1 + (t13 << 3));
                            u64 t15 = (u64)(t14 + (0x4B0ull << 12));
                            u64 t16 = (u64)(t15 + 0x88ull);
                            u64 v24 = At<u64>((void*)t16, 0x0);
                            u64 v25 = At<u64>((void*)t16, 0x8);
                            u64 m19;
                            u64 m20;
                            if ((u8*)v25 == (u8*)v24) {
                                goto tail5;
                            }
                            {
                                u64 m11;
                                u64 l2 = v24;
                                for (;;) {
                                    u64 v26 = At<u64>((void*)l2, 0x10);
                                    if ((u8*)v18 == (u8*)v26) {
                                        u64 v27 = At<u64>(l0, 0x0);
                                        u64 v28 = At<u64>((void*)l2, 0x18);
                                        if ((u8*)v27 != (u8*)v28) {
                                            goto tail6;
                                        } else {
                                            u64 v29 = At<u64>(loc0, 0x20);
                                            u64 v30 = At<u64>((void*)v29, 0x0);
                                            if ((u8*)l2 == (u8*)v30) {
                                                m11 = l2;
                                                break;
                                            } else {
                                                u64 m5;
                                                u64 l3 = l2;
                                                for (;;) {
                                                    u64 v31 = At<u64>((void*)l3, 0x10);
                                                    if ((u8*)v31 != (u8*)v18) {
                                                        m5 = l3;
                                                        break;
                                                    } else {
                                                        u64 v32 = At<u64>((void*)l3, 0x18);
                                                        if ((u8*)v32 != (u8*)v27) {
                                                            m5 = l3;
                                                            break;
                                                        } else {
                                                            u64 v33 = At<u64>((void*)l3, 0x8);
                                                            if ((u8*)v33 != (u8*)v30) {
                                                                l3 = v33;
                                                                continue;
                                                            } else {
                                                                m5 = v30;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m11 = m5;
                                                break;
                                            }
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                    tail6:;
                                    {
                                        u64 v34 = At<u64>((void*)l2, 0x8);
                                        if ((u8*)v34 != (u8*)v25) {
                                            l2 = v34;
                                            continue;
                                        } else {
                                            goto tail5;
                                        }
                                    }
                                }
                                m19 = l2;
                                m20 = m11;
                                goto tail8;
                            }
                            tail5:;
                            {
                                u64 v35 = At<u64>(loc0, 0x20);
                                u64 v36 = At<u64>((void*)v35, 0x0);
                                m19 = v36;
                                m20 = v36;
                            }
                            tail8:;
                            m25 = m19;
                            m26 = m20;
                        }
                        tail4:;
                        if ((u8*)m25 == (u8*)m26) {
                            m154 = r0;
                            m155 = y0;
                            break;
                        } else {
                            m31 = m25;
                            m33 = 0xFFFFFFFF;
                            m32 = m26;
                            goto tail0;
                        }
                    } else {
                        u64 v37 = At<u64>(loc0, 0x20);
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        m31 = v38;
                        m33 = v17;
                        m32 = v38;
                        goto tail0;
                    }
                    tail0:;
                    {
                        At<void*>(loc0, 0x10) = (u8*)a1 + 0x570160;
                        u64 m141;
                        u64 m142;
                        u64 l4 = m31;
                        u64 l5 = (u64)m33;
                        for (;;) {
                            u64 m36;
                            u64 m38;
                            u64 m37;
                            if ((u8*)l4 != (u8*)m32) {
                                u32 v39 = At<u32>((void*)l4, 0x20);
                                u64 v40 = At<u64>((void*)l4, 0x8);
                                m36 = (u64)v39;
                                m38 = l5;
                                m37 = v40;
                            } else {
                                m36 = l5;
                                m38 = 0xFFFFFFFF;
                                m37 = m32;
                            }
                            Pair2 p1 = Fn_Get2050E0((u8*)a1 + 0x38, self, m36);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m130;
                            u64 m131;
                            u64 m119;
                            u64 m120;
                            if (((((u32)r1 >> 0) & 1) == 0) || (m36 == 0xFFFFFFFFull)) {
                                m130 = r1;
                                m131 = y1;
                            } else {
                                u64 v41 = At<u64>(loc0, 0x10);
                                u64 t17 = (u64)(m36 & 0x1FFFFull);
                                u64 t19 = (u64)&((Elem10*)((u8*)v41))[t17];
                                u64 v42 = At<u64>((void*)t19, 0x0);
                                u64 m108;
                                u64 m109;
                                if (v42 == 0) {
                                    m108 = r1;
                                    m109 = y1;
                                } else {
                                    u32 v43 = At<u32>((void*)v42, 0x18);
                                    u64 m97;
                                    u64 m98;
                                    if ((u64)v43 != m36) {
                                        m97 = r1;
                                        m98 = y1;
                                    } else {
                                        u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                                        u32 t20 = (u32)(v44 & 0x7u);
                                        u64 m86;
                                        u64 m87;
                                        if (t20 == 0x4u) {
                                            m86 = r1;
                                            m87 = y1;
                                        } else {
                                            u64 v45 = At<u64>((void*)v42, 0x20);
                                            u64 m75;
                                            u64 m76;
                                            if (v45 == 0) {
                                                m75 = r1;
                                                m76 = y1;
                                            } else {
                                                u64 v46 = (u64)(s32)At<u32>((void*)v45, 0xA8);
                                                u64 m64;
                                                u64 m65;
                                                if ((u32)v46 == 0) {
                                                    m64 = r1;
                                                    m65 = y1;
                                                } else {
                                                    u64 v47 = At<u64>((void*)v45, 0xB0);
                                                    u64 t21 = (u64)(v46 << 2);
                                                    At<u64>(loc0, 0x8) = t21;
                                                    u64 m53;
                                                    u64 m54;
                                                    u64 l6 = y1;
                                                    u64 l7 = v47;
                                                    for (;;) {
                                                        u32 v48 = At<u32>((void*)l7, 0x0);
                                                        u64 m44;
                                                        u64 m43;
                                                        if ((u32)(v48 + 0x1u) == 0) {
                                                            m44 = l6;
                                                            m43 = JUNK_X(0);
                                                            goto tail10;
                                                        } else {
                                                            u64 v49 = At<u64>(loc0, 0x10);
                                                            u64 t22 = (u64)((u64)v48 & 0x1FFFFull);
                                                            u64 t24 = (u64)&((Elem10*)((u8*)v49))[t22];
                                                            u64 v50 = At<u64>((void*)t24, 0x0);
                                                            if (v50 == 0) {
                                                                m44 = l6;
                                                                m43 = JUNK_X(0);
                                                                goto tail10;
                                                            } else {
                                                                u32 v51 = At<u32>((void*)v50, 0x18);
                                                                if (v51 != v48) {
                                                                    m44 = l6;
                                                                    m43 = JUNK_X(0);
                                                                    goto tail10;
                                                                } else {
                                                                    u64 v52 = At<u64>((void*)v50, 0x0);
                                                                    u64 v53 = At<u64>((void*)v52, 0x10);
                                                                    Pair2 p2 = ((Pair2 (*)(u64))v53)(v50);
                                                                    u64 r2 = p2.x;
                                                                    u64 y2 = p2.y;
                                                                    if ((u32)r2 != 0xD645278Au) {
                                                                        m44 = y2;
                                                                        m43 = r2;
                                                                        goto tail10;
                                                                    } else {
                                                                        u32 v54 = (u32)At<u8>((void*)v50, 0x1C);
                                                                        u32 t25 = (u32)(v54 & 0xF8u);
                                                                        u32 v55 = (u32)self->mUnk1C;
                                                                        u32 t26 = (u32)((t25 == 0xD8u) ? 1 : 0);
                                                                        u32 t27 = (u32)((v55 & ~((u32)0x1 << 7)) | ((t26 & 0x1) << 7));
                                                                        self->mUnk1C = (u8)t27;
                                                                        m53 = r2;
                                                                        m54 = y2;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail10:;
                                                        {
                                                            u64 v56 = At<u64>(loc0, 0x8);
                                                            u64 t28 = (u64)(v56 - 0x4ull);
                                                            At<u64>(loc0, 0x8) = t28;
                                                            if (v56 != 0x4ull) {
                                                                u64 nl6 = m44;
                                                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m53 = m43;
                                                                m54 = m44;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m64 = m53;
                                                    m65 = m54;
                                                }
                                                m75 = m64;
                                                m76 = m65;
                                            }
                                            m86 = m75;
                                            m87 = m76;
                                        }
                                        m97 = m86;
                                        m98 = m87;
                                    }
                                    m108 = m97;
                                    m109 = m98;
                                }
                                m119 = m108;
                                m120 = m109;
                                m130 = m119;
                                m131 = m120;
                            }
                            if ((m38 != 0xFFFFFFFFull) || ((u8*)m37 != (u8*)m32)) {
                                u64 nl4 = m37;
                                u64 nl5 = m38;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m141 = m130;
                                m142 = m131;
                                break;
                            }
                        }
                        m154 = m141;
                        m155 = m142;
                        break;
                    }
                }
            }
            m172 = m154;
            m173 = m155;
        }
        m190 = m172;
        m191 = m173;
    } else {
        m190 = r0;
        m191 = y0;
    }
    u32 v57 = (u32)At<u8>(a2, 0x32);
    u64 m233;
    u64 m234;
    if (v57 == 0) {
        m233 = m190;
        m234 = m191;
    } else {
        u64 v58 = self->mUnk90;
        u64 v59 = self->mUnk138;
        u64 v60 = At<u64>(self, 0x140);
        u64 v61 = self->mUnk148;
        u64 v62 = At<u64>(self, 0x150);
        u64 v63 = self->mUnk38;
        u64 v64 = At<u64>((void*)v58, 0x48);
        u64 v65 = At<u64>((void*)v58, 0x50);
        v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);
        u64 v66 = At<u64>((void*)v58, 0x58);
        u64 v67 = At<u64>((void*)v58, 0x60);
        u64 v68 = At<u64>((void*)v58, 0x68);
        u64 v69 = At<u64>((void*)v58, 0x70);
        v4f t30 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 0);
        v4f t31 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 1);
        v4f t32 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0);
        v4f t33 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 1);
        v4f t34 = vfmaq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 1);
        v4f t35 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 3);
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(t35, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 3);
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t39 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 3);
        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(t39, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v70 = self->mUnk158;
        u64 v71 = At<u64>(self, 0x160);
        v4f t41 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 2);
        v4f t42 = vfmaq_laneq_f32(t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 2);
        v4f t43 = vfmaq_laneq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 2);
        v4f t44 = vaddq_f32(t36, t41);
        v4f t45 = vaddq_f32(t38, t42);
        v4f t46 = vaddq_f32(t40, t43);
        self->mUnk138 = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0);
        At<u64>(self, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 1);
        self->mUnk148 = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
        At<u64>(self, 0x150) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
        self->mUnk158 = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
        At<u64>(self, 0x160) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
        Pair2 p3 = Fn_7100204FE0((u8*)self + 0x138, v63, 1.1920928955078125e-07f);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 m225;
        u64 m226;
        if ((((u32)r3 >> 0) & 1) != 0) {
            m225 = r3;
            m226 = y3;
        } else {
            Pair2 p4 = Fn_memcpy(v63, (u8*)self + 0x138, 0x30);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            f32 v72 = At<f32>(self, 0x144);
            f32 v73 = At<f32>(self, 0x154);
            f32 v74 = At<f32>(self, 0x164);
            u64 v75 = self->mUnk38;
            At<f32>((void*)v75, 0x3C) = v72;
            At<f32>((void*)v75, 0x40) = v73;
            At<f32>((void*)v75, 0x44) = v74;
            u64 v76 = self->mUnk178;
            u64 m217;
            u64 m218;
            if (v76 != 0) {
                u64 m210;
                u64 m211;
                f32 l8 = v72;
                u64 l9 = v76;
                for (;;) {
                    u64 v77 = At<u64>((void*)l9, 0x18);
                    u64 v78 = At<u64>((void*)l9, 0x20);
                    u64 v79 = At<u64>((void*)l9, 0x28);
                    u64 t47 = (u64)(v77 + (u64)((s64)v79 >> 1));
                    u64 m204;
                    if ((((u32)v79 >> 0) & 1) == 0) {
                        m204 = v78;
                    } else {
                        u64 v80 = At<u64>((void*)t47, 0x0);
                        u64 t48 = (u64)((u8*)v80) + v78;
                        u64 v81 = At<u64>((void*)t48, 0x0);
                        m204 = v81;
                    }
                    u64 v82 = At<u64>((void*)l9, 0x10);
                    f32 r5 = ((f32 (*)(u64, void*, f32, f32, f32))m204)(t47, self, l8, JUNK_S(1), JUNK_S(2));
                    u64 xj5_0 = JUNK_X(0);
                    u64 xj5_1 = JUNK_X(1);
                    if (v82 == 0) {
                        m210 = xj5_0;
                        m211 = xj5_1;
                        break;
                    } else {
                        f32 nl8 = r5;
                        u64 nl9 = v82;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m217 = m210;
                m218 = m211;
            } else {
                m217 = r4;
                m218 = y4;
            }
            m225 = m217;
            m226 = m218;
        }
        m233 = m225;
        m234 = m226;
    }
    u32 v83 = (u32)At<u8>(a2, 0x30);
    u64 m652;
    u64 m653;
    if (v83 != 0) {
        m652 = m233;
        m653 = m234;
    } else {
        u64 v84 = self->mUnk30;
        u32 m242;
        if (v84 == 0) {
            m242 = 0x0;
        } else {
            u32 v85 = At<u32>((void*)v84, 0x50);
            m242 = v85;
        }
        u64 v86 = self->mUnk10;
        u64 v87 = (u64)(s32)At<u32>((void*)v86, 0x50);
        u64 m250;
        if ((u32)v87 != 0) {
            u64 v88 = At<u64>((void*)v86, 0x58);
            u64 t49 = (u64)(v87 + (v87 << 1));
            u64 t50 = (u64)(t49 << 4);
            u64 m247;
            u64 l11 = (u64)m242;
            u8* l12 = (u8*)(v88);
            u8* e10 = (u8*)((u64)(l12 + (t50)));
            for (;;) {
                u32 v89 = At<u32>(l12, 0x0);
                u64 m244;
                if (v89 == 0x434F4D50u) {
                    u32 v90 = (u32)At<u8>(l12, 0x28);
                    u32 t51 = (u32)((v90 >> 1) & 0x1);
                    u32 t52 = (u32)((u32)l11 + t51);
                    m244 = (u64)t52;
                } else {
                    m244 = l11;
                }
                u8* nl12 = l12 + 0x30;
                if ((u8*)nl12 == (u8*)e10) {
                    m247 = m244;
                    break;
                } else {
                    u64 nl11 = m244;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m250 = m247;
        } else {
            m250 = (u64)m242;
        }
        self->mUnkA8 = 0x0;
        self->mUnkC8 = 0x0;
        self->mUnkE8 = 0x0;
        u64 m635;
        u64 m636;
        if ((u32)m250 == 0) {
            m635 = m233;
            m636 = m234;
        } else {
            At<void*>(loc0, 0x10) = (u8*)self + 0xB8;
            u64 v91 = (u64)(s32)self->mUnkAC;
            u64 t54 = (u64)((u64)(u32)m250 << 2);
            u64 m310;
            u64 m311;
            if (v91 >= (u64)(u32)(u32)m250) {
                m310 = m233;
                m311 = m234;
            } else {
                u64 v92 = At<u64>(self, 0xA0);
                u64 m264;
                u64 m259;
                if (v92 != 0) {
                    goto tail14;
                }
                {
                    u64 v93 = self->mUnk98;
                    if (v93 == 0) {
                        goto tail14;
                    }
                    u64 v94 = At<u64>((void*)v93, 0x10);
                    u64 v95 = At<u64>((void*)v93, 0x18);
                    u64 t55 = (u64)(v94 - v95);
                    if (t55 < t54) {
                        goto tail14;
                    }
                    u64 v96 = At<u64>((void*)v93, 0x8);
                    u64 t56 = (u64)(v96 + v95);
                    u64 t57 = (u64)(t56 + 0x3ull);
                    u64 t58 = (u64)(v95 - t56);
                    u64 t59 = (u64)(t57 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t60 = (u64)(t58 + t54);
                    u64 t61 = (u64)(t60 + t59);
                    At<u64>((void*)v93, 0x18) = t61;
                    At<u64>(self, 0xA0) = t59;
                    m264 = t59;
                    m259 = m233;
                    goto tail16;
                }
                tail14:;
                {
                    u64 r6 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                    m264 = r6;
                    m259 = r6;
                }
                tail16:;
                u64 v97 = self->mUnkB0;
                u64 v98 = (u64)(s32)self->mUnkA8;
                u64 m269;
                if ((u32)v98 != 0) {
                    u64 t62 = (u64)(v98 << 2);
                    u64 l13 = v97;
                    u64 l14 = t62;
                    u64 l15 = m264;
                    for (;;) {
                        u32 v99 = At<u32>((void*)l13, 0x0);
                        u64 t63 = (u64)(l14 - 0x4ull);
                        At<u32>((void*)l15, 0x0) = v99;
                        if (l14 != 0x4ull) {
                            u64 nl13 = (u64)((u64)l13 + 0x4);
                            u64 nl14 = t63;
                            u64 nl15 = (u64)((u64)l15 + 0x4);
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v100 = self->mUnkB0;
                    m269 = v100;
                } else {
                    m269 = v97;
                }
                u64 v101 = At<u64>(self, 0xA0);
                u64 m299;
                u64 m300;
                if ((u8*)v101 != (u8*)m269) {
                    u64 m288;
                    u64 m289;
                    if (m269 == 0) {
                        m288 = m259;
                        m289 = m269;
                    } else {
                        u64 v102 = At<u64>(G_710182C348, 0x10);
                        u64 v103 = At<u64>(G_710182C348, 0);
                        u64 t64 = (u64)(m269 - v103);
                        u64 t65 = (u64)(t64 >> 17);
                        u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                        u64 t67 = (u64)((u8*)v102) + t66;
                        u64 v104 = At<u64>((void*)t67, 0x0);
                        u64 v105 = At<u64>(G_710182C368, 0);
                        u64 t68 = (u64)((v104 == 0x0ull) ? v105 : v104);
                        u64 m277;
                        u64 m278;
                        if (t68 == 0) {
                            m277 = t68;
                            m278 = m269;
                        } else {
                            u64 v106 = At<u64>((void*)t68, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x30);
                            Pair2 p7 = ((Pair2 (*)(u64, u64, f32, f32, f32))v107)(t68, m269, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m277 = r7;
                            m278 = y7;
                        }
                        m288 = m277;
                        m289 = m278;
                    }
                    m299 = m288;
                    m300 = m289;
                } else {
                    At<void*>(self, 0xA0) = (u8*)self + 0x98;
                    m299 = m259;
                    m300 = m269;
                }
                self->mUnkB0 = m264;
                self->mUnkAC = (u32)m250;
                m310 = m299;
                m311 = m300;
            }
            u64 v108 = (u64)(s32)self->mUnkCC;
            u64 m375;
            u64 m376;
            if (v108 >= (u64)(u32)m250) {
                m375 = m310;
                m376 = m311;
            } else {
                u64 v109 = self->mUnkC0;
                u64 m329;
                u64 m324;
                if (v109 != 0) {
                    goto tail17;
                }
                {
                    u64 v110 = At<u64>(loc0, 0x10);
                    u64 v111 = At<u64>((void*)v110, 0x0);
                    if (v111 == 0) {
                        goto tail17;
                    }
                    u64 v112 = At<u64>((void*)v111, 0x10);
                    u64 v113 = At<u64>((void*)v111, 0x18);
                    u64 t69 = (u64)(v112 - v113);
                    if (t69 < t54) {
                        goto tail17;
                    }
                    u64 v114 = At<u64>((void*)v111, 0x8);
                    u64 t70 = (u64)(v114 + v113);
                    u64 t71 = (u64)(t70 + 0x3ull);
                    u64 t72 = (u64)(v113 - t70);
                    u64 t73 = (u64)(t71 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t74 = (u64)(t72 + t54);
                    u64 t75 = (u64)(t74 + t73);
                    At<u64>((void*)v111, 0x18) = t75;
                    self->mUnkC0 = t73;
                    m329 = t73;
                    m324 = m310;
                    goto tail19;
                }
                tail17:;
                {
                    u64 r8 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                    m329 = r8;
                    m324 = r8;
                }
                tail19:;
                u64 v115 = self->mUnkD0;
                u64 v116 = (u64)(s32)self->mUnkC8;
                u64 m334;
                if ((u32)v116 != 0) {
                    u64 t76 = (u64)(v116 << 2);
                    u64 l16 = v115;
                    u64 l17 = t76;
                    u64 l18 = m329;
                    for (;;) {
                        u32 v117 = At<u32>((void*)l16, 0x0);
                        u64 t77 = (u64)(l17 - 0x4ull);
                        At<u32>((void*)l18, 0x0) = v117;
                        if (l17 != 0x4ull) {
                            u64 nl16 = (u64)((u64)l16 + 0x4);
                            u64 nl17 = t77;
                            u64 nl18 = (u64)((u64)l18 + 0x4);
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v118 = self->mUnkD0;
                    m334 = v118;
                } else {
                    m334 = v115;
                }
                u64 v119 = self->mUnkC0;
                u64 m364;
                u64 m365;
                if ((u8*)v119 != (u8*)m334) {
                    u64 m353;
                    u64 m354;
                    if (m334 == 0) {
                        m353 = m324;
                        m354 = m334;
                    } else {
                        u64 v120 = At<u64>(G_710182C348, 0x10);
                        u64 v121 = At<u64>(G_710182C348, 0);
                        u64 t78 = (u64)(m334 - v121);
                        u64 t79 = (u64)(t78 >> 17);
                        u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
                        u64 t81 = (u64)((u8*)v120) + t80;
                        u64 v122 = At<u64>((void*)t81, 0x0);
                        u64 v123 = At<u64>(G_710182C368, 0);
                        u64 t82 = (u64)((v122 == 0x0ull) ? v123 : v122);
                        u64 m342;
                        u64 m343;
                        if (t82 == 0) {
                            m342 = t82;
                            m343 = m334;
                        } else {
                            u64 v124 = At<u64>((void*)t82, 0x0);
                            u64 v125 = At<u64>((void*)v124, 0x30);
                            Pair2 p9 = ((Pair2 (*)(u64, u64, f32, f32, f32))v125)(t82, m334, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            m342 = r9;
                            m343 = y9;
                        }
                        m353 = m342;
                        m354 = m343;
                    }
                    m364 = m353;
                    m365 = m354;
                } else {
                    u64 v126 = At<u64>(loc0, 0x10);
                    self->mUnkC0 = v126;
                    m364 = m324;
                    m365 = m334;
                }
                self->mUnkD0 = m329;
                self->mUnkCC = (u32)m250;
                m375 = m364;
                m376 = m365;
            }
            u64 v127 = (u64)(s32)self->mUnkEC;
            u64 m440;
            u64 m441;
            if (v127 >= (u64)(u32)m250) {
                m440 = m375;
                m441 = m376;
            } else {
                u64 v128 = At<u64>(self, 0xE0);
                u64 m394;
                u64 m389;
                if (v128 != 0) {
                    goto tail20;
                }
                {
                    u64 v129 = self->mUnkD8;
                    if (v129 == 0) {
                        goto tail20;
                    }
                    u64 v130 = At<u64>((void*)v129, 0x10);
                    u64 v131 = At<u64>((void*)v129, 0x18);
                    u64 t83 = (u64)(v130 - v131);
                    if (t83 < t54) {
                        goto tail20;
                    }
                    u64 v132 = At<u64>((void*)v129, 0x8);
                    u64 t84 = (u64)(v132 + v131);
                    u64 t85 = (u64)(t84 + 0x3ull);
                    u64 t86 = (u64)(v131 - t84);
                    u64 t87 = (u64)(t85 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t88 = (u64)(t86 + t54);
                    u64 t89 = (u64)(t88 + t87);
                    At<u64>((void*)v129, 0x18) = t89;
                    At<u64>(self, 0xE0) = t87;
                    m394 = t87;
                    m389 = m375;
                    goto tail22;
                }
                tail20:;
                {
                    u64 r10 = Fn__ZnamPKcPv(t54, G_71013B3A56, 0x0);
                    m394 = r10;
                    m389 = r10;
                }
                tail22:;
                u64 v133 = self->mUnkF0;
                u64 v134 = (u64)(s32)self->mUnkE8;
                u64 m399;
                if ((u32)v134 != 0) {
                    u64 t90 = (u64)(v134 << 2);
                    u64 l19 = v133;
                    u64 l20 = t90;
                    u64 l21 = m394;
                    for (;;) {
                        u32 v135 = At<u32>((void*)l19, 0x0);
                        u64 t91 = (u64)(l20 - 0x4ull);
                        At<u32>((void*)l21, 0x0) = v135;
                        if (l20 != 0x4ull) {
                            u64 nl19 = (u64)((u64)l19 + 0x4);
                            u64 nl20 = t91;
                            u64 nl21 = (u64)((u64)l21 + 0x4);
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v136 = self->mUnkF0;
                    m399 = v136;
                } else {
                    m399 = v133;
                }
                u64 v137 = At<u64>(self, 0xE0);
                u64 m429;
                u64 m430;
                if ((u8*)v137 != (u8*)m399) {
                    u64 m418;
                    u64 m419;
                    if (m399 == 0) {
                        m418 = m389;
                        m419 = m399;
                    } else {
                        u64 v138 = At<u64>(G_710182C348, 0x10);
                        u64 v139 = At<u64>(G_710182C348, 0);
                        u64 t92 = (u64)(m399 - v139);
                        u64 t93 = (u64)(t92 >> 17);
                        u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);
                        u64 t95 = (u64)((u8*)v138) + t94;
                        u64 v140 = At<u64>((void*)t95, 0x0);
                        u64 v141 = At<u64>(G_710182C368, 0);
                        u64 t96 = (u64)((v140 == 0x0ull) ? v141 : v140);
                        u64 m407;
                        u64 m408;
                        if (t96 == 0) {
                            m407 = t96;
                            m408 = m399;
                        } else {
                            u64 v142 = At<u64>((void*)t96, 0x0);
                            u64 v143 = At<u64>((void*)v142, 0x30);
                            Pair2 p11 = ((Pair2 (*)(u64, u64, f32, f32, f32))v143)(t96, m399, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m407 = r11;
                            m408 = y11;
                        }
                        m418 = m407;
                        m419 = m408;
                    }
                    m429 = m418;
                    m430 = m419;
                } else {
                    At<void*>(self, 0xE0) = (u8*)self + 0xD8;
                    m429 = m389;
                    m430 = m399;
                }
                self->mUnkF0 = m394;
                self->mUnkEC = (u32)m250;
                m440 = m429;
                m441 = m430;
            }
            At<void*>(loc0, 0x0) = (u8*)self + 0xD8;
            At<void*>(loc0, 0x8) = (u8*)self + 0x98;
            u64 m541;
            u64 m542;
            if (v84 == 0) {
                m541 = m440;
                m542 = m441;
            } else {
                u64 v144 = (u64)(s32)At<u32>((void*)v84, 0x50);
                u64 m524;
                u64 m525;
                if ((u32)v144 == 0) {
                    m524 = m440;
                    m525 = m441;
                } else {
                    u64 v145 = At<u64>((void*)v84, 0x58);
                    u64 t97 = (u64)(v145 + (v144 << 4));
                    u64 m512;
                    u64 m513;
                    u64 l22 = m440;
                    u64 l23 = m441;
                    u64 l24 = v145;
                    for (;;) {
                        u64 v146 = At<u64>(loc0, 0x18);
                        u64 v147 = (u64)(s32)At<u32>((void*)l24, 0x0);
                        u64 v148 = (u64)(s32)At<u32>((void*)v146, 0x0);
                        u64 t98 = (u64)((u64)((u64)v148 - 0x1) == 0 ? 0 : v147 / (u64)((u64)v148 - 0x1));
                        u64 t99 = (u64)(v147 - t98 * (u64)((u64)v148 - 0x1));
                        u64 t100 = (u64)((u64)((u64)a1 + 0x4B0088) + (t99 << 3));
                        u64 v149 = At<u64>((void*)t100, 0x0);
                        u64 v150 = At<u64>((void*)t100, 0x8);
                        u64 m460;
                        u64 m461;
                        if ((u8*)v150 == (u8*)v149) {
                            goto tail23;
                        }
                        {
                            u64 v151 = At<u64>((void*)l24, 0x0);
                            u64 m452;
                            u64 l25 = v149;
                            for (;;) {
                                u64 v152 = At<u64>((void*)l25, 0x10);
                                if ((u8*)v151 == (u8*)v152) {
                                    u64 v153 = At<u64>((void*)l24, 0x8);
                                    u64 v154 = At<u64>((void*)l25, 0x18);
                                    if ((u8*)v153 != (u8*)v154) {
                                        goto tail24;
                                    } else {
                                        u64 v155 = At<u64>(loc0, 0x20);
                                        u64 v156 = At<u64>((void*)v155, 0x0);
                                        m452 = v156;
                                        break;
                                    }
                                } else {
                                    goto tail24;
                                }
                                tail24:;
                                {
                                    u64 v157 = At<u64>((void*)l25, 0x8);
                                    if ((u8*)v157 != (u8*)v150) {
                                        l25 = v157;
                                        continue;
                                    } else {
                                        goto tail23;
                                    }
                                }
                            }
                            m460 = l25;
                            m461 = m452;
                            goto tail26;
                        }
                        tail23:;
                        {
                            u64 v158 = At<u64>(loc0, 0x20);
                            u64 v159 = At<u64>((void*)v158, 0x0);
                            m460 = v159;
                            m461 = v159;
                        }
                        tail26:;
                        u64 t101 = (u64)(((u8*)m460 == (u8*)m461) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m460 + 0x20));
                        u32 v160 = At<u32>((void*)t101, 0x0);
                        u64 m503;
                        u64 m504;
                        if ((u32)(v160 + 0x1u) == 0) {
                            m503 = l22;
                            m504 = l23;
                        } else {
                            u64 t102 = (u64)((u64)v160 & 0x1FFFFull);
                            u64 t104 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t102];
                            u64 v161 = At<u64>((void*)t104, 0x0);
                            u64 m494;
                            u64 m495;
                            if (v161 == 0) {
                                m494 = l22;
                                m495 = l23;
                            } else {
                                u32 v162 = At<u32>((void*)v161, 0x18);
                                u64 m485;
                                u64 m486;
                                if (v162 != v160) {
                                    m485 = l22;
                                    m486 = l23;
                                } else {
                                    u32 v163 = self->mUnkA8;
                                    u32 v164 = self->mUnkAC;
                                    u32 m471;
                                    u64 m467;
                                    if ((s32)v163 >= (s32)v164) {
                                        u64 v165 = At<u64>(loc0, 0x8);
                                        u32 t105 = (u32)(v164 << 1);
                                        u32 t106 = (u32)((v164 == 0x0u) ? 0x4u : t105);
                                        u64 t107 = (u64)(s32)t106;
                                        Pair2 p12 = Fn_ReserveArenaPod32_205214(v165, t107);
                                        u64 r12 = p12.x;
                                        u64 y12 = p12.y;
                                        u32 v166 = self->mUnkA8;
                                        m471 = v166;
                                        m467 = y12;
                                    } else {
                                        m471 = v163;
                                        m467 = l23;
                                    }
                                    u64 v167 = self->mUnkB0;
                                    u32 t108 = (u32)(m471 + 0x1u);
                                    self->mUnkA8 = t108;
                                    u64 t109 = (u64)((u8*)v167) + ((u64)(s32)m471 << 2);
                                    At<u32>((void*)t109, 0x0) = v160;
                                    u64 v168 = At<u64>((void*)v161, 0x0);
                                    u64 v169 = At<u64>((void*)v168, 0x18);
                                    u64 r13 = ((u64 (*)(u64, u64, f32, f32, f32))v169)(v161, m467, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                    u32 v170 = self->mUnkC8;
                                    u32 v171 = self->mUnkCC;
                                    u32 m479;
                                    if ((s32)v170 >= (s32)v171) {
                                        u64 v172 = At<u64>(loc0, 0x10);
                                        u32 t110 = (u32)(v171 << 1);
                                        u32 t111 = (u32)((v171 == 0x0u) ? 0x4u : t110);
                                        u64 t112 = (u64)(s32)t111;
                                        Fn_ReserveArenaPod32_205340(v172, t112);
                                        u32 v173 = self->mUnkC8;
                                        m479 = v173;
                                    } else {
                                        m479 = v170;
                                    }
                                    u64 v174 = self->mUnkD0;
                                    u32 t113 = (u32)(m479 + 0x1u);
                                    self->mUnkC8 = t113;
                                    u64 t114 = (u64)((u8*)v174) + ((u64)(s32)m479 << 2);
                                    At<u32>((void*)t114, 0x0) = (u32)r13;
                                    u64 v175 = At<u64>((void*)v161, 0x0);
                                    u64 v176 = At<u64>((void*)v175, 0x10);
                                    Pair2 p15 = ((Pair2 (*)(u64))v176)(v161);
                                    u64 r15 = p15.x;
                                    u64 y15 = p15.y;
                                    u32 v177 = self->mUnkE8;
                                    u32 v178 = self->mUnkEC;
                                    u32 m483;
                                    u64 m481;
                                    u64 m482;
                                    if ((s32)v177 >= (s32)v178) {
                                        u64 v179 = At<u64>(loc0, 0x0);
                                        u32 t115 = (u32)(v178 << 1);
                                        u32 t116 = (u32)((v178 == 0x0u) ? 0x4u : t115);
                                        u64 t117 = (u64)(s32)t116;
                                        Pair2 p16 = Fn_7100BB9F78(v179, t117, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        u64 r16 = p16.x;
                                        u64 y16 = p16.y;
                                        u32 v180 = self->mUnkE8;
                                        m483 = v180;
                                        m481 = r16;
                                        m482 = y16;
                                    } else {
                                        m483 = v177;
                                        m481 = r15;
                                        m482 = y15;
                                    }
                                    u32 t118 = (u32)(m483 + 0x1u);
                                    self->mUnkE8 = t118;
                                    u64 v181 = self->mUnkF0;
                                    u64 t119 = (u64)((u8*)v181) + ((u64)(s32)m483 << 2);
                                    At<u32>((void*)t119, 0x0) = (u32)r15;
                                    m485 = m481;
                                    m486 = m482;
                                }
                                m494 = m485;
                                m495 = m486;
                            }
                            m503 = m494;
                            m504 = m495;
                        }
                        if ((u8*)((u64)l24 + 0x10) != (u8*)t97) {
                            u64 nl22 = m503;
                            u64 nl23 = m504;
                            u64 nl24 = (u64)((u64)l24 + 0x10);
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            continue;
                        } else {
                            m512 = m503;
                            m513 = m504;
                            break;
                        }
                    }
                    m524 = m512;
                    m525 = m513;
                }
                m541 = m524;
                m542 = m525;
            }
            u64 v182 = self->mUnk10;
            u64 v183 = (u64)(s32)At<u32>((void*)v182, 0x50);
            u64 m619;
            u64 m620;
            if ((u32)v183 != 0) {
                u64 v184 = At<u64>((void*)v182, 0x58);
                u64 t120 = (u64)(v183 + (v183 << 1));
                u64 t121 = (u64)(t120 << 4);
                u64 m609;
                u64 m610;
                u64 l26 = m541;
                u64 l27 = m542;
                u64 l28 = (u64)((u64)v184 + 0x14);
                u64 l29 = t121;
                for (;;) {
                    u32 v185 = At<u32>((void*)l28, -0x14);
                    u64 m603;
                    u64 m604;
                    if (v185 == 0x434F4D50u) {
                        u32 v186 = (u32)At<u8>((void*)l28, 0x14);
                        u64 m597;
                        u64 m598;
                        if (((v186 >> 1) & 1) == 0) {
                            m597 = l26;
                            m598 = l27;
                        } else {
                            u32 v187 = At<u32>((void*)l28, 0x0);
                            u32 m557;
                            u64 m556;
                            u64 m555;
                            u64 m591;
                            u64 m592;
                            if (!((u32)(v187 + 0x1u) == 0)) {
                                m557 = v187;
                                m556 = l27;
                                m555 = l26;
                                goto tail27;
                            }
                            {
                                Pair2 p17 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)l28 - 0x10);
                                u64 r17 = p17.x;
                                u64 y17 = p17.y;
                                if (!((u32)((u32)r17 + 0x1u) == 0)) {
                                    m557 = (u32)r17;
                                    m556 = y17;
                                    m555 = r17;
                                    goto tail27;
                                }
                                m591 = r17;
                                m592 = y17;
                                goto tail28;
                            }
                            tail27:;
                            {
                                u32 t122 = (u32)(m557 & 0x1FFFFu);
                                u64 t123 = (u64)((u64)(u64)a1 + ((u64)(u32)t122 << 4));
                                u64 t124 = (u64)((u8*)t123) + 0x570160ull;
                                u64 v188 = At<u64>((void*)t124, 0x0);
                                u64 m585;
                                u64 m586;
                                if (v188 == 0) {
                                    m585 = m555;
                                    m586 = m556;
                                } else {
                                    u32 v189 = At<u32>((void*)v188, 0x18);
                                    u64 m579;
                                    u64 m580;
                                    if (v189 != m557) {
                                        m579 = m555;
                                        m580 = m556;
                                    } else {
                                        u32 v190 = self->mUnkA8;
                                        u32 v191 = self->mUnkAC;
                                        u32 m565;
                                        u64 m564;
                                        if ((s32)v190 >= (s32)v191) {
                                            u64 v192 = At<u64>(loc0, 0x8);
                                            u32 t125 = (u32)(v191 << 1);
                                            u32 t126 = (u32)((v191 == 0x0u) ? 0x4u : t125);
                                            u64 t127 = (u64)(s32)t126;
                                            Pair2 p18 = Fn_ReserveArenaPod32_205214(v192, t127);
                                            u64 r18 = p18.x;
                                            u64 y18 = p18.y;
                                            u32 v193 = self->mUnkA8;
                                            m565 = v193;
                                            m564 = y18;
                                        } else {
                                            m565 = v190;
                                            m564 = m556;
                                        }
                                        u64 v194 = self->mUnkB0;
                                        u32 t128 = (u32)(m565 + 0x1u);
                                        self->mUnkA8 = t128;
                                        u64 t129 = (u64)((u8*)v194) + ((u64)(s32)m565 << 2);
                                        At<u32>((void*)t129, 0x0) = m557;
                                        u64 v195 = At<u64>((void*)v188, 0x0);
                                        u64 v196 = At<u64>((void*)v195, 0x18);
                                        u64 r19 = ((u64 (*)(u64, u64, f32, f32, f32))v196)(v188, m564, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                        u32 v197 = self->mUnkC8;
                                        u32 v198 = self->mUnkCC;
                                        u32 m573;
                                        if ((s32)v197 >= (s32)v198) {
                                            u64 v199 = At<u64>(loc0, 0x10);
                                            u32 t130 = (u32)(v198 << 1);
                                            u32 t131 = (u32)((v198 == 0x0u) ? 0x4u : t130);
                                            u64 t132 = (u64)(s32)t131;
                                            Fn_ReserveArenaPod32_205340(v199, t132);
                                            u32 v200 = self->mUnkC8;
                                            m573 = v200;
                                        } else {
                                            m573 = v197;
                                        }
                                        u64 v201 = self->mUnkD0;
                                        u32 t133 = (u32)(m573 + 0x1u);
                                        self->mUnkC8 = t133;
                                        u64 t134 = (u64)((u8*)v201) + ((u64)(s32)m573 << 2);
                                        At<u32>((void*)t134, 0x0) = (u32)r19;
                                        u64 v202 = At<u64>((void*)v188, 0x0);
                                        u64 v203 = At<u64>((void*)v202, 0x10);
                                        Pair2 p21 = ((Pair2 (*)(u64))v203)(v188);
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        u32 v204 = self->mUnkE8;
                                        u32 v205 = self->mUnkEC;
                                        u32 m577;
                                        u64 m575;
                                        u64 m576;
                                        if ((s32)v204 >= (s32)v205) {
                                            u64 v206 = At<u64>(loc0, 0x0);
                                            u32 t135 = (u32)(v205 << 1);
                                            u32 t136 = (u32)((v205 == 0x0u) ? 0x4u : t135);
                                            u64 t137 = (u64)(s32)t136;
                                            Pair2 p22 = Fn_7100BB9F78(v206, t137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                            u64 r22 = p22.x;
                                            u64 y22 = p22.y;
                                            u32 v207 = self->mUnkE8;
                                            m577 = v207;
                                            m575 = r22;
                                            m576 = y22;
                                        } else {
                                            m577 = v204;
                                            m575 = r21;
                                            m576 = y21;
                                        }
                                        u32 t138 = (u32)(m577 + 0x1u);
                                        self->mUnkE8 = t138;
                                        u64 v208 = self->mUnkF0;
                                        u64 t139 = (u64)((u8*)v208) + ((u64)(s32)m577 << 2);
                                        At<u32>((void*)t139, 0x0) = (u32)r21;
                                        m579 = m575;
                                        m580 = m576;
                                    }
                                    m585 = m579;
                                    m586 = m580;
                                }
                                m591 = m585;
                                m592 = m586;
                            }
                            tail28:;
                            m597 = m591;
                            m598 = m592;
                        }
                        m603 = m597;
                        m604 = m598;
                    } else {
                        m603 = l26;
                        m604 = l27;
                    }
                    u64 t140 = (u64)(l29 - 0x30ull);
                    if (l29 == 0x30ull) {
                        m609 = m603;
                        m610 = m604;
                        break;
                    } else {
                        u64 nl26 = m603;
                        u64 nl27 = m604;
                        u64 nl28 = (u64)((u64)l28 + 0x30);
                        u64 nl29 = t140;
                        l26 = nl26;
                        l27 = nl27;
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    }
                }
                m619 = m609;
                m620 = m610;
            } else {
                m619 = m541;
                m620 = m542;
            }
            m635 = m619;
            m636 = m620;
        }
        m652 = m635;
        m653 = m636;
    }
    u32 v209 = self->mUnkA8;
    u64 m711;
    if (v209 == 0) {
        m711 = m653;
    } else {
        u64 v210 = self->mUnkB0;
        u64 m701;
        u64 l30 = m652;
        u64 l31 = v210;
        u64 l32 = (u64)v209;
        u64 l33 = v210;
        for (;;) {
            u32 v211 = At<u32>((void*)l31, 0x0);
            u64 m695;
            u64 m694;
            u64 m690;
            u64 m691;
            if ((u32)(v211 + 0x1u) == 0) {
                m695 = l33;
                m694 = l32;
                m690 = l30;
                m691 = JUNK_X(1);
            } else {
                u64 t141 = (u64)((u64)v211 & 0x1FFFFull);
                u64 t143 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t141];
                u64 v212 = At<u64>((void*)t143, 0x0);
                u64 m685;
                u64 m684;
                u64 m680;
                u64 m681;
                if (v212 == 0) {
                    m685 = l33;
                    m684 = l32;
                    m680 = v212;
                    m681 = JUNK_X(1);
                } else {
                    u32 v213 = At<u32>((void*)v212, 0x18);
                    u64 m675;
                    u64 m674;
                    u64 m670;
                    u64 m671;
                    if (v213 != v211) {
                        m675 = l33;
                        m674 = l32;
                        m670 = v212;
                        m671 = JUNK_X(1);
                    } else {
                        u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
                        u32 t144 = (u32)(v214 & 0xFFFFFFF8u);
                        u32 t145 = (u32)(t144 | 0x1u);
                        At<u8>((void*)v212, 0x1C) = (u8)t145;
                        u32 t146 = (u32)(t145 & 0xFFFFFFEFu);
                        u64 v215 = At<u64>(a2, 0x0);
                        At<u64>((void*)v212, 0x20) = v215;
                        u32 v216 = (u32)At<u8>((void*)v215, 0x1C);
                        u32 t147 = (u32)(v216 << 1);
                        u32 t148 = (u32)(t147 & 0x10u);
                        u32 t149 = (u32)(t148 | t146);
                        At<u8>((void*)v212, 0x1C) = (u8)t149;
                        u32 t150 = (u32)(t149 & 0xFFFFFF9Fu);
                        u32 v217 = (u32)At<u8>(a2, 0x31);
                        u32 t151 = (u32)(t150 | (v217 << 6));
                        At<u8>((void*)v212, 0x1C) = (u8)t151;
                        u32 t152 = (u32)(t151 & 0x7Fu);
                        u32 v218 = (u32)At<u8>((void*)v215, 0x1C);
                        u32 t153 = (u32)(v218 & 0x80u);
                        u32 t154 = (u32)(t152 | t153);
                        At<u8>((void*)v212, 0x1C) = (u8)t154;
                        u64 v219 = At<u64>((void*)v212, 0x0);
                        u64 v220 = At<u64>((void*)v219, 0x58);
                        Pair2 p23 = ((Pair2 (*)(u64, void*, void*, f32, f32, f32))v220)(v212, (loc28 + 0x0), a2, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        u64 v221 = self->mUnkB0;
                        u32 v222 = self->mUnkA8;
                        m675 = v221;
                        m674 = (u64)v222;
                        m670 = r23;
                        m671 = y23;
                    }
                    m685 = m675;
                    m684 = m674;
                    m680 = m670;
                    m681 = m671;
                }
                m695 = m685;
                m694 = m684;
                m690 = m680;
                m691 = m681;
            }
            u64 t155 = (u64)(m695 + ((u64)(s32)(u32)m694 << 2));
            if ((u8*)((u64)l31 + 0x4) != (u8*)t155) {
                u64 nl30 = m690;
                u64 nl31 = (u64)((u64)l31 + 0x4);
                u64 nl32 = m694;
                u64 nl33 = m695;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                continue;
            } else {
                m701 = m691;
                break;
            }
        }
        m711 = m701;
    }
    u64 v223 = self->mUnk90;
    u64 v224 = At<u64>((void*)v223, 0x88);
    u64 v225 = At<u64>((void*)v224, 0x38);
    u64 v226 = At<u64>((void*)v225, 0x0);
    u64 m723;
    u64 m724;
    if (v226 == 0) {
        m723 = v226;
        m724 = m711;
    } else {
        u64 v227 = At<u64>((void*)v226, 0x0);
        u64 v228 = At<u64>((void*)v227, 0x30);
        Pair2 p24 = ((Pair2 (*)(u64, void*, void*, u32, f32, f32, f32))v228)(v226, (u8*)a1 + 0x38, self, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        m723 = r24;
        m724 = y24;
    }
    return Pair2{m723, m724};
}
