// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71000C0998(void*, u64, void*) __asm__("Fn_71000C0998");
void Fn_InitC0C80(u64, void*, void*) __asm__("_Z9InitC0C80P8ObjC0C80PhS1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj19148C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

u32 Fn_710019148C(Obj19148C* self, u8* a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_710019148C");

// 0x710019148C
u32 Fn_710019148C(Obj19148C* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    alignas(4) u8 locC[0x3C];
    alignas(8) u8 loc48[0x28];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    u32 v2 = (u32)self->mUnk1C;
    At<u64>(locC, 0x1C) = a4;
    At<void*>(loc48, 0x10) = self;
    At<u64>(loc48, 0x18) = v0;
    u32 v3 = self->mUnk18;
    At<u32>(loc48, 0x8) = 0x0;
    At<u16>(loc48, 0xC) = 0x0;
    At<u64>(loc48, 0x20) = v1;
    At<void*>(loc48, 0x0) = (loc48 + 0x10);
    At<void*>(locC, 0x2C) = (loc48 + 0x10);
    At<u16>(locC, 0x38) = (u16)v2;
    At<u32>(locC, 0x34) = v3;
    Fn_InitC0C80(a2, self, (loc48 + 0x0));
    u32 v4 = At<u32>(a1, 0x0);
    At<u64>(locC, 0x14) = a2;
    u64 r1 = Fn_71000C0998(self, a2, a3);
    u64 v5 = (u64)(s32)At<u32>(a1, 0x4);
    u32 t0 = (u32)((u32)r1 + v4);
    At<void*>(locC, 0x24) = a1;
    u64 m37;
    u64 m39;
    if (v5 < (u64)t0) {
        u64 t1 = (u64)((u64)t0 + ((u64)t0 << 1));  // cold
        u64 t2 = (u64)(t1 << 4);  // cold
        u64 r2 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);  // cold
        u64 v6 = At<u64>(locC, 0x24);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x0);  // cold
        u64 m12;  // cold
        u64 m11;  // cold
        u64 m13;  // cold
        if ((u32)v8 != 0) {  // cold
            u64 t3 = (u64)(v8 + (v8 << 1));  // cold
            u64 t4 = (u64)(t3 << 4);  // cold
            u64 m4;  // cold
            u64 m6;  // cold
            u64 l0 = t4;  // cold
            u64 l1 = r2;  // cold
            u64 l2 = v7;  // cold
            for (;;) {  // cold
                u64 r3 = Fn_memcpy(l1, l2, 0x30);  // cold
                u64 t5 = (u64)(l0 - 0x30ull);  // cold
                if (l0 != 0x30ull) {  // cold
                    u64 nl0 = t5;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x30);  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x30);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m4 = r3;  // cold
                    m6 = t5;  // cold
                    break;
                }
            }
            u64 v9 = At<u64>(locC, 0x24);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            m12 = v10;  // cold
            m11 = m4;  // cold
            m13 = m6;  // cold
        } else {
            m12 = v7;  // cold
            m11 = r2;  // cold
            m13 = a2;  // cold
        }
        u64 m29;  // cold
        if (m12 != 0) {  // cold
            u64 v11 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v12 = At<u64>(G_710182C348, 0);  // cold
            u64 t6 = (u64)(m12 - v12);  // cold
            u64 t7 = (u64)(t6 >> 17);  // cold
            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t9 = (u64)((u8*)v11) + t8;  // cold
            u64 v13 = At<u64>((void*)t9, 0x0);  // cold
            u64 v14 = At<u64>(G_710182C368, 0);  // cold
            u64 t10 = (u64)((v13 == 0x0ull) ? v14 : v13);  // cold
            u64 m21;  // cold
            if (t10 == 0) {  // cold
                m21 = t10;  // cold
            } else {
                u64 v15 = At<u64>((void*)t10, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x30);  // cold
                u64 r4 = ((u64 (*)(u64, u64))v16)(t10, m12);  // cold
                m21 = r4;  // cold
            }
            m29 = m21;  // cold
        } else {
            m29 = m11;  // cold
        }
        u64 v17 = At<u64>(locC, 0x24);  // cold
        At<u64>((void*)v17, 0x8) = r2;  // cold
        At<u32>((void*)v17, 0x4) = t0;  // cold
        m37 = m29;  // cold
        m39 = m13;  // cold
    } else {
        m37 = r1;
        m39 = a2;
    }
    u64 v18 = At<u64>(a3, 0x0);
    u64 v19 = At<u64>(a3, 0x8);
    u32 v20 = (u32)self->mUnk1C;
    u32 v21 = self->mUnk18;
    u64 t11 = (u64)((u64)v20 >> 6);
    At<u64>(loc48, 0x18) = v18;
    At<u64>(loc48, 0x20) = v19;
    u32 v22 = self->mUnk00;
    u64 t12 = (u64)((u64)v20 & 0x3Full);
    At<u64>(locC, 0x4) = t12;
    At<u64>(locC, 0xC) = (u64)v20;
    At<u32>(locC, 0x0) = 0x1;
    u64 l3 = m37;
    u64 l4 = 0x0;
    u64 l5 = 0xFFFFFFFFFFFFFFFF;
    u64 l6 = (u64)t0;
    u64 l7 = m39;
    u64 l8 = 0x0;
    u64 l9 = 0x0;
    u64 l10 = (u64)v22;
    for (;;) {
    cont1:;
        u32 t13 = (u32)(((u32)l9 >> 6) & 0x3FF);
        u64 t14 = (u64)(l9 & 0x3Full);
        u64 l11 = l3;
        u64 l12 = l4;
        u64 l13 = l5;
        u64 l14 = l6;
        u64 l15 = l10;
        for (;;) {
            u64 t15 = (u64)(l8 << 4);
            u64 m51;
            u64 m58;
            u32 m52;
            if (l8 >= l15) {
                m51 = 0x0;  // cold
                goto tail0;  // cold
            }
            {
                u64 v23 = self->mUnk08;
                u64 t16 = (u64)((u8*)v23) + t15;
                u64 v24 = At<u64>((void*)t16, 0x0);
                if (v24 == 0) {
                    m51 = v24;  // cold
                    goto tail0;  // cold
                }
                u32 v25 = (u32)At<u8>((void*)v24, 0x2C);
                u32 t17 = (u32)((u32)l9 & 0x3Fu);
                u32 t18 = (u32)((u32)l9 + v25);
                u32 t19 = (u32)(t18 & 0xFFFFu);
                u32 t20 = (u32)(t19 - 0x1u);
                u32 t21 = (u32)(t19 + 0x3Eu);
                u32 t22 = (u32)(((s32)t19 < (s32)0x1u) ? t21 : t20);
                u32 t23 = (u32)((s32)t22 >> 6);
                u64 m45;
                if (t13 != (u32)(u16)t23) {
                    u64 t24 = (u64)((loc48 + 0x18)) + ((u64)(u32)t13 << 3);  // cold
                    u64 v26 = At<u64>((void*)t24, 0x0);  // cold
                    u32 t25 = (u32)(0x40u - (u32)l9);  // cold
                    u64 t26 = (u64)((loc48 + 0x18)) + ((u64)(u32)t23 << 3);  // cold
                    u64 v27 = At<u64>((void*)t26, 0x0);  // cold
                    u64 t27 = (u64)(l13 << ((u64)t25 & 63));  // cold
                    u64 t28 = (u64)(l13 << ((u64)t18 & 63));  // cold
                    u64 t29 = (u64)(~t27);  // cold
                    u64 t30 = (u64)(t29 << ((u64)t17 & 63));  // cold
                    u64 t31 = (u64)(v27 & ~ t28);  // cold
                    u64 t32 = (u64)(v26 & t30);  // cold
                    u64 t33 = (u64)(t31 << ((u64)t25 & 63));  // cold
                    u64 t34 = (u64)(t32 >> ((u64)t17 & 63));  // cold
                    u64 t35 = (u64)(t33 | t34);  // cold
                    m45 = t35;  // cold
                } else {
                    u64 t36 = (u64)((loc48 + 0x18)) + ((u64)(u32)t13 << 3);
                    u64 v28 = At<u64>((void*)t36, 0x0);
                    u64 t37 = (u64)(l13 << ((u64)v25 & 63));
                    u64 t38 = (u64)(~t37);
                    u64 t39 = (u64)(t38 << ((u64)t17 & 63));
                    u64 t40 = (u64)(v28 & t39);
                    u64 t41 = (u64)(t40 >> ((u64)t17 & 63));
                    m45 = t41;
                }
                u32 t42 = (u32)((u32)m45 & 0xFFFFu);
                m58 = v24;
                m52 = t42;
                goto tail1;
            }
            tail0:;
            {
                m58 = m51;
                m52 = 0xFFFF;
            }
            tail1:;
            u64 m66;
            u64 m73;
            u32 m67;
            if ((u64)v21 >= l15) {
                m66 = 0x0;  // cold
                goto tail2;  // cold
            }
            {
                u64 v29 = self->mUnk08;
                u64 t43 = (u64)((u64)v21 << 4);
                u64 t44 = (u64)((u8*)v29) + t43;
                u64 v30 = At<u64>((void*)t44, 0x0);
                if (v30 == 0) {
                    m66 = v30;  // cold
                    goto tail2;  // cold
                }
                u32 v31 = (u32)At<u8>((void*)v30, 0x2C);
                u64 v32 = At<u64>(locC, 0xC);
                u32 t45 = (u32)((u32)v32 + v31);
                u32 t46 = (u32)(t45 & 0xFFFFu);
                u32 t47 = (u32)(t46 - 0x1u);
                u32 t48 = (u32)(t46 + 0x3Eu);
                u32 t49 = (u32)(((s32)t46 < (s32)0x1u) ? t48 : t47);
                u32 t50 = (u32)((s32)t49 >> 6);
                u64 m59;
                if ((u32)t11 != (u32)(u16)t50) {
                    u64 v33 = At<u64>(locC, 0x4);  // cold
                    u64 v34 = At<u64>(locC, 0xC);  // cold
                    u64 t51 = (u64)((loc48 + 0x18)) + (t11 << 3);  // cold
                    u64 v35 = At<u64>((void*)t51, 0x0);  // cold
                    u64 t52 = (u64)(l13 << ((u64)t45 & 63));  // cold
                    u64 t53 = (u64)((loc48 + 0x18)) + ((u64)(u32)t50 << 3);  // cold
                    u64 v36 = At<u64>((void*)t53, 0x0);  // cold
                    u32 t54 = (u32)(0x40u - (u32)v34);  // cold
                    u64 t55 = (u64)(v36 & ~ t52);  // cold
                    u64 t56 = (u64)(l13 << ((u64)t54 & 63));  // cold
                    u64 t57 = (u64)(t55 << ((u64)t54 & 63));  // cold
                    u64 t58 = (u64)(~t56);  // cold
                    u64 t59 = (u64)(t58 << (v33 & 63));  // cold
                    u64 t60 = (u64)(v35 & t59);  // cold
                    u64 t61 = (u64)(t60 >> (v33 & 63));  // cold
                    u64 t62 = (u64)(t57 | t61);  // cold
                    m59 = t62;  // cold
                } else {
                    u64 t63 = (u64)(l13 << ((u64)v31 & 63));
                    u64 v37 = At<u64>(locC, 0x4);
                    u64 t64 = (u64)(~t63);
                    u64 t65 = (u64)((loc48 + 0x18)) + (t11 << 3);
                    u64 v38 = At<u64>((void*)t65, 0x0);
                    u64 t66 = (u64)(t64 << (v37 & 63));
                    u64 t67 = (u64)(v38 & t66);
                    u64 t68 = (u64)(t67 >> (v37 & 63));
                    m59 = t68;
                }
                u32 t69 = (u32)((u32)m59 & 0xFFFFu);
                m73 = v30;
                m67 = t69;
                goto tail3;
            }
            tail2:;
            {
                m73 = m66;
                m67 = 0xFFFF;
            }
            tail3:;
            if (m58 != m73) {
                goto tail4;
            } else {
                if (m52 == m67) {
                    goto brk1;  // cold
                } else {
                    goto tail4;
                }
            }
            tail4:;
            {
                u64 v39 = self->mUnk08;
                u64 t70 = (u64)((u8*)v39) + t15;
                u64 v40 = At<u64>((void*)t70, 0x0);
                u32 v41 = (u32)At<u8>((void*)v40, 0x2C);
                u32 t71 = (u32)((u32)l9 + v41);
                u32 t72 = (u32)(t71 & 0xFFFFu);
                u32 t73 = (u32)(t72 - 0x1u);
                u32 t74 = (u32)(t72 + 0x3Eu);
                u32 t75 = (u32)(((s32)t72 < (s32)0x1u) ? t74 : t73);
                u32 t76 = (u32)((s32)t75 >> 6);
                u64 m77;
                if (t13 != (u32)(u16)t76) {
                    u64 t77 = (u64)((loc48 + 0x18)) + ((u64)t13 << 3);  // cold
                    u64 v42 = At<u64>((void*)t77, 0x0);  // cold
                    u32 t78 = (u32)(0x40u - (u32)l9);  // cold
                    u64 t79 = (u64)((loc48 + 0x18)) + ((u64)(u32)t76 << 3);  // cold
                    u64 v43 = At<u64>((void*)t79, 0x0);  // cold
                    u64 t80 = (u64)(l13 << ((u64)t78 & 63));  // cold
                    u64 t81 = (u64)(l13 << ((u64)t71 & 63));  // cold
                    u64 t82 = (u64)(~t80);  // cold
                    u64 t83 = (u64)(t82 << (t14 & 63));  // cold
                    u64 t84 = (u64)(v43 & ~ t81);  // cold
                    u64 t85 = (u64)(v42 & t83);  // cold
                    u64 t86 = (u64)(t84 << ((u64)t78 & 63));  // cold
                    u64 t87 = (u64)(t85 >> (t14 & 63));  // cold
                    u64 t88 = (u64)(t86 | t87);  // cold
                    m77 = t88;  // cold
                } else {
                    u64 t89 = (u64)((loc48 + 0x18)) + ((u64)t13 << 3);
                    u64 v44 = At<u64>((void*)t89, 0x0);
                    u64 t90 = (u64)(l13 << ((u64)v41 & 63));
                    u64 t91 = (u64)(~t90);
                    u64 t92 = (u64)(t91 << (t14 & 63));
                    u64 t93 = (u64)(v44 & t92);
                    u64 t94 = (u64)(t93 >> (t14 & 63));
                    m77 = t94;
                }
                u64 v45 = At<u64>((void*)v40, 0x0);
                u64 v46 = At<u64>(locC, 0x1C);
                u64 v47 = At<u64>(locC, 0x24);
                u64 v48 = At<u64>(locC, 0x14);
                u64 v49 = At<u64>((void*)v45, 0x40);
                u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64))v49)(v40, v47, m77, v48, v46);
                if ((((u32)r5 >> 0) & 1) == 0) {
                    At<u32>(locC, 0x0) = 0x0;  // cold
                }
                u32 v50 = self->mUnk00;
                if (l8 >= (u64)v50) {
                    u64 nl11 = r5;
                    u64 nl14 = t15;
                    u64 nl15 = (u64)v50;
                    l11 = nl11;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    u64 v51 = self->mUnk08;
                    u64 t95 = (u64)((u8*)v51) + t15;
                    u64 v52 = At<u64>((void*)t95, 0x0);
                    if (v52 != 0) {
                        u32 v53 = (u32)At<u8>((void*)v52, 0x2C);  // cold
                        u32 t96 = (u32)((u32)l9 + v53);  // cold
                        u64 nl3 = r5;  // cold
                        u64 nl5 = l13;  // cold
                        u64 nl6 = t15;  // cold
                        u64 nl7 = (u64)t13;  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x1);  // cold
                        u64 nl9 = (u64)t96;  // cold
                        u64 nl10 = (u64)v50;  // cold
                        l3 = nl3;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        l8 = nl8;  // cold
                        l9 = nl9;  // cold
                        l10 = nl10;  // cold
                        goto cont1;  // cold
                    } else {
                        u64 nl11 = r5;
                        u64 nl14 = t15;
                        u64 nl15 = (u64)v50;
                        l11 = nl11;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    }
                }
            }
        }
    }
    brk1:;
    u32 v54 = At<u32>(locC, 0x0);
    u32 t97 = (u32)(v54 & 0x1u);
    return t97;
}
