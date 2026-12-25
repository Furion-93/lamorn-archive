// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps44C324(void*) __asm__("_Z18MeasureProps44C324R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7DC124 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007DC124(Obj7DC124* self) __asm__("Fn_71007DC124");

// 0x71007DC124
Pair2 Fn_71007DC124(Obj7DC124* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m248;
    if (t2 == 0) {
        At<u64>(frame, 0x0) = 0x0;
        m248 = 0x1;
    } else {
        At<u64>(frame, 0x0) = 0x0;
        u64 m227;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0xA593A666;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0xC);
                m24 = v8;
                m22 = xj1_0;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = self->mUnk38;
                m35 = v16;
                m36 = v15;
                m32 = xj2_0;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m181;
            u64 m194;
            u64 m203;
            u64 m195;
            u64 m201;
            u64 m178;
            u64 m188;
            u64 m200;
            u64 m209;
            u64 m202;
            u64 m213;
            u64 m214;
            u64 m159;
            u64 m163;
            if ((s32)m27 > (s32)0xCD7AB2E4u) {
                u64 m73;
                u64 m77;
                if (m27 == 0xEA7630u) {
                    Pair2 p3 = Fn_MeasureValueDescs(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    if (!(y3 == 0)) {
                        m194 = r3;
                        m195 = y3;
                        goto tail3;
                    }
                    m73 = r3;
                    m77 = l1;
                } else {
                    if (m27 != 0xCD7AB2E5u) {
                        goto tail0;
                    }
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m46;
                    u32 m45;
                    u64 m42;
                    if (v21 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                        u32 v22 = At<u32>(frame, 0xC);
                        u32 v23 = self->mUnk38;
                        m46 = v23;
                        m45 = v22;
                        m42 = r4;
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(self, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                        m46 = m35;
                        m45 = v26;
                        m42 = m32;
                    }
                    u32 m48;
                    if (m46 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m45);  // cold
                        m48 = t8;  // cold
                    } else {
                        m48 = m45;
                    }
                    u64 m61;
                    u64 m65;
                    if (m48 == 0) {
                        m61 = m42;
                        m65 = l1;
                    } else {
                        u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 v28 = At<u64>(frame, 0x0);
                        u64 t10 = (u64)((u64)((u64)v28 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t10 + ((u64)(u32)m48 << 4));
                        At<u64>(frame, 0x0) = t11;
                        u64 m49;
                        u64 m53;
                        u64 l4 = m42;
                        u64 l5 = t9;
                        u64 l6 = (u64)m48;
                        for (;;) {
                            Pair2 p5 = Fn_7100154340(self);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v29 = At<u64>(frame, 0x0);
                            u64 t12 = (u64)(-r5);
                            u64 t13 = (u64)((l5 > r5) ? l5 : r5);
                            u64 t14 = (u64)((y5 == 0x0ull) ? l5 : t13);
                            u64 t15 = (u64)(v29 + r5);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t12);
                            u64 t18 = (u64)(t17 + y5);
                            u64 t19 = (u64)((y5 == 0x0ull) ? v29 : t18);
                            u32 t20 = (u32)((u32)l6 - 0x1u);
                            At<u64>(frame, 0x0) = t19;
                            if ((u32)l6 != 0x1u) {
                                u64 nl4 = r5;
                                u64 nl5 = t14;
                                u64 nl6 = (u64)t20;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m49 = r5;
                                m53 = t14;
                                break;
                            }
                        }
                        m61 = m49;
                        m65 = m53;
                    }
                    m73 = m61;
                    m77 = m65;
                }
                m159 = m73;
                m163 = m77;
            } else {
                u64 m147;
                u64 m151;
                if (m27 == 0x817A8DDEu) {
                    Pair2 p6 = Fn_MeasureProps44C324(self);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (!(y6 == 0)) {
                        m194 = r6;
                        m195 = y6;
                        goto tail3;
                    }
                    m147 = r6;
                    m151 = l1;
                } else {
                    u64 m135;
                    u64 m139;
                    if (m27 == (u32)l3) {
                        u32 v30 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u32 m89;
                        u32 m88;
                        u64 m85;
                        if (v30 == 0) {
                            u64 r7 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                            u32 v31 = At<u32>(frame, 0xC);
                            u32 v32 = self->mUnk38;
                            m89 = v32;
                            m88 = v31;
                            m85 = r7;
                        } else {
                            u64 v33 = self->mUnk20;
                            u64 v34 = At<u64>(self, 0x8);
                            u64 t21 = (u64)((u8*)v33) + v34;
                            u32 v35 = At<u32>((void*)t21, 0x0);
                            At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                            u64 v36 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                            m89 = m35;
                            m88 = v35;
                            m85 = m32;
                        }
                        u32 m91;
                        if (m89 == 0) {
                            u32 t22 = (u32)__builtin_bswap32(m88);  // cold
                            m91 = t22;  // cold
                        } else {
                            m91 = m88;
                        }
                        u64 m104;
                        u64 m108;
                        if (m91 == 0) {
                            m104 = m85;
                            m108 = l1;
                        } else {
                            u64 t23 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                            u64 v37 = At<u64>(frame, 0x0);
                            u64 t24 = (u64)((u64)((u64)v37 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                            u64 t25 = (u64)(t24 + ((u64)(u32)m91 << 4));
                            At<u64>(frame, 0x0) = t25;
                            u64 m92;
                            u64 m96;
                            u64 l7 = m85;
                            u64 l8 = t23;
                            u64 l9 = (u64)m91;
                            for (;;) {
                                Pair2 p8 = Fn_7100154340(self);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u64 v38 = At<u64>(frame, 0x0);
                                u64 t26 = (u64)(-r8);
                                u64 t27 = (u64)((l8 > r8) ? l8 : r8);
                                u64 t28 = (u64)((y8 == 0x0ull) ? l8 : t27);
                                u64 t29 = (u64)(v38 + r8);
                                u64 t30 = (u64)(t29 - 0x1ull);
                                u64 t31 = (u64)(t30 & t26);
                                u64 t32 = (u64)(t31 + y8);
                                u64 t33 = (u64)((y8 == 0x0ull) ? v38 : t32);
                                u32 t34 = (u32)((u32)l9 - 0x1u);
                                At<u64>(frame, 0x0) = t33;
                                if ((u32)l9 != 0x1u) {
                                    u64 nl7 = r8;
                                    u64 nl8 = t28;
                                    u64 nl9 = (u64)t34;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m92 = r8;
                                    m96 = t28;
                                    break;
                                }
                            }
                            m104 = m92;
                            m108 = m96;
                        }
                        m135 = m104;
                        m139 = m108;
                    } else {
                        if (m27 != 0x9A30E182u) {
                            goto tail0;
                        }
                        u32 v39 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u32 m119;
                        u32 m117;
                        f32 m112;
                        f32 m113;
                        f32 m114;
                        f32 m115;
                        u64 m116;
                        if (v39 == 0) {
                            Floats4f r9 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                            u64 xj9_0 = JUNK_X(0);
                            u32 v40 = At<u32>(frame, 0xC);
                            u32 v41 = self->mUnk38;
                            m119 = v41;
                            m117 = v40;
                            m112 = r9.f0;
                            m113 = r9.f1;
                            m114 = r9.f2;
                            m115 = r9.f3;
                            m116 = xj9_0;
                        } else {
                            u64 v42 = self->mUnk20;
                            u64 v43 = At<u64>(self, 0x8);
                            u64 t35 = (u64)((u8*)v42) + v43;
                            u32 v44 = At<u32>((void*)t35, 0x0);
                            At<void*>(self, 0x8) = (u8*)v43 + 0x4;
                            u64 v45 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v45 + 0x4;
                            m119 = m35;
                            m117 = v44;
                            m112 = m28;
                            m113 = m29;
                            m114 = m30;
                            m115 = m31;
                            m116 = m32;
                        }
                        u32 m121;
                        if (m119 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m117);  // cold
                            m121 = t36;  // cold
                        } else {
                            m121 = m117;
                        }
                        u64 m126;
                        if (m121 == 0) {
                            m126 = m116;
                        } else {
                            Pair2 p10 = Fn_71001543E0(self, (u64)m121, m112, m113, m114, m115);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            if (!(y10 == 0)) {
                                u64 v46 = At<u64>(frame, 0x0);
                                u64 t37 = (u64)((r10 > 0x1ull) ? r10 : 0x0ull + 1);
                                u64 t38 = (u64)((l1 > t37) ? l1 : t37);
                                u64 t39 = (u64)(v46 + t37);
                                u64 t40 = (u64)(-t37);
                                u64 t41 = (u64)(t39 - 0x1ull);
                                u64 t42 = (u64)(t41 & t40);
                                m203 = t42;
                                m201 = y10;
                                m200 = r10;
                                m202 = t38;
                                goto tail4;
                            }
                            m126 = r10;
                        }
                        m135 = m126;
                        m139 = l1;
                    }
                    m147 = m135;
                    m151 = m139;
                }
                m159 = m147;
                m163 = m151;
            }
            m209 = m159;
            m213 = m163;
            m214 = l3;
            goto tail6;
            tail0:;
            {
                u64 v47 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m181 = v47;
                    m178 = m32;
                    goto tail1;
                }
                u64 v48 = self->mUnk10;
                u64 m172;
                u64 l10 = (u64)m37;
                u64 l11 = v47;
                for (;;) {
                    u64 t43 = (u64)(v48 - l11);
                    u64 t44 = (u64)((l10 < t43) ? l10 : t43);
                    if (t44 == 0) {
                        u64 v49 = self->mUnk00;
                        u64 v50 = At<u64>((void*)v49, 0x20);
                        u64 r11 = ((u64 (*)(void*, u64))v50)(self, l10);
                        if ((((u32)r11 >> 0) & 1) != 0) {
                            m181 = l11;
                            m178 = r11;
                            goto tail1;
                        } else {
                            m172 = r11;
                            break;
                        }
                    } else {
                        u64 t45 = (u64)(t44 + l11);
                        u64 t46 = (u64)(l10 - t44);
                        if ((u8*)l10 == (u8*)t44) {
                            m181 = t45;
                            m178 = m32;
                            goto tail1;
                        } else {
                            u64 nl10 = t46;
                            u64 nl11 = t45;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                }
                m188 = m172;
                goto tail2;
            }
            tail1:;
            {
                u64 v51 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m181;
                u64 t47 = (u64)(v51 + (u64)m37);
                At<u64>(self, 0x30) = t47;
                m188 = m178;
                goto tail2;
            }
            tail2:;
            {
                m209 = m188;
                m213 = l1;
                m214 = (u64)(u32)l3;
                goto tail6;
            }
            tail3:;
            {
                u64 v52 = At<u64>(frame, 0x0);
                u64 t48 = (u64)(-m194);
                u64 t49 = (u64)((l1 > m194) ? l1 : m194);
                u64 t50 = (u64)(v52 + m194);
                u64 t51 = (u64)(t50 - 0x1ull);
                u64 t52 = (u64)(t51 & t48);
                m203 = t52;
                m201 = m195;
                m200 = m194;
                m202 = t49;
                goto tail4;
            }
            tail4:;
            {
                u64 t53 = (u64)(m203 + m201);
                At<u64>(frame, 0x0) = t53;
                m209 = m200;
                m213 = m202;
                m214 = l3;
                goto tail6;
            }
            tail6:;
            u32 t54 = (u32)((u32)l2 + 0x1u);
            if (t54 != t2) {
                u64 nl0 = m209;
                u64 nl1 = m213;
                u64 nl2 = (u64)t54;
                u64 nl3 = m214;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m227 = m213;
                break;
            }
        }
        m248 = m227;
    }
    u64 v53 = At<u64>(frame, 0x0);
    return Pair2{m248, v53};
}
