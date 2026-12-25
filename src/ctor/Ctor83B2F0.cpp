// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
f32 Fn_710083B6B0(u64, u64) __asm__("Fn_710083B6B0");
Floats4f Fn_710083B740(u64, u64) __asm__("Fn_710083B740");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj83B2F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init83B2F0(Obj83B2F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710083B2F0
u64 Init83B2F0(Obj83B2F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m355;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 4);
        u64 m19;
        u64 m13;
        if (t4 == 0) {
            m19 = v2;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m19 = v3;
            m13 = r0;
        }
        u64 t5 = (u64)((u64)a1 - m19);
        u64 t6 = (u64)((s64)t5 >> 4);
        u64 m40;
        if ((s64)t5 < (s64)0x1ull) {
            m40 = 0x0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            u64 t8 = (u64)(t7 << 4);
            u64 l3 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t9 = (u64)(m13 + l3);
                u64 t10 = (u64)(v4 + l3);
                Fn_710083B6B0(t9, t10);
                if (t8 != (u64)((u64)l3 + 0x10)) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m40 = t7;
        }
        u64 t11 = (u64)(m13 + (m40 << 4));
        Floats4f r2 = Fn_710083B740(t11, a2);
        u32 v5 = self->mUnk00;
        u32 m109;
        u64 m110;
        if (t6 >= (u64)(s32)v5) {
            u64 t12 = (u64)(s32)v5;
            m109 = v5;
            m110 = t12;
        } else {
            u32 m92;
            u64 l9 = t6;
            u64 l10 = m40;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t13 = (u64)(l9 << 4);
                u64 t14 = (u64)(m13 + ((u64)((u64)l10 + 0x1) << 4));
                u64 t15 = (u64)(v6 + (l9 << 4));
                u32 v7 = At<u32>((void*)t15, 0x0);
                At<u32>((void*)t14, 0x0) = v7;
                u64 v8 = (u64)(s32)At<u32>((void*)t15, 0x4);
                At<u32>((void*)t14, 0x4) = (u32)v8;
                At<u64>((void*)t14, 0x8) = 0x0;
                u64 t16 = (u64)((u8*)v6) + t13;
                u32 v9 = At<u32>((void*)t16, 0x0);
                if (!(v9 == 0)) {
                    goto tail0;
                }
                {
                    u32 v10 = At<u32>((void*)t15, 0x4);
                    if (v10 != 0) {
                        goto tail0;
                    }
                    goto tail1;
                }
                tail0:;
                {
                    u64 m54;
                    u32 m59;
                    if ((u32)v8 == 0) {
                        m54 = 0x0;
                        m59 = v7;
                    } else {
                        u64 t17 = (u64)(v8 << 4);
                        Pair2 p3 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t17, G_71013B3A56, 0x0);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u32 v11 = At<u32>((void*)t14, 0x0);
                        m54 = r3;
                        m59 = v11;
                    }
                    At<u64>((void*)t14, 0x8) = m54;
                    if (!(m59 == 0)) {
                        u64 v12 = At<u64>((void*)t15, 0x8);
                        u64 t18 = (u64)(s32)m59;
                        u8* l11 = (u8*)(m54);
                        u64 l13 = v12;
                        u8* e12 = (u8*)((u64)(l11 + (t18) * 0x10));
                        for (;;) {
                            u64 v13 = At<u64>((void*)l13, 0x0);
                            u64 v14 = At<u64>((void*)l13, 0x8);
                            At<u64>(l11, 0x0) = v13;
                            At<u64>(l11, 0x8) = v14;
                            u8* nl11 = l11 + 0x10;
                            if (nl11 != e12) {
                                u64 nl13 = (u64)((u64)l13 + 0x10);
                                l11 = nl11;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                tail1:;
                u32 v15 = self->mUnk00;
                if ((u64)((u64)l9 + 0x1) < (u64)(s32)v15) {
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m92 = v15;
                    break;
                }
            }
            u64 t20 = (u64)(s32)m92;
            m109 = m92;
            m110 = t20;
        }
        if (!(m109 == 0)) {
            u64 t21 = (u64)(m110 << 4);
            u8* l16 = (u8*)(v2);
            u8* e15 = (u8*)((u64)(l16 + (t21)));
            for (;;) {
                u64 v16 = At<u64>(l16, 0x8);
                if (v16 != 0) {
                    HeapFreeSel((void*)v16);  // inline HeapFreeSel
                }
                u8* nl16 = l16 + 0x10;
                if (nl16 != e15) {
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v23 = self->mUnk08;
        u64 r5 = Fn_Free(v23);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m355 = r5;
    } else {
        u64 t28 = (u64)((u64)a1 - v2);
        At<u64>(frame, 0x8) = a2;
        u64 t29 = (u64)((s64)t28 >> 4);
        u64 t30 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t28 >> 4));
        u64 t31 = (u64)(v2 + (t29 << 4));
        u64 t32 = (u64)(t30 + v0);
        u64 m276;
        if ((s64)(u64)(t30 + v0) < 0) {
            m276 = (u64)(u64)self;
        } else {
            u64 t33 = (u64)(t31 + 0x10ull);
            u64 m252;
            u64 l25 = (u64)(u64)self;
            u64 l27 = t32;
            for (;;) {
                u64 v24 = self->mUnk08;
                u64 t34 = (u64)(l27 + t29);
                u64 t35 = (u64)(t33 + (l27 << 4));
                u64 t36 = (u64)(t34 << 4);
                u64 t37 = (u64)(v24 + (t34 << 4));
                u32 v25 = At<u32>((void*)t37, 0x0);
                At<u32>((void*)t35, 0x0) = v25;
                u64 v26 = (u64)(s32)At<u32>((void*)t37, 0x4);
                At<u32>((void*)t35, 0x4) = (u32)v26;
                At<u64>((void*)t35, 0x8) = 0x0;
                u64 t38 = (u64)((u8*)v24) + t36;
                u32 v27 = At<u32>((void*)t38, 0x0);
                u64 m189;
                if (!(v27 == 0)) {
                    goto tail2;
                }
                {
                    u32 v28 = At<u32>((void*)t37, 0x4);
                    if (v28 != 0) {
                        goto tail2;
                    }
                    m189 = l25;
                    goto tail3;
                }
                tail2:;
                {
                    u64 m160;
                    u32 m171;
                    if ((u32)v26 == 0) {
                        m160 = 0x0;
                        m171 = v25;
                    } else {
                        u64 t39 = (u64)(v26 << 4);
                        u64 r6 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);
                        u32 v29 = At<u32>((void*)t35, 0x0);
                        m160 = r6;
                        m171 = v29;
                    }
                    At<u64>((void*)t35, 0x8) = m160;
                    u64 m176;
                    if (m171 == 0) {
                        m176 = m160;
                    } else {
                        u64 v30 = At<u64>((void*)t37, 0x8);
                        u64 t40 = (u64)(s32)m171;
                        u64 l33 = m160;
                        u8* l35 = (u8*)(v30);
                        u8* e34 = (u8*)((u64)(l35 + (t40) * 0x10));
                        for (;;) {
                            u64 v31 = At<u64>(l35, 0x0);
                            u64 v32 = At<u64>(l35, 0x8);
                            At<u64>((void*)l33, 0x0) = v31;
                            At<u64>((void*)l33, 0x8) = v32;
                            u8* nl35 = l35 + 0x10;
                            if (nl35 != e34) {
                                u64 nl33 = (u64)((u64)l33 + 0x10);
                                l33 = nl33;
                                l35 = nl35;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m176 = (u64)((u64)l33 + 0x10);
                    }
                    m189 = m176;
                }
                tail3:;
                u64 t42 = (u64)(t31 + (l27 << 4));
                u64 v33 = At<u64>((void*)t42, 0x8);
                u64 m231;
                if (v33 != 0) {
                    u64 v34 = At<u64>(G_710182C348, 0);
                    u64 t43 = (u64)(v33 - v34);
                    u64 v35 = At<u64>(G_710182C348, 0x10);
                    u64 t44 = (u64)(t43 >> 17);
                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                    u64 t46 = (u64)((u8*)v35) + t45;
                    u64 v36 = At<u64>((void*)t46, 0x0);
                    u64 v37 = At<u64>(G_710182C368, 0);
                    u64 t47 = (u64)((v36 == 0x0ull) ? v37 : v36);
                    u64 m210;
                    if (t47 == 0) {
                        m210 = t47;
                    } else {
                        u64 v38 = At<u64>((void*)t47, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x30);
                        u64 r7 = ((u64 (*)(u64, u64))v39)(t47, v33);
                        m210 = r7;
                    }
                    m231 = m210;
                } else {
                    m231 = m189;
                }
                if ((s64)l27 > (s64)0x0ull) {
                    u64 nl25 = m231;
                    u64 nl27 = (u64)((u64)l27 - 0x1);
                    l25 = nl25;
                    l27 = nl27;
                    continue;
                } else {
                    m252 = m231;
                    break;
                }
            }
            m276 = m252;
        }
        u64 v40 = At<u64>(frame, 0x8);
        u32 v41 = At<u32>((void*)v40, 0x0);
        At<u32>((void*)t31, 0x0) = v41;
        u64 v42 = (u64)(s32)At<u32>((void*)v40, 0x4);
        At<u32>((void*)t31, 0x4) = (u32)v42;
        At<u64>((void*)t31, 0x8) = 0x0;
        u32 v43 = At<u32>((void*)v40, 0x0);
        u64 m334;
        if (!(v43 == 0)) {
            goto tail4;
        }
        {
            u32 v44 = At<u32>((void*)v40, 0x4);
            if (v44 != 0) {
                goto tail4;
            }
            m334 = m276;
            goto tail5;
        }
        tail4:;
        {
            u64 m305;
            u32 m316;
            if ((u32)v42 == 0) {
                m305 = 0x0;
                m316 = v41;
            } else {
                u64 t48 = (u64)(v42 << 4);
                u64 r8 = Fn__ZnamPKcPv(t48, G_71013B3A56, 0x0);
                u32 v45 = At<u32>((void*)t31, 0x0);
                m305 = r8;
                m316 = v45;
            }
            At<u64>((void*)t31, 0x8) = m305;
            u64 m321;
            if (m316 == 0) {
                m321 = m305;
            } else {
                u64 v46 = At<u64>((void*)v40, 0x8);
                u64 t49 = (u64)(s32)m316;
                u8* l36 = (u8*)(m305);
                u64 l38 = v46;
                u8* e37 = (u8*)((u64)(l36 + (t49) * 0x10));
                for (;;) {
                    u64 v47 = At<u64>((void*)l38, 0x0);
                    u64 v48 = At<u64>((void*)l38, 0x8);
                    At<u64>(l36, 0x0) = v47;
                    At<u64>(l36, 0x8) = v48;
                    u8* nl36 = l36 + 0x10;
                    if (nl36 != e37) {
                        u64 nl38 = (u64)((u64)l38 + 0x10);
                        l36 = nl36;
                        l38 = nl38;
                        continue;
                    } else {
                        break;
                    }
                }
                m321 = (u64)(l36 + 0x10);
            }
            m334 = m321;
        }
        tail5:;
        m355 = m334;
    }
    u32 v49 = self->mUnk00;
    u32 t51 = (u32)(v49 + 0x1u);
    self->mUnk00 = t51;
    return m355;
}
