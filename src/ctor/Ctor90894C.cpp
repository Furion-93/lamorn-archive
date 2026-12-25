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

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71001CC808(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001CC808");
u64 Fn_7100909098(void*, u64) __asm__("Fn_7100909098");
u64 Fn_7100909104(void*, u64) __asm__("Fn_7100909104");
Pair2 Fn_7100909170(void*, u64, u64) __asm__("Fn_7100909170");
Pair2 Fn_FreeKeyRefArray(u64, u64, u64) __asm__("_Z15FreeKeyRefArrayP11KeyRefArray");
Pair2 Fn_List987928_Erase(void*, u64, u64) __asm__("_ZN10List9879285EraseEP14ListNode987928");
void Fn_SharedArrays_D1Ev(u64, u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj90894C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x28];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x40];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x18];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x98];
    u64 mUnk218;  // 0x218
    u8 mPad220[0x10];
    u64 mUnk230;  // 0x230
    u8 mPad238[0x8];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x278];
    u64 mUnk4C0;  // 0x4C0
    u8 mPad4C8[0x98];
    u64 mUnk560;  // 0x560
    u8 mPad568[0x40];
    u64 mUnk5A8;  // 0x5A8
    u8 mPad5B0[0x4820];
    u64 mUnk4DD0;  // 0x4DD0
};

u64 Fn_710090894C(Obj90894C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710090894C");

// 0x710090894C
u64 Fn_710090894C(Obj90894C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk4DD0;
    u64 m27;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m9;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        if (t4 == 0) {
            m9 = v0;
            m0 = f0;
            m1 = f1;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            m6 = f6;
            m7 = f7;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Floats4f r0 = ((Floats4f (*)(u64, u64))v6)(t4, v0);
            u64 xj0_1 = JUNK_X(1);
            m9 = xj0_1;
            m0 = r0.f0;
            m1 = r0.f1;
            m2 = r0.f2;
            m3 = r0.f3;
            m4 = JUNK_S(4);
            m5 = JUNK_S(5);
            m6 = JUNK_S(6);
            m7 = JUNK_S(7);
        }
        m27 = m9;
        m18 = m0;
        m19 = m1;
        m20 = m2;
        m21 = m3;
        m22 = m4;
        m23 = m5;
        m24 = m6;
        m25 = m7;
    } else {
        m27 = v0;
        m18 = f0;
        m19 = f1;
        m20 = f2;
        m21 = f3;
        m22 = f4;
        m23 = f5;
        m24 = f6;
        m25 = f7;
    }
    u64 r1 = Fn_71001CC808((u8*)self + 0x608, m27, m18, m19, m20, m21, m22, m23, m24, m25);
    u64 v7 = self->mUnk5A8;
    u64 m47;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        u64 m39;
        if (t9 == 0) {
            m39 = t9;
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            u64 r2 = ((u64 (*)(u64, u64))v13)(t9, v7);
            m39 = r2;
        }
        m47 = m39;
    } else {
        m47 = r1;
    }
    u64 v14 = self->mUnk560;
    u64 m63;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v16);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v15) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        u64 m55;
        if (t14 == 0) {
            m55 = t14;
        } else {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            u64 r3 = ((u64 (*)(u64, u64))v20)(t14, v14);
            m55 = r3;
        }
        m63 = m55;
    } else {
        m63 = m47;
    }
    u64 v21 = self->mUnk4C0;
    u64 m79;
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v21 - v23);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v22) + t17;
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>(G_710182C348, 0x20);
        u64 t19 = (u64)((v24 == 0x0ull) ? v25 : v24);
        u64 m71;
        if (t19 == 0) {
            m71 = t19;
        } else {
            u64 v26 = At<u64>((void*)t19, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            u64 r4 = ((u64 (*)(u64, u64))v27)(t19, v21);
            m71 = r4;
        }
        m79 = m71;
    } else {
        m79 = m63;
    }
    u64 v28 = At<u64>(self, 0x398);
    u64 m87;
    if (v28 != 0) {
        u64 r5 = Fn_7100909098((u8*)self + 0x370, v28);
        m87 = r5;
    } else {
        m87 = m79;
    }
    u64 v29 = At<u64>(self, 0x278);
    At<u32>(self, 0x39C) = 0x0;
    At<u64>(self, 0x394) = 0x0;
    At<u64>(self, 0x38C) = 0x0;
    At<u64>(self, 0x384) = 0x0;
    u64 m95;
    if (v29 != 0) {
        u64 r6 = Fn_7100909104((u8*)self + 0x250, v29);
        m95 = r6;
    } else {
        m95 = m87;
    }
    u64 v30 = self->mUnk240;
    At<u32>(self, 0x27C) = 0x0;
    At<u64>(self, 0x274) = 0x0;
    At<u64>(self, 0x26C) = 0x0;
    At<u64>(self, 0x264) = 0x0;
    u64 m111;
    if (v30 != 0) {
        u64 v31 = At<u64>(G_710182C348, 0x10);
        u64 v32 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v30 - v32);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v31) + t22;
        u64 v33 = At<u64>((void*)t23, 0x0);
        u64 v34 = At<u64>(G_710182C348, 0x20);
        u64 t24 = (u64)((v33 == 0x0ull) ? v34 : v33);
        u64 m103;
        if (t24 == 0) {
            m103 = t24;
        } else {
            u64 v35 = At<u64>((void*)t24, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x30);
            u64 r7 = ((u64 (*)(u64, u64))v36)(t24, v30);
            m103 = r7;
        }
        m111 = m103;
    } else {
        m111 = m95;
    }
    u64 v37 = self->mUnk230;
    u64 m127;
    if (v37 != 0) {
        u64 v38 = At<u64>(G_710182C348, 0x10);
        u64 v39 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v37 - v39);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v38) + t27;
        u64 v40 = At<u64>((void*)t28, 0x0);
        u64 v41 = At<u64>(G_710182C348, 0x20);
        u64 t29 = (u64)((v40 == 0x0ull) ? v41 : v40);
        u64 m119;
        if (t29 == 0) {
            m119 = t29;
        } else {
            u64 v42 = At<u64>((void*)t29, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x30);
            u64 r8 = ((u64 (*)(u64, u64))v43)(t29, v37);
            m119 = r8;
        }
        m127 = m119;
    } else {
        m127 = m111;
    }
    u64 v44 = self->mUnk218;
    u64 m143;
    if (v44 != 0) {
        u64 v45 = At<u64>(G_710182C348, 0x10);
        u64 v46 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v44 - v46);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v45) + t32;
        u64 v47 = At<u64>((void*)t33, 0x0);
        u64 v48 = At<u64>(G_710182C348, 0x20);
        u64 t34 = (u64)((v47 == 0x0ull) ? v48 : v47);
        u64 m135;
        if (t34 == 0) {
            m135 = t34;
        } else {
            u64 v49 = At<u64>((void*)t34, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x30);
            u64 r9 = ((u64 (*)(u64, u64))v50)(t34, v44);
            m135 = r9;
        }
        m143 = m135;
    } else {
        m143 = m127;
    }
    u64 v51 = self->mUnk178;
    u64 m159;
    u64 m160;
    if (v51 != 0) {
        u64 v52 = At<u64>(G_710182C348, 0x10);
        u64 v53 = At<u64>(G_710182C348, 0);
        u64 t35 = (u64)(v51 - v53);
        u64 t36 = (u64)(t35 >> 17);
        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
        u64 t38 = (u64)((u8*)v52) + t37;
        u64 v54 = At<u64>((void*)t38, 0x0);
        u64 v55 = At<u64>(G_710182C348, 0x20);
        u64 t39 = (u64)((v54 == 0x0ull) ? v55 : v54);
        u64 m151;
        u64 m152;
        if (t39 == 0) {
            m151 = t39;
            m152 = v51;
        } else {
            u64 v56 = At<u64>((void*)t39, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x30);
            Pair2 p10 = ((Pair2 (*)(u64, u64))v57)(t39, v51);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            m151 = r10;
            m152 = y10;
        }
        m159 = m151;
        m160 = m152;
    } else {
        m159 = m143;
        m160 = v51;
    }
    u64 v58 = self->mUnk158;
    u64 m201;
    u64 m203;
    u64 m202;
    if (v58 != 0) {
        u64 l0 = v58;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v59 = At<u64>((void*)l0, 0x10);
            if (v59 != 0) {
                l0 = v59;
                continue;
            } else {
                break;
            }
        }
        u64 v60 = self->mUnk158;
        u64 m192;
        u64 m194;
        u64 m193;
        if (v60 == 0) {
            m192 = m159;
            m194 = JUNK_X(2);
            m193 = m160;
        } else {
            u64 m168;
            u64 m170;
            u64 m169;
            u64 l1 = m159;
            u64 l2 = v60;
            for (;;) {
                Pair2 p11 = Fn_List987928_Erase((u8*)self + 0x158, l2, JUNK_X(2));
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                if (r11 != 0) {
                    u64 nl1 = r11;
                    u64 nl2 = r11;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m168 = r11;
                    m170 = y11;
                    m169 = y11;
                    break;
                }
            }
            u64 v61 = self->mUnk158;
            u64 m184;
            u64 m186;
            u64 m185;
            if (v61 == 0) {
                m184 = m168;
                m186 = m170;
                m185 = m169;
            } else {
                u64 m176;
                u64 m178;
                u64 m177;
                u64 l3 = m168;
                u64 l4 = v61;
                for (;;) {
                    Pair2 p12 = Fn_List987928_Erase((u8*)self + 0x158, l4, JUNK_X(2));
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    if (r12 == 0) {
                        m176 = r12;
                        m178 = y12;
                        m177 = y12;
                        break;
                    } else {
                        u64 nl3 = r12;
                        u64 nl4 = r12;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
                m184 = m176;
                m186 = m178;
                m185 = m177;
            }
            m192 = m184;
            m194 = m186;
            m193 = m185;
        }
        m201 = m192;
        m203 = m194;
        m202 = m193;
    } else {
        m201 = m159;
        m203 = JUNK_X(2);
        m202 = m160;
    }
    u64 v62 = self->mUnk110;
    u64 v63 = (u64)(s32)self->mUnk108;
    u64 m221;
    u64 m220;
    u64 m218;
    u64 m219;
    u64 t40 = (u64)(v63 << 4);
    u8* e7 = (u8*)((u64)((u8*)v62 + (t40)));
    if ((u8*)v62 != e7) {
        u64 m211;
        u64 m212;
        u64 l5 = m201;
        u8* l6 = (u8*)(v62);
        for (;;) {
            Pair2 p13 = Fn_FreeKeyRefArray((u64)l6, JUNK_X(1), JUNK_X(2));
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            u8* nl6 = l6 + 0x10;
            if (nl6 != e7) {
                u64 nl5 = r13;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m211 = r13;
                m212 = y13;
                break;
            }
        }
        u64 v64 = self->mUnk110;
        m221 = v64;
        m220 = JUNK_X(2);
        m218 = m211;
        m219 = m212;
    } else {
        m221 = v62;
        m220 = m203;
        m218 = m201;
        m219 = m202;
    }
    u64 m238;
    u64 m239;
    u64 m240;
    if (m221 != 0) {
        u64 v65 = At<u64>(G_710182C348, 0x10);
        u64 v66 = At<u64>(G_710182C348, 0);
        u64 t42 = (u64)(m221 - v66);
        u64 t43 = (u64)(t42 >> 17);
        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
        u64 t45 = (u64)((u8*)v65) + t44;
        u64 v67 = At<u64>((void*)t45, 0x0);
        u64 v68 = At<u64>(G_710182C348, 0x20);
        u64 t46 = (u64)((v67 == 0x0ull) ? v68 : v67);
        u64 m229;
        u64 m230;
        u64 m231;
        if (t46 == 0) {
            m229 = t46;
            m230 = m219;
            m231 = m220;
        } else {
            u64 v69 = At<u64>((void*)t46, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x30);
            Pair2 p14 = ((Pair2 (*)(u64, u64, u64))v70)(t46, m221, m220);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            m229 = r14;
            m230 = y14;
            m231 = JUNK_X(2);
        }
        m238 = m229;
        m239 = m230;
        m240 = m231;
    } else {
        m238 = m218;
        m239 = m219;
        m240 = m220;
    }
    u64 v71 = self->mUnk100;
    u64 v72 = (u64)(s32)self->mUnkF8;
    u64 m271;
    u64 m270;
    u64 m267;
    u64 m268;
    if ((u32)v72 == 0) {
        m271 = v71;
        m270 = m240;
        m267 = m238;
        m268 = m239;
    } else {
        u64 t47 = (u64)(v71 + (v72 << 4));
        u64 m258;
        u64 m259;
        u64 l8 = m238;
        u64 l9 = m239;
        u64 l10 = v71;
        for (;;) {
            u64 v73 = At<u64>((void*)l10, 0x8);
            u32 m244;
            u32 t49 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m244 = t49;
            u64 m249;
            u64 m250;
            if ((s32)m244 > (s32)0x0u) {
                m249 = l8;
                m250 = l9;
            } else {
                u64 v74 = At<u64>((void*)l10, 0x8);
                u64 v75 = At<u64>((void*)v74, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x8);
                Pair2 p15 = ((Pair2 (*)(u64, u64, u64))v76)(v74, l9, JUNK_X(2));
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                m249 = r15;
                m250 = y15;
            }
            if ((u64)((u64)l10 + 0x10) != t47) {
                u64 nl8 = m249;
                u64 nl9 = m250;
                u64 nl10 = (u64)((u64)l10 + 0x10);
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m258 = m249;
                m259 = m250;
                break;
            }
        }
        u64 v77 = self->mUnk100;
        m271 = v77;
        m270 = JUNK_X(2);
        m267 = m258;
        m268 = m259;
    }
    u64 m289;
    u64 m292;
    u64 m290;
    if (m271 != 0) {
        u64 v78 = At<u64>(G_710182C348, 0x10);
        u64 v79 = At<u64>(G_710182C348, 0);
        u64 t52 = (u64)(m271 - v79);
        u64 t53 = (u64)(t52 >> 17);
        u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
        u64 t55 = (u64)((u8*)v78) + t54;
        u64 v80 = At<u64>((void*)t55, 0x0);
        u64 v81 = At<u64>(G_710182C348, 0x20);
        u64 t56 = (u64)((v80 == 0x0ull) ? v81 : v80);
        u64 m279;
        u64 m282;
        u64 m280;
        if (t56 == 0) {
            m279 = t56;
            m282 = m270;
            m280 = m268;
        } else {
            u64 v82 = At<u64>((void*)t56, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x30);
            Pair2 p16 = ((Pair2 (*)(u64, u64, u64))v83)(t56, m271, m270);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m279 = r16;
            m282 = JUNK_X(2);
            m280 = y16;
        }
        m289 = m279;
        m292 = m282;
        m290 = m280;
    } else {
        m289 = m267;
        m292 = m270;
        m290 = m268;
    }
    u64 v84 = self->mUnkF0;
    u64 v85 = (u64)(s32)self->mUnkE8;
    u64 m323;
    u64 m322;
    u64 m320;
    u64 m319;
    if ((u32)v85 == 0) {
        m323 = v84;
        m322 = m292;
        m320 = m290;
        m319 = m289;
    } else {
        u64 t57 = (u64)(v84 + (v85 << 4));
        u64 m311;
        u64 m310;
        u64 l11 = m289;
        u64 l12 = v84;
        for (;;) {
            u64 v86 = At<u64>((void*)l12, 0x8);
            u32 m296;
            u32 t59 = __atomic_sub_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m296 = t59;
            u64 m301;
            u64 m302;
            if ((s32)m296 > (s32)0x0u) {
                m301 = l11;
                m302 = JUNK_X(1);
            } else {
                u64 v87 = At<u64>((void*)l12, 0x8);
                u64 v88 = At<u64>((void*)v87, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x8);
                Pair2 p17 = ((Pair2 (*)(u64, u64, u64))v89)(v87, JUNK_X(1), JUNK_X(2));
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m301 = r17;
                m302 = y17;
            }
            if ((u64)((u64)l12 + 0x10) != t57) {
                u64 nl11 = m301;
                u64 nl12 = (u64)((u64)l12 + 0x10);
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m311 = m302;
                m310 = m301;
                break;
            }
        }
        u64 v90 = self->mUnkF0;
        m323 = v90;
        m322 = JUNK_X(2);
        m320 = m311;
        m319 = m310;
    }
    u64 m342;
    u64 m344;
    u64 m341;
    if (m323 != 0) {
        u64 v91 = At<u64>(G_710182C348, 0x10);
        u64 v92 = At<u64>(G_710182C348, 0);
        u64 t62 = (u64)(m323 - v92);
        u64 t63 = (u64)(t62 >> 17);
        u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
        u64 t65 = (u64)((u8*)v91) + t64;
        u64 v93 = At<u64>((void*)t65, 0x0);
        u64 v94 = At<u64>(G_710182C348, 0x20);
        u64 t66 = (u64)((v93 == 0x0ull) ? v94 : v93);
        u64 m332;
        u64 m334;
        u64 m331;
        if (t66 == 0) {
            m332 = m320;
            m334 = m322;
            m331 = t66;
        } else {
            u64 v95 = At<u64>((void*)t66, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x30);
            Pair2 p18 = ((Pair2 (*)(u64, u64, u64))v96)(t66, m323, m322);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m332 = y18;
            m334 = JUNK_X(2);
            m331 = r18;
        }
        m342 = m332;
        m344 = m334;
        m341 = m331;
    } else {
        m342 = m320;
        m344 = m322;
        m341 = m319;
    }
    u64 v97 = self->mUnkE0;
    u32 m348;
    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m348 = t68;
    u64 m353;
    u64 m356;
    u64 m354;
    if ((s32)m348 <= (s32)0x0u) {
        u64 v98 = self->mUnkE0;
        u64 v99 = At<u64>((void*)v98, 0x0);
        u64 v100 = At<u64>((void*)v99, 0x8);
        Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v100)(v98, m342, m344);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        m353 = r19;
        m356 = JUNK_X(2);
        m354 = y19;
    } else {
        m353 = m341;
        m356 = m344;
        m354 = m342;
    }
    u64 v101 = self->mUnkD0;
    u64 v102 = (u64)(s32)self->mUnkC8;
    u64 m387;
    u64 m386;
    u64 m384;
    u64 m383;
    if ((u32)v102 != 0) {
        u64 t71 = (u64)(v101 + (v102 << 4));
        u64 m375;
        u64 m374;
        u64 l13 = m353;
        u64 l14 = v101;
        for (;;) {
            u64 v103 = At<u64>((void*)l14, 0x8);
            u32 m360;
            u32 t73 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m360 = t73;
            u64 m365;
            u64 m366;
            if ((s32)m360 <= (s32)0x0u) {
                u64 v104 = At<u64>((void*)l14, 0x8);
                u64 v105 = At<u64>((void*)v104, 0x0);
                u64 v106 = At<u64>((void*)v105, 0x8);
                Pair2 p20 = ((Pair2 (*)(u64, u64, u64))v106)(v104, JUNK_X(1), JUNK_X(2));
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m365 = r20;
                m366 = y20;
            } else {
                m365 = l13;
                m366 = JUNK_X(1);
            }
            if ((u64)((u64)l14 + 0x10) == t71) {
                m375 = m366;
                m374 = m365;
                break;
            } else {
                u64 nl13 = m365;
                u64 nl14 = (u64)((u64)l14 + 0x10);
                l13 = nl13;
                l14 = nl14;
                continue;
            }
        }
        u64 v107 = self->mUnkD0;
        m387 = v107;
        m386 = JUNK_X(2);
        m384 = m375;
        m383 = m374;
    } else {
        m387 = v101;
        m386 = m356;
        m384 = m354;
        m383 = m353;
    }
    u64 m406;
    u64 m408;
    u64 m405;
    if (m387 != 0) {
        u64 v108 = At<u64>(G_710182C348, 0x10);
        u64 v109 = At<u64>(G_710182C348, 0);
        u64 t76 = (u64)(m387 - v109);
        u64 t77 = (u64)(t76 >> 17);
        u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
        u64 t79 = (u64)((u8*)v108) + t78;
        u64 v110 = At<u64>((void*)t79, 0x0);
        u64 v111 = At<u64>(G_710182C348, 0x20);
        u64 t80 = (u64)((v110 == 0x0ull) ? v111 : v110);
        u64 m396;
        u64 m398;
        u64 m395;
        if (t80 == 0) {
            m396 = m384;
            m398 = m386;
            m395 = t80;
        } else {
            u64 v112 = At<u64>((void*)t80, 0x0);
            u64 v113 = At<u64>((void*)v112, 0x30);
            Pair2 p21 = ((Pair2 (*)(u64, u64, u64))v113)(t80, m387, m386);
            u64 r21 = p21.x;
            u64 y21 = p21.y;
            m396 = y21;
            m398 = JUNK_X(2);
            m395 = r21;
        }
        m406 = m396;
        m408 = m398;
        m405 = m395;
    } else {
        m406 = m384;
        m408 = m386;
        m405 = m383;
    }
    u64 v114 = self->mUnkC0;
    u32 m412;
    u32 t82 = __atomic_sub_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m412 = t82;
    u64 m417;
    u64 m418;
    u64 m420;
    if ((s32)m412 <= (s32)0x0u) {
        u64 v115 = self->mUnkC0;
        u64 v116 = At<u64>((void*)v115, 0x0);
        u64 v117 = At<u64>((void*)v116, 0x8);
        Pair2 p22 = ((Pair2 (*)(u64, u64, u64))v117)(v115, m406, m408);
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m417 = r22;
        m418 = y22;
        m420 = JUNK_X(2);
    } else {
        m417 = m405;
        m418 = m406;
        m420 = m408;
    }
    u64 v118 = self->mUnk90;
    u64 m463;
    u64 m465;
    if (v118 != 0) {
        u64 l15 = v118;
        for (;;) {
            At<u64>((void*)l15, 0x38) = 0x0;
            u64 v119 = At<u64>((void*)l15, 0x10);
            if (v119 != 0) {
                l15 = v119;
                continue;
            } else {
                break;
            }
        }
        u64 v120 = self->mUnk90;
        u64 m453;
        u64 m455;
        if (v120 == 0) {
            m453 = m418;
            m455 = m420;
        } else {
            u64 m428;
            u64 m429;
            u64 m430;
            u64 l16 = m417;
            u64 l17 = v120;
            for (;;) {
                Pair2 p23 = Fn_7100909170((u8*)self + 0x90, l17, JUNK_X(2));
                u64 r23 = p23.x;
                u64 y23 = p23.y;
                if (r23 != 0) {
                    u64 nl16 = r23;
                    u64 nl17 = r23;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m428 = r23;
                    m429 = y23;
                    m430 = y23;
                    break;
                }
            }
            u64 v121 = self->mUnk90;
            u64 m445;
            u64 m446;
            if (v121 == 0) {
                m445 = m429;
                m446 = m430;
            } else {
                u64 m437;
                u64 m438;
                u64 l18 = m428;
                u64 l19 = v121;
                for (;;) {
                    Pair2 p24 = Fn_7100909170((u8*)self + 0x90, l19, JUNK_X(2));
                    u64 r24 = p24.x;
                    u64 y24 = p24.y;
                    if (r24 == 0) {
                        m437 = y24;
                        m438 = y24;
                        break;
                    } else {
                        u64 nl18 = r24;
                        u64 nl19 = r24;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    }
                }
                m445 = m437;
                m446 = m438;
            }
            m453 = m445;
            m455 = m446;
        }
        m463 = m453;
        m465 = m455;
    } else {
        m463 = m418;
        m465 = m420;
    }
    u64 v122 = self->mUnk88;
    u64 m473;
    u64 m475;
    if (v122 != 0) {
        self->mUnk88 = 0x0;
        u64 v123 = At<u64>((void*)v122, 0x0);
        u64 v124 = At<u64>((void*)v123, 0x8);
        Pair2 p25 = ((Pair2 (*)(u64, u64, u64))v124)(v122, m463, m465);
        u64 r25 = p25.x;
        u64 y25 = p25.y;
        m473 = y25;
        m475 = JUNK_X(2);
    } else {
        m473 = m463;
        m475 = m465;
    }
    u64 v125 = self->mUnk80;
    u64 m485;
    u64 m483;
    if (v125 != 0) {
        self->mUnk80 = 0x0;
        u64 v126 = At<u64>((void*)v125, 0x0);
        u64 v127 = At<u64>((void*)v126, 0x8);
        Pair2 p26 = ((Pair2 (*)(u64, u64, u64))v127)(v125, m473, m475);
        u64 r26 = p26.x;
        u64 y26 = p26.y;
        m485 = JUNK_X(2);
        m483 = y26;
    } else {
        m485 = m475;
        m483 = m473;
    }
    u64 v128 = self->mUnk48;
    u64 m493;
    u64 m495;
    u64 m492;
    if (v128 == 0) {
        m493 = m483;
        m495 = m485;
        m492 = v128;
    } else {
        u64 v129 = At<u64>((void*)v128, 0x0);
        u64 v130 = At<u64>((void*)v129, 0x8);
        Pair2 p27 = ((Pair2 (*)(u64, void*, u64))v130)(v128, (u8*)self + 0x40, m485);
        u64 r27 = p27.x;
        u64 y27 = p27.y;
        m493 = y27;
        m495 = JUNK_X(2);
        m492 = r27;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v131 = (u32)self->mUnk28;
    u64 m513;
    u64 m515;
    u64 m512;
    if (v131 != 0) {
        u64 v132 = self->mUnk30;
        u64 m503;
        u64 m505;
        u64 m502;
        if (v132 == 0) {
            m503 = m493;
            m505 = m495;
            m502 = v132;
        } else {
            u64 v133 = At<u64>((void*)v132, 0x0);
            u64 v134 = At<u64>((void*)v133, 0x8);
            Pair2 p28 = ((Pair2 (*)(u64, u64, u64))v134)(v132, m493, m495);
            u64 r28 = p28.x;
            u64 y28 = p28.y;
            m503 = y28;
            m505 = JUNK_X(2);
            m502 = r28;
        }
        m513 = m503;
        m515 = m505;
        m512 = m502;
    } else {
        m513 = m493;
        m515 = m495;
        m512 = m492;
    }
    u32 v135 = (u32)self->mUnk08;
    u64 m522;
    if (v135 != 0) {
        u64 v136 = self->mUnk10;
        if (v136 == 0) {
            m522 = m512;
            goto tail0;
        } else {
            Fn_SharedArrays_D1Ev(v136, m513, m515);
            u64 v137 = At<u64>(G_710182C348, 0x10);
            u64 v138 = At<u64>(G_710182C348, 0);
            u64 t85 = (u64)(v136 - v138);
            u64 t86 = (u64)(t85 >> 17);
            u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
            u64 t88 = (u64)((u8*)v137) + t87;
            u64 v139 = At<u64>((void*)t88, 0x0);
            u64 v140 = At<u64>(G_710182C348, 0x20);
            u64 t89 = (u64)((v139 == 0x0ull) ? v140 : v139);
            if (t89 == 0) {
                m522 = t89;
                goto tail0;
            } else {
                u64 v141 = At<u64>((void*)t89, 0x0);
                u64 v142 = At<u64>((void*)v141, 0x30);
                return ((u64 (*)(u64, u64, u64))v142)(t89, v136, v142);
            }
        }
    } else {
        m522 = m512;
        goto tail0;
    }
    tail0:;
    {
        return m522;
    }
}
