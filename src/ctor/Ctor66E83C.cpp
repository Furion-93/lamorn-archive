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
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_InitCA2A80(void*) __asm__("_Z18MeasurePropsCA2A80R12CInputStream");

struct Obj66E83C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710066E83C(Obj66E83C* self) __asm__("Fn_710066E83C");

// 0x710066E83C
Pair2 Fn_710066E83C(Obj66E83C* self) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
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
    u64 m230;
    u64 m231;
    if (t2 == 0) {
        m230 = 0x1;
        m231 = 0x0;
    } else {
        u64 m212;
        u64 m213;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u32 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(locC, 0x0);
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
            At<u16>(locC, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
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
            u64 m197;
            u64 m200;
            u64 m201;
            u64 m184;
            u64 m187;
            u64 m188;
            if ((s32)m27 > (s32)0x349368F5u) {
                u64 m104;
                u64 m107;
                u64 m108;
                if (m27 == 0x349368F6u) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m46;
                    u32 m45;
                    u64 m42;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(locC, 0x0);
                        u32 v23 = self->mUnk38;
                        m46 = v23;
                        m45 = v22;
                        m42 = r3;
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
                        u32 t8 = (u32)__builtin_bswap32(m45);
                        m48 = t8;
                    } else {
                        m48 = m45;
                    }
                    u64 m61;
                    u64 m64;
                    u64 m65;
                    if (m48 == 0) {
                        m61 = m42;
                        m64 = l1;
                        m65 = l2;
                    } else {
                        u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t10 + ((u64)(u32)m48 << 4));
                        u64 m49;
                        u64 m52;
                        u64 m53;
                        u32 l4 = m42;
                        u64 l5 = t9;
                        u64 l6 = t11;
                        u32 l7 = (u64)m48;
                        for (;;) {
                            Pair2 p4 = Fn_7100154340(self);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 t12 = (u64)(l6 + r4);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)(t12 - 0x1ull);
                            u64 t15 = (u64)((l5 > r4) ? l5 : r4);
                            u64 t16 = (u64)(t14 & t13);
                            u64 t17 = (u64)((y4 == 0x0ull) ? l5 : t15);
                            u64 t18 = (u64)(t16 + y4);
                            u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);
                            u32 t20 = (u32)((u32)l7 - 0x1u);
                            if ((u32)l7 != 0x1u) {
                                u64 nl4 = r4;
                                u64 nl5 = t17;
                                u64 nl6 = t19;
                                u64 nl7 = (u64)t20;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m49 = r4;
                                m52 = t17;
                                m53 = t19;
                                break;
                            }
                        }
                        m61 = m49;
                        m64 = m52;
                        m65 = m53;
                    }
                    m104 = m61;
                    m107 = m64;
                    m108 = m65;
                } else {
                    if (m27 != 0x50B6A707u) {
                        goto tail0;
                    }
                    u32 v28 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m77;
                    u32 m76;
                    u64 m73;
                    if (v28 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v29 = At<u32>(locC, 0x0);
                        u32 v30 = self->mUnk38;
                        m77 = v30;
                        m76 = v29;
                        m73 = r5;
                    } else {
                        u64 v31 = self->mUnk20;
                        u64 v32 = At<u64>(self, 0x8);
                        u64 t21 = (u64)((u8*)v31) + v32;
                        u32 v33 = At<u32>((void*)t21, 0x0);
                        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                        u64 v34 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                        m77 = m35;
                        m76 = v33;
                        m73 = m32;
                    }
                    u32 m79;
                    if (m77 == 0) {
                        u32 t22 = (u32)__builtin_bswap32(m76);
                        m79 = t22;
                    } else {
                        m79 = m76;
                    }
                    u64 m92;
                    u64 m95;
                    u64 m96;
                    if (m79 == 0) {
                        m92 = m73;
                        m95 = l1;
                        m96 = l2;
                    } else {
                        u64 t23 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t24 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t25 = (u64)(t24 + ((u64)(u32)m79 << 4));
                        u64 m80;
                        u64 m83;
                        u64 m84;
                        u32 l8 = m73;
                        u64 l9 = t23;
                        u64 l10 = t25;
                        u32 l11 = (u64)m79;
                        for (;;) {
                            Pair2 p6 = Fn_7100154340(self);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 t26 = (u64)(l10 + r6);
                            u64 t27 = (u64)(-r6);
                            u64 t28 = (u64)(t26 - 0x1ull);
                            u64 t29 = (u64)((l9 > r6) ? l9 : r6);
                            u64 t30 = (u64)(t28 & t27);
                            u64 t31 = (u64)((y6 == 0x0ull) ? l9 : t29);
                            u64 t32 = (u64)(t30 + y6);
                            u64 t33 = (u64)((y6 == 0x0ull) ? l10 : t32);
                            u32 t34 = (u32)((u32)l11 - 0x1u);
                            if ((u32)l11 != 0x1u) {
                                u64 nl8 = r6;
                                u64 nl9 = t31;
                                u64 nl10 = t33;
                                u64 nl11 = (u64)t34;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m80 = r6;
                                m83 = t31;
                                m84 = t33;
                                break;
                            }
                        }
                        m92 = m80;
                        m95 = m83;
                        m96 = m84;
                    }
                    m104 = m92;
                    m107 = m95;
                    m108 = m96;
                }
                m184 = m104;
                m187 = m107;
                m188 = m108;
            } else {
                u64 m172;
                u64 m175;
                u64 m176;
                if (m27 == 0xBD4724Au) {
                    u32 v35 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m119;
                    u32 m117;
                    f32 m112;
                    f32 m113;
                    f32 m114;
                    f32 m115;
                    u64 m116;
                    if (v35 == 0) {
                        Floats4f r7 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                        u64 xj7_0 = JUNK_X(0);
                        u32 v36 = At<u32>(locC, 0x0);
                        u32 v37 = self->mUnk38;
                        m119 = v37;
                        m117 = v36;
                        m112 = r7.f0;
                        m113 = r7.f1;
                        m114 = r7.f2;
                        m115 = r7.f3;
                        m116 = xj7_0;
                    } else {
                        u64 v38 = self->mUnk20;
                        u64 v39 = At<u64>(self, 0x8);
                        u64 t35 = (u64)((u8*)v38) + v39;
                        u32 v40 = At<u32>((void*)t35, 0x0);
                        At<void*>(self, 0x8) = (u8*)v39 + 0x4;
                        u64 v41 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v41 + 0x4;
                        m119 = m35;
                        m117 = v40;
                        m112 = m28;
                        m113 = m29;
                        m114 = m30;
                        m115 = m31;
                        m116 = m32;
                    }
                    u32 m121;
                    if (m119 == 0) {
                        u32 t36 = (u32)__builtin_bswap32(m117);
                        m121 = t36;
                    } else {
                        m121 = m117;
                    }
                    u64 m130;
                    u64 m133;
                    u64 m134;
                    if (m121 == 0) {
                        m130 = m116;
                        m133 = l1;
                        m134 = l2;
                    } else {
                        Pair2 p8 = Fn_71001543E0(self, (u64)m121, m112, m113, m114, m115);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 m122;
                        u64 m123;
                        if (y8 == 0) {
                            m122 = l1;
                            m123 = l2;
                        } else {
                            u64 t37 = (u64)((r8 > 0x1ull) ? r8 : 0x0ull + 1);
                            u64 t38 = (u64)(l2 + t37);
                            u64 t39 = (u64)((l1 > t37) ? l1 : t37);
                            u64 t40 = (u64)(t38 - 0x1ull);
                            u64 t41 = (u64)(-t37);
                            u64 t42 = (u64)(t40 & t41);
                            u64 t43 = (u64)(t42 + y8);
                            m122 = t39;
                            m123 = t43;
                        }
                        m130 = r8;
                        m133 = m122;
                        m134 = m123;
                    }
                    m172 = m130;
                    m175 = m133;
                    m176 = m134;
                } else {
                    if (m27 != 0xEF781BC8u) {
                        goto tail0;
                    }
                    u32 v42 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m145;
                    u32 m144;
                    u64 m141;
                    if (v42 == 0) {
                        u64 r9 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v43 = At<u32>(locC, 0x0);
                        u32 v44 = self->mUnk38;
                        m145 = v44;
                        m144 = v43;
                        m141 = r9;
                    } else {
                        u64 v45 = self->mUnk20;
                        u64 v46 = At<u64>(self, 0x8);
                        u64 t44 = (u64)((u8*)v45) + v46;
                        u32 v47 = At<u32>((void*)t44, 0x0);
                        At<void*>(self, 0x8) = (u8*)v46 + 0x4;
                        u64 v48 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v48 + 0x4;
                        m145 = m35;
                        m144 = v47;
                        m141 = m32;
                    }
                    u32 m147;
                    if (m145 == 0) {
                        u32 t45 = (u32)__builtin_bswap32(m144);
                        m147 = t45;
                    } else {
                        m147 = m144;
                    }
                    u64 m160;
                    u64 m163;
                    u64 m164;
                    if (m147 != 0) {
                        u64 t46 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t47 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t48 = (u64)(t47 + (u64)(u64)(u32)m147 * (u64)(u64)(u32)0x30u);
                        u64 m148;
                        u64 m151;
                        u64 m152;
                        u32 l12 = m141;
                        u64 l13 = t46;
                        u64 l14 = t48;
                        u32 l15 = (u64)m147;
                        for (;;) {
                            Pair2 p10 = Fn_InitCA2A80(self);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 t49 = (u64)(l14 + r10);
                            u64 t50 = (u64)(-r10);
                            u64 t51 = (u64)(t49 - 0x1ull);
                            u64 t52 = (u64)((l13 > r10) ? l13 : r10);
                            u64 t53 = (u64)(t51 & t50);
                            u64 t54 = (u64)((y10 == 0x0ull) ? l13 : t52);
                            u64 t55 = (u64)(t53 + y10);
                            u64 t56 = (u64)((y10 == 0x0ull) ? l14 : t55);
                            u32 t57 = (u32)((u32)l15 - 0x1u);
                            if ((u32)l15 != 0x1u) {
                                u64 nl12 = r10;
                                u64 nl13 = t54;
                                u64 nl14 = t56;
                                u64 nl15 = (u64)t57;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m148 = r10;
                                m151 = t54;
                                m152 = t56;
                                break;
                            }
                        }
                        m160 = m148;
                        m163 = m151;
                        m164 = m152;
                    } else {
                        m160 = m141;
                        m163 = l1;
                        m164 = l2;
                    }
                    m172 = m160;
                    m175 = m163;
                    m176 = m164;
                }
                m184 = m172;
                m187 = m175;
                m188 = m176;
            }
            m197 = m184;
            m200 = m187;
            m201 = m188;
            goto tail1;
            tail0:;
            {
                u64 r11 = Fn_CInputStream_Skip(self, (u64)m37);
                m197 = r11;
                m200 = l1;
                m201 = l2;
            }
            tail1:;
            u32 t58 = (u32)((u32)l3 + 0x1u);
            if (t58 != t2) {
                u64 nl0 = m197;
                u64 nl1 = m200;
                u64 nl2 = m201;
                u64 nl3 = (u64)t58;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m212 = m200;
                m213 = m201;
                break;
            }
        }
        m230 = m212;
        m231 = m213;
    }
    return Pair2{m230, m231};
}

