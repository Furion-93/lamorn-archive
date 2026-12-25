// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013AB410[] __asm__("g_71013AB410");  // "<INVALID>"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71004E6234(void*, u64, u64) __asm__("Fn_71004E6234");
Floats4f Fn_71004E64AC(void*, u64) __asm__("Fn_71004E64AC");
Floats4f Fn_71004E65C4(void*, u64) __asm__("Fn_71004E65C4");
u64 Fn_71004E66A8(u64, u64) __asm__("Fn_71004E66A8");
u64 Fn_71004E6750(u64) __asm__("Fn_71004E6750");
Floats4f Fn_71009F3DB0(u64, u64) __asm__("Fn_71009F3DB0");
Floats4f Fn_Free(u64, u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy") NOCAPTURE;
Floats4f Fn_memset(void*, int, u64) __asm__("memset") NOCAPTURE;

struct Obj4E5B18 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
};

u64 Fn_71004E5B18(Obj4E5B18* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004E5B18");

// 0x71004E5B18
u64 Fn_71004E5B18(Obj4E5B18* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x100];
    u32 v0 = self->mUnk74;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v0 == 0) {
        u64 v1 = self->mUnk68;
        Floats4f r0 = Fn_71004E64AC((u8*)self + 0x70, v1);
        u64 v2 = self->mUnk18;
        Floats4f r1 = Fn_71004E65C4((u8*)self + 0x98, v2);
        u64 v3 = self->mUnk20;
        Floats4f r2 = Fn_71004E65C4((u8*)self + 0xA8, v3);
        u64 v4 = self->mUnk28;
        Floats4f r3 = Fn_71004E65C4((u8*)self + 0xB8, v4);
        u64 v5 = self->mUnk30;
        Floats4f r4 = Fn_71004E65C4((u8*)self + 0xC8, v5);
        u64 v6 = self->mUnk38;
        Floats4f r5 = Fn_71004E65C4((u8*)self + 0xD8, v6);
        u64 v7 = self->mUnk40;
        Floats4f r6 = Fn_71004E65C4((u8*)self + 0xE8, v7);
        u64 v8 = self->mUnk48;
        Floats4f r7 = Fn_71004E65C4((u8*)self + 0xF8, v8);
        u64 v9 = self->mUnk50;
        Floats4f r8 = Fn_71004E65C4((u8*)self + 0x108, v9);
        u64 v10 = self->mUnk58;
        Floats4f r9 = Fn_71004E65C4((u8*)self + 0x118, v10);
        u64 v11 = self->mUnk60;
        Floats4f r10 = Fn_71004E65C4((u8*)self + 0x128, v11);
        u64 v12 = self->mUnk68;
        Floats4f r11 = Fn_71004E65C4((u8*)self + 0x138, v12);
        m0 = r11.f0;
        m1 = r11.f1;
        m2 = r11.f2;
        m3 = r11.f3;
    } else {
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
    }
    u64 v13 = At<u64>(a2, 0x8);
    u64 v14 = (u64)(s32)self->mUnk70;
    u64 t0 = (u64)(v13 + v14);
    Fn_71004E64AC((u8*)self + 0x70, t0);
    u64 v15 = At<u64>(a2, 0x8);
    u64 t1 = (u64)((u64)((u64)self + 0x98) + ((u64)(u32)(u32)a1 << 4));
    u32 v16 = At<u32>((void*)t1, 0x0);
    u32 m34;
    u64 m36;
    u64 m37;
    if (v15 == 0) {
        m34 = v16;
        m36 = (u64)v16;
        m37 = t1;
    } else {
        u64 v17 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x18) = t1;
        u64 t2 = (u64)(v17 + v15 * 0x14ull);
        At<u64>(frame, 0x20) = t2;
        u64 m32;
        u64 l0 = v17;
        u64 l1 = (u64)v16;
        for (;;) {
            u32 v18 = At<u32>((void*)l0, 0x0);
            u32 v19 = At<u32>(G_71013CB294, 0);
            u64 m30;
            if (v18 == v19) {
                m30 = l1;
            } else {
                u64 v20 = self->mUnk78;
                u32 v21 = self->mUnk70;
                u64 m12;
                if ((s32)v21 < (s32)0x1u) {
                    m12 = v20;
                } else {
                    u64 m6;
                    u64 l2 = v20;
                    u64 l3 = (u64)v21;
                    for (;;) {
                        u64 t3 = (u64)(l3 >> 1);
                        u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t5 = (u64)(l3 + t4);
                        u64 t6 = (u64)(l2 + t3 * 0x14ull);
                        u32 v22 = At<u32>((void*)t6, 0x0);
                        u64 t7 = (u64)((v22 < v18) ? t5 : t3);
                        u64 t8 = (u64)((v22 < v18) ? (u64)((u64)t6 + 0x14) : l2);
                        if ((s64)t7 > (s64)0x0ull) {
                            u64 nl2 = t8;
                            u64 nl3 = t7;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m6 = t8;
                            break;
                        }
                    }
                    m12 = m6;
                }
                u64 v23 = self->mUnk88;
                u64 t9 = (u64)(m12 - v20);
                u64 t10 = (u64)(t9 >> 2);
                u64 t11 = (u64)(v23 + t10 * 0x6666666666666668ull);
                Fn_71004E6234((u8*)self + 0x70, m12, l0);
                u64 v24 = (u64)(s32)self->mUnk80;
                u64 v25 = (u64)(s32)self->mUnk84;
                u64 v26 = self->mUnk88;
                if ((u64)((u64)v24 + 0x1) > v25) {
                    u32 t12 = (u32)((u32)v25 << 1);
                    u32 t13 = (u32)(((u32)v25 == 0x0u) ? 0x4u : t12);
                    u64 t14 = (u64)(s32)t13;
                    u64 l4 = t14;
                    for (;;) {
                        u64 t15 = (u64)(l4 << 1);
                        if (l4 < (u64)((u64)v24 + 0x1)) {
                            l4 = t15;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t16 = (u64)(l4 << 3);
                    At<u64>(frame, 0x8) = l4;
                    u64 m17;
                    if (t16 == 0) {
                        At<u64>(frame, 0x10) = 0x0;  // cold
                        m17 = v26;  // cold
                    } else {
                        u64 r14 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
                        u64 v27 = self->mUnk88;
                        At<u64>(frame, 0x10) = r14;
                        m17 = v27;
                    }
                    u64 t17 = (u64)(t11 - m17);
                    u64 t18 = (u64)((s64)t17 >> 3);
                    u64 m19;
                    if ((s64)t17 < (s64)0x1ull) {
                        m19 = 0x0;  // cold
                    } else {
                        u64 v28 = At<u64>(frame, 0x10);
                        u64 t19 = (u64)(((s64)t18 > (s64)0x1ull) ? t18 : 0x0ull + 1);
                        u64 t20 = (u64)(t19 << 3);
                        u64 l5 = 0x0;
                        for (;;) {
                            u64 v29 = self->mUnk88;
                            u64 t21 = (u64)((u8*)v29) + l5;
                            u64 v30 = At<u64>((void*)t21, 0x0);
                            u64 t22 = (u64)((u8*)v28) + l5;
                            At<u64>((void*)t22, 0x0) = v30;
                            if (t20 != (u64)((u64)l5 + 0x8)) {
                                l5 = (u64)((u64)l5 + 0x8);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m19 = t19;
                    }
                    u64 v31 = At<u64>(frame, 0x10);
                    u64 t23 = (u64)((u64)(u32)a1 | (l1 << 32));
                    u64 t24 = (u64)((u8*)v31) + (m19 << 3);
                    At<u64>((void*)t24, 0x0) = t23;
                    u64 v32 = (u64)(s32)self->mUnk80;
                    if (!(t18 >= v32)) {
                        u64 v33 = At<u64>(frame, 0x10);
                        u64 t25 = (u64)&((u64*)(v33))[m19];
                        u64 t26 = (u64)(t25 + 0x8ull);
                        u64 l6 = t18;
                        u64 l7 = t26;
                        for (;;) {
                            u64 v34 = self->mUnk88;
                            u64 t27 = (u64)((u8*)v34) + (l6 << 3);
                            u64 v35 = At<u64>((void*)t27, 0x0);
                            At<u64>((void*)l7, 0x0) = v35;
                            u64 v36 = (u64)(s32)self->mUnk80;
                            if ((u64)((u64)l6 + 0x1) < v36) {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v37 = self->mUnk88;
                    Fn_Free(v37, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 v38 = At<u64>(frame, 0x10);
                    self->mUnk88 = v38;
                    u64 v39 = At<u64>(frame, 0x8);
                    self->mUnk84 = (u32)v39;
                } else {
                    u64 t28 = (u64)(t11 - v26);
                    u64 t29 = (u64)((s64)t28 >> 3);
                    u64 t30 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t28 >> 3));
                    if (!((s64)(u64)(t30 + v24) < 0)) {
                        u64 l8 = v24;
                        for (;;) {
                            u64 v40 = self->mUnk88;
                            u64 t31 = (u64)&((u64*)(v40))[l8];
                            u64 v41 = At<u64>((void*)t31, -0x8);
                            u64 t32 = (u64)((u8*)v26) + (l8 << 3);
                            At<u64>((void*)t32, 0x0) = v41;
                            if (t29 != (u64)((u64)l8 - 0x1)) {
                                l8 = (u64)((u64)l8 - 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t33 = (u64)((u64)(u32)a1 | ((u64)(u32)l1 << 32));
                    u64 t34 = (u64)((u8*)v26) + (t29 << 3);
                    At<u64>((void*)t34, 0x0) = t33;
                }
                u32 v42 = self->mUnk80;
                u32 t35 = (u32)((u32)l1 + 0x1u);
                u32 t36 = (u32)(v42 + 0x1u);
                self->mUnk80 = t36;
                m30 = (u64)t35;
            }
            u64 v43 = At<u64>(frame, 0x20);
            if ((u64)((u64)l0 + 0x14) != v43) {
                u64 nl0 = (u64)((u64)l0 + 0x14);
                u64 nl1 = m30;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m32 = m30;
                break;
            }
        }
        u64 v44 = At<u64>(frame, 0x18);
        u32 v45 = At<u32>((void*)v44, 0x0);
        m34 = v45;
        m36 = m32;
        m37 = v44;
    }
    u64 v46 = At<u64>(G_71013CB294, 0);
    u64 v47 = At<u64>(G_71013CB294, 0x8);
    u32 v48 = At<u32>(G_71013CB294, 0x10);
    At<u64>(frame, 0x28) = v46;
    At<u64>(frame, 0x30) = v47;
    At<u64>(frame, 0x3C) = v46;
    At<u32>(frame, 0x38) = v48;
    At<u32>(frame, 0x4C) = v48;
    At<u64>(frame, 0x44) = v47;
    At<void*>(frame, 0x50) = G_71013AB410;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x90) = 0x9;
    At<u64>(frame, 0x60) = 0x9;
    At<void*>(frame, 0x68) = G_71013AB410;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x9;
    At<void*>(frame, 0x80) = G_71013AB410;
    At<u64>(frame, 0x88) = 0x0;
    Floats4f r16 = Fn_memset((frame + 0x98), 0x0, 0x50);
    u64 xj16_0 = JUNK_X(0);
    u64 xj16_1 = JUNK_X(1);
    At<u8>(frame, 0xF0) = 0x0;
    At<u32>(frame, 0xE8) = 0x3F800000;
    At<u32>(frame, 0xEC) = (u32)a1;
    u64 m162;
    f32 m157;
    f32 m158;
    f32 m159;
    f32 m160;
    u64 m161;
    if (m34 == (u32)m36) {
        At<void*>(frame, 0xA0) = (frame + 0x98);
        m162 = xj16_1;
        m157 = r16.f0;
        m158 = r16.f1;
        m159 = r16.f2;
        m160 = r16.f3;
        m161 = xj16_0;
    } else {
        u64 t37 = (u64)(s32)(u32)m36;
        u64 t38 = (u64)(s32)m34;
        u64 m148;
        f32 m143;
        f32 m144;
        f32 m145;
        f32 m146;
        u64 m147;
        if ((u32)t38 >= (u32)m36) {
            u64 t39 = (u64)((u64)((u64)self + 0x98) + ((u64)(u32)a1 << 4));
            u64 v49 = At<u64>((void*)t39, 0x8);
            u64 t40 = (u64)(v49 + (u64)(s64)(s32)(u32)t37 * (u64)(s64)(s32)0xD0u);
            u64 t41 = (u64)(v49 + (u64)(s64)(s32)(u32)t38 * (u64)(s64)(s32)0xD0u);
            Floats4f r17 = Fn_71009F3DB0(t40, t41);
            u64 xj17_0 = JUNK_X(0);
            u64 xj17_1 = JUNK_X(1);
            At<u32>((void*)m37, 0x0) = (u32)m36;
            At<void*>(frame, 0xA0) = (frame + 0x98);
            m148 = xj17_1;
            m143 = r17.f0;
            m144 = r17.f1;
            m145 = r17.f2;
            m146 = r17.f3;
            m147 = xj17_0;
        } else {
            u64 t42 = (u64)((u64)((u64)self + 0x98) + ((u64)(u32)a1 << 4));
            u32 v50 = At<u32>((void*)t42, 0x4);
            u64 m77;
            u64 m76;
            u64 m73;
            u64 m70;
            u64 m71;
            f32 m66;
            f32 m67;
            f32 m68;
            f32 m69;
            if (v50 < (u32)m36) {
                u64 t43 = (u64)((u64)(s64)(s32)(u32)t37 * (u64)(s64)(s32)0xD0u);
                u64 r18 = Fn__ZnamPKcPv(t43, G_71013B3A56, 0x0);
                u64 v51 = (u64)(s32)At<u32>((void*)m37, 0x0);
                u64 v52 = At<u64>((void*)t42, 0x8);
                u64 m63;
                u64 m65;
                u64 t44 = (u64)((u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0xD0u);
                u8* e11 = (u8*)((u64)((u8*)v52 + (t44)));
                if ((u8*)v52 != e11) {
                    At<u64>(frame, 0x18) = m37;  // cold
                    u64 m43;  // cold
                    u8* l9 = (u8*)(v52);  // cold
                    u64 l10 = r18;  // cold
                    for (;;) {  // cold
                        u64 r19 = Fn_71004E66A8(l10, (u64)l9);  // cold
                        u8* nl9 = l9 + 0xD0;
                        if (nl9 != e11) {  // cold
                            u64 nl10 = (u64)((u64)l10 + 0xD0);  // cold
                            l9 = nl9;  // cold
                            l10 = nl10;  // cold
                            continue;
                        } else {
                            m43 = r19;  // cold
                            break;
                        }
                    }
                    u64 v53 = At<u64>(frame, 0x18);  // cold
                    u64 v54 = At<u64>((void*)t42, 0x8);  // cold
                    u64 v55 = (u64)(s32)At<u32>((void*)v53, 0x0);  // cold
                    u64 m59;  // cold
                    if ((u32)v55 == 0) {  // cold
                        m59 = v54;  // cold
                    } else {
                        u64 t46 = (u64)((u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0xD0u);  // cold
                        u64 l12 = m43;  // cold
                        u8* l13 = (u8*)(v54);  // cold
                        u8* e14 = (u8*)((u64)(l13 + (t46)));
                        for (;;) {  // cold
                            u64 r20 = Fn_71004E6750((u64)l13);  // cold
                            u8* nl13 = l13 + 0xD0;
                            if (nl13 != e14) {  // cold
                                u64 nl12 = r20;  // cold
                                l12 = nl12;  // cold
                                l13 = nl13;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v56 = At<u64>((void*)t42, 0x8);  // cold
                        m59 = v56;  // cold
                    }
                    u64 v57 = At<u64>(frame, 0x18);  // cold
                    m63 = m59;  // cold
                    m65 = v57;  // cold
                } else {
                    m63 = v52;
                    m65 = m37;
                }
                Floats4f r21 = Fn_Free(m63, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 xj21_0 = JUNK_X(0);
                u64 xj21_1 = JUNK_X(1);
                u64 v58 = (u64)(s32)At<u32>((void*)m65, 0x0);
                At<u64>((void*)t42, 0x8) = r18;
                At<u32>((void*)t42, 0x4) = (u32)m36;
                m77 = v58;
                m76 = m65;
                m73 = r18;
                m70 = xj21_0;
                m71 = xj21_1;
                m66 = r21.f0;
                m67 = r21.f1;
                m68 = r21.f2;
                m69 = r21.f3;
            } else {
                u64 v59 = At<u64>((void*)t42, 0x8);
                m77 = t38;
                m76 = m37;
                m73 = v59;
                m70 = xj16_0;
                m71 = xj16_1;
                m66 = r16.f0;
                m67 = r16.f1;
                m68 = r16.f2;
                m69 = r16.f3;
            }
            u64 t48 = (u64)(t37 - m77);
            u64 m137;
            f32 m132;
            f32 m133;
            f32 m134;
            f32 m135;
            u64 m136;
            if ((s64)t48 < (s64)0x1ull) {
                At<u32>((void*)m76, 0x0) = (u32)m36;
                At<void*>(frame, 0xA0) = (frame + 0x98);
                m137 = m71;
                m132 = m66;
                m133 = m67;
                m134 = m68;
                m135 = m69;
                m136 = m70;
            } else {
                u64 t49 = (u64)(m73 + (u64)(s64)(s32)(u32)m77 * (u64)(s64)(s32)0xD0u);
                f32 m108;
                f32 m109;
                f32 m110;
                f32 m111;
                u64 m112;
                u64 l15 = m70;
                u64 l16 = t49;
                u64 l17 = 0x0;
                for (;;) {
                    Floats4f r22 = Fn_memcpy(l16, (frame + 0x28), 0x28);
                    u64 v60 = At<u64>(frame, 0x50);
                    At<u64>((void*)l16, 0x28) = v60;
                    u64 v61 = At<u64>(frame, 0x58);
                    At<u64>((void*)l16, 0x30) = v61;
                    u64 v62 = At<u64>(frame, 0x60);
                    At<u64>((void*)l16, 0x38) = v62;
                    if (v61 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v63 = At<u64>(frame, 0x68);
                    At<u64>((void*)l16, 0x40) = v63;
                    u64 v64 = At<u64>(frame, 0x70);
                    At<u64>((void*)l16, 0x48) = v64;
                    u64 v65 = At<u64>(frame, 0x78);
                    At<u64>((void*)l16, 0x50) = v65;
                    if (v64 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v66 = At<u64>(frame, 0x80);
                    At<u64>((void*)l16, 0x58) = v66;
                    u64 v67 = At<u64>(frame, 0x88);
                    At<u64>((void*)l16, 0x60) = v67;
                    u64 v68 = At<u64>(frame, 0x90);
                    At<u64>((void*)l16, 0x68) = v68;
                    if (v67 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v69 = At<u64>(frame, 0x98);
                    At<u64>((void*)l16, 0x70) = v69;
                    At<u64>((void*)l16, 0x78) = 0x0;
                    u64 v70 = At<u64>(frame, 0xA0);
                    At<u64>((void*)l16, 0x88) = 0x0;
                    u64 t62 = (u64)((v70 != 0x0ull) ? (u64)((u64)l16 + 0x70) : 0x0ull);
                    At<u64>((void*)l16, 0x78) = t62;
                    u32 v71 = At<u32>(frame, 0xA8);
                    At<u32>((void*)l16, 0x80) = v71;
                    u32 v72 = At<u32>(frame, 0xA8);
                    u32 v73 = At<u32>(frame, 0xAC);
                    u64 t63 = (u64)(s32)v73;
                    At<u32>((void*)l16, 0x84) = (u32)t63;
                    u32 v74 = At<u32>(frame, 0xAC);
                    u32 t64 = (u32)(v72 | v74);
                    if (t64 != 0) {
                        u64 t65 = (u64)(t63 << 4);
                        u64 m98;
                        if (v70 != 0) {
                            u64 m90;  // cold
                            if ((u32)t63 == 0) {  // cold
                                m90 = 0x0;  // cold
                            } else {
                                u64 r23 = Fn__ZnamPKcPv(t65, G_71013B3A56, 0x0);  // cold
                                m90 = r23;  // cold
                            }
                            At<u64>((void*)l16, 0x88) = m90;  // cold
                            m98 = m90;  // cold
                        } else {
                            u64 m96;
                            if (v69 == 0) {
                                u64 m92;  // cold
                                if ((u32)t63 == 0) {  // cold
                                    m92 = 0x0;  // cold
                                } else {
                                    u64 r24 = Fn__ZnamPKcPv(t65, G_71013B3A56, 0x0);  // cold
                                    m92 = r24;  // cold
                                }
                                At<u64>((void*)l16, 0x88) = m92;  // cold
                                m96 = m92;  // cold
                            } else {
                                u64 v75 = At<u64>((void*)v69, 0x10);
                                u64 v76 = At<u64>((void*)v69, 0x18);
                                u64 t66 = (u64)(v75 - v76);
                                u64 m94;
                                if (t66 < t65) {
                                    u64 r25 = Fn__ZnamPKcPv(t65, G_71013B3A56, 0x0);  // cold
                                    At<u64>((void*)l16, 0x88) = r25;  // cold
                                    m94 = r25;  // cold
                                } else {
                                    u64 v77 = At<u64>((void*)v69, 0x8);
                                    u64 t67 = (u64)(v77 + v76);
                                    u64 t68 = (u64)(t67 + 0x3ull);
                                    u64 t69 = (u64)(t68 & 0xFFFFFFFFFFFFFFFCull);
                                    At<u64>((void*)l16, 0x88) = t69;
                                    u64 v78 = At<u64>((void*)v69, 0x18);
                                    u64 t70 = (u64)(v78 - t67);
                                    u64 t71 = (u64)(t70 + t65);
                                    u64 t72 = (u64)(t71 + t69);
                                    At<u64>((void*)v69, 0x18) = t72;
                                    u64 v79 = At<u64>((void*)l16, 0x88);
                                    At<u64>((void*)l16, 0x78) = v79;
                                    m94 = v79;
                                }
                                m96 = m94;
                            }
                            m98 = m96;
                        }
                        u64 v80 = (u64)(s32)At<u32>((void*)l16, 0x80);
                        if (!((u32)v80 == 0)) {
                            u64 v81 = At<u64>(frame, 0xB0);
                            u8* l18 = (u8*)(m98);
                            u64 l20 = v81;
                            u8* e19 = (u8*)((u64)(l18 + (v80) * 0x10));
                            for (;;) {
                                u64 v82 = At<u64>((void*)l20, 0x0);
                                u64 v83 = At<u64>((void*)l20, 0x8);
                                At<u64>(l18, 0x0) = v82;
                                At<u64>(l18, 0x8) = v83;
                                u8* nl18 = l18 + 0x10;
                                if (nl18 != e19) {
                                    u64 nl20 = (u64)((u64)l20 + 0x10);
                                    l18 = nl18;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    Floats4f r26 = Fn_memcpy((u64)((u64)l16 + 0x90), (frame + 0xB8), 0x39);
                    u64 xj26_0 = JUNK_X(0);
                    if ((u64)((u64)l17 + 0x1) != t48) {
                        u64 nl15 = xj26_0;
                        u64 nl16 = (u64)((u64)l16 + 0xD0);
                        u64 nl17 = (u64)((u64)l17 + 0x1);
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m108 = r26.f0;
                        m109 = r26.f1;
                        m110 = r26.f2;
                        m111 = r26.f3;
                        m112 = xj26_0;
                        break;
                    }
                }
                u64 v84 = At<u64>(frame, 0xB0);
                At<u32>((void*)m76, 0x0) = (u32)m36;
                u64 v85 = At<u64>(frame, 0xA0);
                u64 m131;
                f32 m126;
                f32 m127;
                f32 m128;
                f32 m129;
                u64 m130;
                if (v85 == v84) {
                    At<void*>(frame, 0xA0) = (frame + 0x98);
                    m131 = v84;
                    m126 = m108;
                    m127 = m109;
                    m128 = m110;
                    m129 = m111;
                    m130 = m112;
                } else {
                    u64 m125;
                    f32 m120;
                    f32 m121;
                    f32 m122;
                    f32 m123;
                    u64 m124;
                    if (v84 == 0) {
                        m125 = v84;
                        m120 = m108;
                        m121 = m109;
                        m122 = m110;
                        m123 = m111;
                        m124 = m112;
                    } else {
                        u64 v86 = At<u64>(G_710182C348, 0x10);
                        u64 v87 = At<u64>(G_710182C348, 0);
                        u64 t74 = (u64)(v84 - v87);
                        u64 t75 = (u64)(t74 >> 17);
                        u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                        u64 t77 = (u64)((u8*)v86) + t76;
                        u64 v88 = At<u64>((void*)t77, 0x0);
                        u64 v89 = At<u64>(G_710182C348, 0x20);
                        u64 t78 = (u64)((v88 == 0x0ull) ? v89 : v88);
                        u64 m119;
                        f32 m114;
                        f32 m115;
                        f32 m116;
                        f32 m117;
                        u64 m118;
                        if (t78 == 0) {
                            m119 = v84;
                            m114 = m108;
                            m115 = m109;
                            m116 = m110;
                            m117 = m111;
                            m118 = t78;
                        } else {
                            u64 v90 = At<u64>((void*)t78, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x30);
                            Floats4f r27 = ((Floats4f (*)(u64, u64))v91)(t78, v84);
                            u64 xj27_0 = JUNK_X(0);
                            u64 xj27_1 = JUNK_X(1);
                            m119 = xj27_1;
                            m114 = r27.f0;
                            m115 = r27.f1;
                            m116 = r27.f2;
                            m117 = r27.f3;
                            m118 = xj27_0;
                        }
                        m125 = m119;
                        m120 = m114;
                        m121 = m115;
                        m122 = m116;
                        m123 = m117;
                        m124 = m118;
                    }
                    m131 = m125;
                    m126 = m120;
                    m127 = m121;
                    m128 = m122;
                    m129 = m123;
                    m130 = m124;
                }
                m137 = m131;
                m132 = m126;
                m133 = m127;
                m134 = m128;
                m135 = m129;
                m136 = m130;
            }
            m148 = m137;
            m143 = m132;
            m144 = m133;
            m145 = m134;
            m146 = m135;
            m147 = m136;
        }
        m162 = m148;
        m157 = m143;
        m158 = m144;
        m159 = m145;
        m160 = m146;
        m161 = m147;
    }
    u64 v92 = At<u64>(frame, 0x88);
    u64 m184;
    f32 m179;
    f32 m180;
    f32 m181;
    f32 m182;
    u64 m183;
    if (v92 != 0) {
        u32 m172;  // cold
        u32 t79 = __atomic_fetch_sub((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m172 = (u32)(t79 != 0x1u);  // cold
        u64 m178;  // cold
        f32 m173;  // cold
        f32 m174;  // cold
        f32 m175;  // cold
        f32 m176;  // cold
        u64 m177;  // cold
        if (m172 != 0) {  // cold
            m178 = m162;  // cold
            m173 = m157;  // cold
            m174 = m158;  // cold
            m175 = m159;  // cold
            m176 = m160;  // cold
            m177 = m161;  // cold
        } else {
            u64 v93 = At<u64>(frame, 0x88);  // cold
            Floats4f r28 = Fn_Free(v93, m162, m157, m158, m159, m160);  // cold
            u64 xj28_0 = JUNK_X(0);  // cold
            u64 xj28_1 = JUNK_X(1);  // cold
            m178 = xj28_1;  // cold
            m173 = r28.f0;  // cold
            m174 = r28.f1;  // cold
            m175 = r28.f2;  // cold
            m176 = r28.f3;  // cold
            m177 = xj28_0;  // cold
        }
        m184 = m178;  // cold
        m179 = m173;  // cold
        m180 = m174;  // cold
        m181 = m175;  // cold
        m182 = m176;  // cold
        m183 = m177;  // cold
    } else {
        m184 = m162;
        m179 = m157;
        m180 = m158;
        m181 = m159;
        m182 = m160;
        m183 = m161;
    }
    u64 v94 = At<u64>(frame, 0x70);
    u64 m199;
    f32 m194;
    f32 m195;
    f32 m196;
    f32 m197;
    u64 m198;
    if (v94 != 0) {
        u32 m187;  // cold
        u32 t83 = __atomic_fetch_sub((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m187 = (u32)(t83 != 0x1u);  // cold
        u64 m193;  // cold
        f32 m188;  // cold
        f32 m189;  // cold
        f32 m190;  // cold
        f32 m191;  // cold
        u64 m192;  // cold
        if (m187 != 0) {  // cold
            m193 = m184;  // cold
            m188 = m179;  // cold
            m189 = m180;  // cold
            m190 = m181;  // cold
            m191 = m182;  // cold
            m192 = m183;  // cold
        } else {
            u64 v95 = At<u64>(frame, 0x70);  // cold
            Floats4f r29 = Fn_Free(v95, m184, m179, m180, m181, m182);  // cold
            u64 xj29_0 = JUNK_X(0);  // cold
            u64 xj29_1 = JUNK_X(1);  // cold
            m193 = xj29_1;  // cold
            m188 = r29.f0;  // cold
            m189 = r29.f1;  // cold
            m190 = r29.f2;  // cold
            m191 = r29.f3;  // cold
            m192 = xj29_0;  // cold
        }
        m199 = m193;  // cold
        m194 = m188;  // cold
        m195 = m189;  // cold
        m196 = m190;  // cold
        m197 = m191;  // cold
        m198 = m192;  // cold
    } else {
        m199 = m184;
        m194 = m179;
        m195 = m180;
        m196 = m181;
        m197 = m182;
        m198 = m183;
    }
    u64 v96 = At<u64>(frame, 0x58);
    u64 m213;
    if (v96 != 0) {
        u32 m202;  // cold
        u32 t87 = __atomic_fetch_sub((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m202 = (u32)(t87 != 0x1u);  // cold
        u64 m207;  // cold
        if (m202 != 0) {  // cold
            m207 = m198;  // cold
        } else {
            u64 v97 = At<u64>(frame, 0x58);  // cold
            u64 r30 = ((u64 (*)(u64, u64))Fn_Free)(v97, m199);  // cold
            m207 = r30;  // cold
        }
        m213 = m207;  // cold
    } else {
        m213 = m198;
    }
    return m213;
}
