// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101A37B54 __asm__("g_7101A37B54");
u64 Fn_71001CDDEC(u64, void*, void*) __asm__("Fn_71001CDDEC");
u64 Fn_71007578A8(void*, void*) __asm__("Fn_71007578A8");
f32 Fn_7100757A70(u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100757A70");
u64 Fn_7100757C38(void*, void*, u64) __asm__("Fn_7100757C38");
u64 Fn_71007AF45C(void*, void*, void*) __asm__("Fn_71007AF45C");
u64 Fn_71007AF554(void*, void*, u32, void*) __asm__("Fn_71007AF554");
u64 Fn_71008AE56C(void*, void*, u64) __asm__("Fn_71008AE56C");
u64 Fn_710096D278(void*, void*) __asm__("Fn_710096D278");
u64 Fn_Owner96D1DC_State(void*, void*) __asm__("_ZN11Owner96D1DC5StateEP11ObjectTable");

struct Obj7574EC {
    u8 mPad0[0xC00];
    u32 mUnkC00;  // 0xC00
    u8 mPadC04[0x10];
    u32 mUnkC14;  // 0xC14
    u8 mPadC18[0xD4];
    u32 mUnkCEC;  // 0xCEC
    u8 mPadCF0[0x60];
    u32 mUnkD50;  // 0xD50
    u8 mPadD54[0xC];
    u32 mUnkD60;  // 0xD60
    u8 mPadD64[0x38];
    u32 mUnkD9C;  // 0xD9C
    u8 mPadDA0[0x14];
    u8 mUnkDB4;  // 0xDB4
    u8 mPadDB5[0x7];
    u32 mUnkDBC;  // 0xDBC
    u8 mPadDC0[0xC];
    f32 mUnkDCC;  // 0xDCC
    f32 mUnkDD0;  // 0xDD0
    f32 mUnkDD4;  // 0xDD4
    f32 mUnkDD8;  // 0xDD8
    u8 mPadDDC[0xC];
    f32 mUnkDE8;  // 0xDE8
};

u64 Init7574EC(Obj7574EC* self, u8* a1, f32 f0);

// 0x71007574EC
u64 Init7574EC(Obj7574EC* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u32 v0 = At<u32>(self, 0xCDC);
    u64 m4;
    if (v0 != 0x1344B4AAu) {
        u32 v1 = G_7101A37B54;
        u64 r0 = Fn_71007AF554(self, a1, (u64)v1, (u8*)self + 0xCDC);
        u64 v2 = At<u64>(G_71013CB294, 0);
        u64 v3 = At<u64>(G_71013CB294, 0x8);
        u32 v4 = At<u32>(G_71013CB294, 0x10);
        At<u64>(self, 0xCDC) = v2;
        At<u64>(self, 0xCE4) = v3;
        self->mUnkCEC = v4;
        m4 = r0;
    } else {
        m4 = (u64)(u64)self;
    }
    u32 v5 = self->mUnkDBC;
    u32 m76;
    u64 m74;
    if (((v5 >> 24) & 1) != 0) {
        u64 r1 = Fn_Owner96D1DC_State(self, a1);
        u32 v6 = self->mUnkDBC;
        u32 m41;
        u64 m39;
        if ((u32)r1 != 0x1u) {
            u32 m34;  // warm 300
            u64 m32;  // warm 300
            if (((v6 >> 25) & 1) != 0) {  // warm 300
                u32 m27;
                u64 m25;
                if (((v6 >> 0) & 1) != 0) {
                    m27 = v6;
                    m25 = r1;
                } else {
                    u32 v7 = self->mUnkC00;
                    u32 m20;
                    u64 m18;
                    if (v7 != 0x1344B4AAu) {
                        m20 = v6;
                        m18 = r1;
                    } else {
                        u32 v8 = self->mUnkC14;
                        u32 m13;
                        u64 m11;
                        if (v8 != 0x1344B4AAu) {
                            m13 = v6;
                            m11 = r1;
                        } else {
                            u32 t0 = (u32)(v6 & 0xFDFFFFFFu);
                            self->mUnkDBC = t0;
                            u64 r2 = Fn_710096D278(self, a1);
                            u32 v9 = self->mUnkDBC;
                            m13 = v9;
                            m11 = r2;
                        }
                        m20 = m13;
                        m18 = m11;
                    }
                    m27 = m20;
                    m25 = m18;
                }
                m34 = m27;
                m32 = m25;
            } else {  // warm 300
                m34 = v6;
                m32 = r1;
            }
            m41 = m34;  // warm 300
            m39 = m32;  // warm 300
        } else {
            u32 t1 = (u32)(v6 & 0xFCFFFFFFu);
            self->mUnkDBC = t1;
            u64 r3 = Fn_710096D278(self, a1);
            u32 v10 = self->mUnkDBC;
            m41 = v10;
            m39 = r3;
        }
        m76 = m41;
        m74 = m39;
    } else {
        u32 m69;
        u64 m67;
        if (((v5 >> 25) & 1) != 0) {
            u32 m62;
            u64 m60;
            if (((v5 >> 0) & 1) != 0) {
                m62 = v5;
                m60 = m4;
            } else {
                u32 v11 = self->mUnkC00;
                u32 m55;
                u64 m53;
                if (v11 != 0x1344B4AAu) {
                    m55 = v5;
                    m53 = m4;
                } else {
                    u32 v12 = self->mUnkC14;
                    u32 m48;
                    u64 m46;
                    if (v12 != 0x1344B4AAu) {
                        m48 = v5;
                        m46 = m4;
                    } else {
                        u32 t2 = (u32)(v5 & 0xFDFFFFFFu);
                        self->mUnkDBC = t2;
                        u64 r4 = Fn_710096D278(self, a1);
                        u32 v13 = self->mUnkDBC;
                        m48 = v13;
                        m46 = r4;
                    }
                    m55 = m48;
                    m53 = m46;
                }
                m62 = m55;
                m60 = m53;
            }
            m69 = m62;
            m67 = m60;
        } else {
            m69 = v5;
            m67 = m4;
        }
        m76 = m69;
        m74 = m67;
    }
    u32 m126;
    void* m125;
    u64 m123;
    if (((m76 >> 27) & 1) != 0) {
        u32 v14 = self->mUnkD9C;
        u64 m108;
        u64 m106;
        if ((u32)(v14 + 0x1u) == 0) {
            m108 = 0x0;
            m106 = m74;
        } else {
            u64 t3 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;
            u64 v15 = At<u64>((void*)t5, 0x0);
            u64 m100;
            u64 m98;
            if (v15 == 0) {
                m100 = 0x0;
                m98 = m74;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x18);
                u64 m92;
                u64 m90;
                if (v16 != v14) {
                    m92 = 0x0;
                    m90 = m74;
                } else {
                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                    u32 t6 = (u32)(v17 & 0x6u);
                    u64 m84;
                    u64 m82;
                    if (t6 != 0x2u) {
                        m84 = 0x0;
                        m82 = m74;
                    } else {
                        u64 v18 = At<u64>((void*)v15, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x10);
                        u64 r5 = ((u64 (*)(u64))v19)(v15);
                        u64 m77;
                        if ((u32)r5 != 0x2095A979u) {
                            m77 = 0x0;
                        } else {
                            m77 = v15;
                        }
                        m84 = m77;
                        m82 = r5;
                    }
                    m92 = m84;
                    m90 = m82;
                }
                m100 = m92;
                m98 = m90;
            }
            m108 = m100;
            m106 = m98;
        }
        u64 t7 = (u64)(a1) + 0x6F0268ull;
        u64 v20 = At<u64>((void*)t7, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x20);
        u64 m116;
        if (v21 == 0) {
            m116 = m106;
        } else {
            u64 v22 = At<u64>((void*)v21, 0x20);
            u64 t8 = (u64)(m108 + 0x4DD8ull);
            void* m110;
            if (v22 != 0) {
                m110 = (u8*)v22 + 0x18;
            } else {
                m110 = G_71013CE3C0;
            }
            u32 v23 = At<u32>((void*)m110, 0x0);
            At<u32>(locC, 0x0) = v23;
            u64 r6 = Fn_71001CDDEC(m108, a1, (locC + 0x0));
            u32 v24 = (u32)At<u8>((void*)t8, 0x19);
            u64 v25 = At<u64>((void*)m108, 0x30);
            f32 m111;
            if (v24 == 0) {
                m111 = 0.0f;
            } else {
                f32 v26 = At<f32>((void*)v25, 0x1A8);
                m111 = v26;
            }
            At<f32>((void*)t8, 0x0) = m111;
            f32 v27 = At<f32>((void*)v25, 0x1AC);
            At<f32>((void*)t8, 0x4) = v27;
            m116 = r6;
        }
        u32 v28 = self->mUnkDBC;
        m126 = v28;
        m125 = a1;
        m123 = m116;
    } else {
        m126 = m76;
        m125 = a1;
        m123 = m74;
    }
    u64 m140;
    if (((m126 >> 6) & 1) != 0) {
        f32 v29 = self->mUnkDE8;
        u64 m135;
        if (!(v29 > 0.0f)) {
            m135 = m123;
        } else {
            f32 t9 = v29 - f0;
            f32 t10 = 0.0f - t9;
            f32 t11 = (t10 >= 0.0f) ? 0.0f : t9;
            self->mUnkDE8 = t11;
            u64 m130;
            if (!(t11 == 0.0f)) {
                m130 = m123;
            } else {
                u64 r7 = Fn_71008AE56C(self, m125, 0x0);
                m130 = r7;
            }
            m135 = m130;
        }
        m140 = m135;
    } else {
        m140 = m123;
    }
    u32 v30 = self->mUnkC14;
    u64 m150;
    if (v30 != 0x1344B4AAu) {
        u32 v31 = self->mUnkD60;
        u64 m145;
        if (v31 != 0x2u) {
            m145 = m140;
        } else {
            u64 r8 = Fn_71007AF45C(self, m125, (u8*)self + 0xC14);
            m145 = r8;
        }
        m150 = m145;
    } else {
        m150 = m140;
    }
    u32 v32 = self->mUnkD60;
    u64 m165;
    if (v32 > 0x4u) {
        m165 = m150;
    } else {
        u32 t12 = (u32)(0x1u << (v32 & 31));
        u64 m160;
        if ((u32)(t12 & 0x1Au) != 0) {
            f32 v33 = self->mUnkDCC;
            f32 t13 = v33 - f0;
            f32 t14 = 0.0f - t13;
            f32 t15 = (t14 >= 0.0f) ? 0.0f : t13;
            self->mUnkDCC = t15;
            u64 m155;
            if (!(t15 == 0.0f)) {
                m155 = m150;
            } else {
                u32 t16 = (u32)((v32 != 0x3u) ? 1 : 0);
                u32 t17 = (u32)(t16 << 1);
                u64 r9 = Fn_7100757C38(self, m125, (u64)t17);
                m155 = r9;
            }
            m160 = m155;
        } else {
            m160 = m150;
        }
        m165 = m160;
    }
    u32 v34 = self->mUnkDBC;
    u32 m174;
    u64 m172;
    if (((v34 >> 19) & 1) != 0) {
        f32 v35 = self->mUnkDD8;
        f32 t18 = -(f0);
        f32 t19 = (v35 > 0.0f) ? f0 : t18;
        f32 v36 = self->mUnkDD4;
        f32 t20 = v36 + t19;
        f32 t21 = 0.0f - t20;
        f32 t22 = (t21 >= 0.0f) ? 0.0f : t20;
        f32 t23 = t22 + -1.0f;
        f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
        self->mUnkDD4 = t24;
        if ((!(t24 == 0.0f)) ? t24 == 1.0f : 1) {
            u32 t25 = (u32)(v34 & 0xFFF7FFFFu);
            self->mUnkDBC = t25;
        }
        f32 r10 = Fn_7100757A70(0x0, t24, 0.25f, 0.75f, 0.0f, 1.0f, 2.0f);
        f32 t26 = 0.0f - r10;
        u32 v37 = self->mUnkDBC;
        f32 t27 = (t26 >= 0.0f) ? 0.0f : r10;
        f32 t28 = t27 + -1.0f;
        f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;
        self->mUnkDD0 = t29;
        m174 = v37;
        m172 = 0x0;
    } else {
        m174 = v34;
        m172 = m165;
    }
    u64 v38 = (u64)(s32)self->mUnkD50;
    if (!((u32)v38 == 0)) {
        u64 t30 = (u64)(v38 << 2);
        u64 l0 = t30;
        u64 l1 = (u64)m174;
        u64 l2 = (u64)(u64)(u8*)self + 0xD54;
        for (;;) {
            u32 v39 = At<u32>((void*)l2, 0x0);
            u32 t31 = (u32)(0x1u << (v39 & 31));
            u64 m175;
            if ((u32)(t31 & (u32)l1) != 0) {
                u32 t32 = (u32)((u32)l1 & ~ t31);
                self->mUnkDBC = t32;
                m175 = (u64)t32;
            } else {
                m175 = l1;
            }
            u64 t33 = (u64)(l0 - 0x4ull);
            if (l0 != 0x4ull) {
                u64 nl0 = t33;
                u64 nl1 = m175;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v40 = (u32)self->mUnkDB4;
    if (((v40 >> 0) & 1) != 0) {
        return Fn_71007578A8(self, m125);
    } else {
        return m172;
    }
}
