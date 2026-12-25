// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjC0C80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 InitC0C80(ObjC0C80* self, u8* a1, u8* a2);

// 0x71000C0C80
u64 InitC0C80(ObjC0C80* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a1, 0x18);
    u32 v1 = self->mUnk00;
    u64 t0 = (u64)((u64)v0 + 0x1Full);
    u64 t1 = (u64)(s32)v1;
    u64 t2 = (u64)(t0 + (u64)(s32)v1);
    u64 t3 = (u64)(t2 >> 5);
    self->mUnk04 = (u32)t3;
    u64 t4 = (u64)(t1 + 0x1ull);
    u64 m9;
    if (((s32)v1 >= (s32)0x1u) ? t4 <= (u64)v1 : 0) {
        u64 t5 = (u64)((u64)v0 - 0x1ull);  // cold
        u64 m2;  // cold
        u64 l0 = (u64)v1;  // cold
        u64 l1 = 0x0;  // cold
        for (;;) {  // cold
            u32 t6 = (u32)((u32)t5 + (u32)l0);  // cold
            u64 t7 = (u64)((u64)((u64)l0 - 0x1) >> 3);  // cold
            u64 t8 = (u64)((u64)((u64)l0 - 0x1) + (u64)v0);  // cold
            u32 t9 = (u32)(0x1u << (t6 & 31));  // cold
            u64 t10 = (u64)(t7 & 0x1FFFFFFFFFFFFFFCull);  // cold
            u64 t11 = (u64)(t8 >> 3);  // cold
            u64 t12 = (u64)((u8*)self + 0x8) + t10;  // cold
            u32 v2 = At<u32>((void*)t12, 0x0);  // cold
            u64 t13 = (u64)(t11 & 0x1FFFFFFFFFFFFFFCull);  // cold
            u32 t14 = (u32)(v2 >> ((u32)(u64)((u64)l0 - 0x1) & 31));  // cold
            u32 m0;  // cold
            u32 m1;  // cold
            if (((t14 >> 0) & 1) != 0) {  // cold
                u64 t15 = (u64)((u8*)self + 0x8) + t13;  // cold
                u32 v3 = At<u32>((void*)t15, 0x0);  // cold
                u32 t16 = (u32)(v3 | t9);  // cold
                m0 = t16;  // cold
                m1 = v3;  // cold
            } else {
                u64 t17 = (u64)((u8*)self + 0x8) + t13;  // cold
                u32 v4 = At<u32>((void*)t17, 0x0);  // cold
                u32 t18 = (u32)(v4 & ~ t9);  // cold
                m0 = t18;  // cold
                m1 = v4;  // cold
            }
            u64 t19 = (u64)((u8*)self + 0x8) + t13;  // cold
            At<u32>((void*)t19, 0x0) = m0;  // cold
            if ((u64)((u64)l0 - 0x1) < t4) {  // cold
                m2 = t13;  // cold
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 - 0x1);  // cold
                u64 nl1 = (u64)m1;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
        m9 = m2;  // cold
    } else {
        m9 = 0x0;
    }
    u32 t20 = (u32)(v0 + v1);
    u64 t21 = (u64)((u64)v0 + t1);
    self->mUnk00 = t20;
    u64 m180;
    u64 m189;
    u64 m193;
    if (t21 != (u64)(s32)t20) {
        if (!(v0 == 0)) {  // cold
            u64 l2 = (u64)v0;  // cold
            u64 l3 = (u64)t20;  // cold
            u64 l4 = t1;  // cold
            for (;;) {  // cold
                u64 t22 = (u64)(l4 >> 5);  // cold
                u32 t23 = (u32)(0x1u << ((u32)l4 & 31));  // cold
                u64 t24 = (u64)((u64)(u64)self + (t22 << 2));  // cold
                u64 t25 = (u64)(l2 - 0x1ull);  // cold
                u32 v5 = At<u32>((void*)t24, 0x8);  // cold
                u32 t26 = (u32)(v5 & ~ t23);  // cold
                At<u32>((void*)t24, 0x8) = t26;  // cold
                if (l2 == 0x1ull) {  // cold
                    break;
                } else {
                    u64 nl2 = t25;  // cold
                    u64 nl3 = t24;  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x1);  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                }
            }
        }
        m180 = (u64)(u64)self;  // cold
        m189 = m9;  // cold
        m193 = (u64)v1;  // cold
    } else {
        u64 t27 = (u64)(t1 & 0x1Full);
        u64 m25;
        u64 m26;
        if ((u64)(t1 & 0x1Full) == 0) {
            m25 = t1;
            m26 = t0;
        } else {
            u64 t28 = (u64)(0x20ull - t27);
            u64 t29 = (u64)((t28 < (u64)v0) ? t28 : (u64)v0);
            u32 t30 = (u32)(0xFFFFFFFFu << ((u32)t29 & 31));
            u64 t31 = (u64)(t0 - t29);
            u32 t32 = (u32)(~t30);
            u32 t33 = (u32)(t32 << ((u32)t27 & 31));
            u64 t34 = (u64)(t1 >> 5);
            u64 t35 = (u64)(t29 + t1);
            u64 t36 = (u64)((u64)(u64)self + (t34 << 2));
            u32 v6 = At<u32>((void*)t36, 0x8);
            u32 t37 = (u32)(v6 & ~ t33);
            At<u32>((void*)t36, 0x8) = t37;
            m25 = t35;
            m26 = t31;
        }
        u64 t38 = (u64)(m25 >> 5);
        u64 t39 = (u64)((u64)(u64)self + (t38 << 2));
        u64 t40 = (u64)(t39 + 0x8ull);
        u64 t41 = (u64)(m26 >> 3);
        u64 t42 = (u64)(t41 & 0x1FFFFFFFFFFFFFFCull);
        u64 m120;
        u64 m131;
        u64 m150;
        u64 m159;
        u64 m133;
        u64 m163;
        if (!(t42 > 0x1Full)) {
            m120 = t40;
            m131 = t42;
            m133 = (u64)v1;
            goto tail0;
        }
        {
            u32 t43 = (u32)((u32)t41 | (u32)t40);
            At<u64>(frame, 0x0) = t42;
            At<u64>(frame, 0x8) = (u64)v1;
            u64 m90;
            u64 m99;
            u64 m103;
            if ((u64)((u64)t43 & 0x1Cull) == 0) {
                u64 v7 = At<u64>(frame, 0x8);
                u64 t44 = (u64)(m26 >> 5);
                u64 t45 = (u64)(-(t44 << 2));
                u64 l5 = t40;
                u64 l6 = t45;
                for (;;) {
                    At<u64>((void*)l5, 0x10) = 0x0;
                    At<u64>((void*)l5, 0x18) = 0x0;
                    u64 t46 = (u64)(l6 + 0x20ull);
                    At<u64>((void*)l5, 0x0) = 0x0;
                    At<u64>((void*)l5, 0x8) = 0x0;
                    if ((u64)(l6 + 0x20ull) != 0) {
                        u64 nl5 = (u64)((u64)l5 + 0x20);
                        u64 nl6 = t46;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                m90 = (u64)((u64)l5 + 0x20);
                m99 = m9;
                m103 = v7;
            } else {
                u64 t47 = (u64)(t40 + 0x1Full);
                u64 t48 = (u64)(t47 & 0xFFFFFFFFFFFFFFE0ull);
                u64 t49 = (u64)(t48 - t40);
                u64 m36;
                u64 m45;
                if (t48 == t40) {
                    m36 = t40;
                    m45 = m9;
                } else {
                    u64 r0 = Fn_memset(t40, 0x0, t49);
                    m36 = r0;
                    m45 = 0x0;
                }
                u64 v8 = At<u64>(frame, 0x0);
                u64 t50 = (u64)(v8 - t49);
                u64 t51 = (u64)(t50 & 0xFFFFFFFFFFFFFFE0ull);
                u64 m63;
                u64 m72;
                if ((u64)(t50 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
                    m63 = m36;
                    m72 = m45;
                } else {
                    u64 t52 = (u64)(t50 & 0xFFFFFFFFFFFFFFE0ull);
                    u64 r1 = Fn_memset(t48, 0x0, t52);
                    m63 = r1;
                    m72 = 0x0;
                }
                u64 t53 = (u64)(t50 & 0x1Full);
                u64 v9 = At<u64>(frame, 0x8);
                if (!((u64)(t50 & 0x1Full) == 0)) {
                    u64 t54 = (u64)(t51 + t48);
                    m120 = t54;
                    m131 = t53;
                    m133 = v9;
                    goto tail0;
                }
                m90 = m63;
                m99 = m72;
                m103 = v9;
            }
            m150 = m90;
            m159 = m99;
            m163 = m103;
            goto tail1;
        }
        tail0:;
        {
            u64 r2 = Fn_memset(m120, 0x0, m131);
            m150 = r2;
            m159 = 0x0;
            m163 = m133;
        }
        tail1:;
        m180 = m150;
        m189 = m159;
        m193 = m163;
    }
    u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m238;
    if ((u32)v10 == 0) {
        m238 = m180;
    } else {
        u64 v11 = At<u64>(a2, 0x0);
        u64 t55 = (u64)(v10 << 4);
        u64 v12 = At<u64>(a1, 0x8);
        u32 v13 = (u32)At<u16>(a2, 0xC);
        u32 v14 = At<u32>(a2, 0x8);
        u32 m227;
        u64 l7 = m180;
        u64 l8 = (u64)v13;
        u64 l9 = t55;
        u64 l10 = (u64)v14;
        u64 l11 = m189;
        u64 l12 = m193;
        u64 l13 = v12;
        for (;;) {
            u64 t56 = (u64)(l10 << 4);
            u64 m211;
            if (v11 == 0) {
                goto tail2;
            }
            {
                u64 v15 = At<u64>((void*)v11, 0x0);
                u32 v16 = At<u32>((void*)v15, 0x0);
                if (l10 >= (u64)v16) {
                    goto tail2;
                }
                u64 v17 = At<u64>((void*)v15, 0x8);
                u64 t57 = (u64)((u8*)v17) + t56;
                u64 v18 = At<u64>((void*)t57, 0x0);
                if (v18 == 0) {
                    goto tail2;
                }
                u32 v19 = (u32)At<u8>((void*)v18, 0x2C);
                u32 t58 = (u32)(((u32)l8 >> 6) & 0x3FF);
                u32 t59 = (u32)((u32)l8 + v19);
                u32 t60 = (u32)(t59 & 0xFFFFu);
                u32 t61 = (u32)(t60 - 0x1u);
                u32 t62 = (u32)(t60 + 0x3Eu);
                u32 t63 = (u32)(((s32)t60 < (s32)0x1u) ? t62 : t61);
                u32 t64 = (u32)((s32)t63 >> 6);
                u32 t65 = (u32)((u32)l8 & 0x3Fu);
                u64 m204;
                if (t58 != (u32)(u16)t64) {
                    u64 t66 = (u64)&((u64*)(v11 + 0x8))[(u64)(u32)t58];  // cold
                    u64 v20 = At<u64>((void*)t66, 0x0);  // cold
                    u32 t67 = (u32)(0x40u - (u32)l8);  // cold
                    u64 t68 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t59 & 63));  // cold
                    u64 t69 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t67 & 63));  // cold
                    u64 t70 = (u64)(~t69);  // cold
                    u64 t71 = (u64)(t70 << ((u64)t65 & 63));  // cold
                    u64 t72 = (u64)(v20 & t71);  // cold
                    u64 t73 = (u64)(t72 >> ((u64)t65 & 63));  // cold
                    u64 t74 = (u64)&((u64*)(v11 + 0x8))[(u64)(u32)t64];  // cold
                    u64 v21 = At<u64>((void*)t74, 0x0);  // cold
                    u64 t75 = (u64)(v21 & ~ t68);  // cold
                    u64 t76 = (u64)(t75 << ((u64)t67 & 63));  // cold
                    u64 t77 = (u64)(t76 | t73);  // cold
                    m204 = t77;  // cold
                } else {
                    u64 t78 = (u64)&((u64*)(v11 + 0x8))[(u64)(u32)t58];
                    u64 v22 = At<u64>((void*)t78, 0x0);
                    u64 t79 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v19 & 63));
                    u64 t80 = (u64)(~t79);
                    u64 t81 = (u64)(t80 << ((u64)t65 & 63));
                    u64 t82 = (u64)(v22 & t81);
                    u64 t83 = (u64)(t82 >> ((u64)t65 & 63));
                    m204 = t83;
                }
                m211 = m204;
                goto tail4;
            }
            tail2:;
            {
                m211 = 0xFFFF;
            }
            tail4:;
            u32 t84 = (u32)((u32)l12 + (u32)(u16)(u32)m211);
            u32 t85 = (u32)(t84 >> 5);
            u32 t86 = (u32)(0x1u << (t84 & 31));
            u64 t87 = (u64)&((f32*)((u8*)self + 0x8))[(u64)(u32)t85];
            u32 v23 = At<u32>((void*)t87, 0x0);
            u32 t88 = (u32)(t86 | v23);
            u64 t89 = (u64)&((f32*)((u8*)self + 0x8))[(u64)(u32)t85];
            At<u32>((void*)t89, 0x0) = t88;
            u32 m222;
            u64 m223;
            u64 m224;
            if (v11 == 0) {
                m222 = t85;
                m223 = l8;
                m224 = l10;
            } else {
                u64 v24 = At<u64>((void*)v11, 0x0);
                u32 v25 = At<u32>((void*)v24, 0x0);
                u64 m218;
                u64 m219;
                if (l10 >= (u64)v25) {
                    m218 = l8;
                    m219 = l10;
                } else {
                    u64 v26 = At<u64>((void*)v24, 0x8);
                    u64 t90 = (u64)((u8*)v26) + t56;
                    u64 v27 = At<u64>((void*)t90, 0x0);
                    u64 m215;
                    u64 m216;
                    if (v27 == 0) {
                        m215 = l8;
                        m216 = l10;
                    } else {
                        u32 v28 = (u32)At<u8>((void*)v27, 0x2C);
                        u32 t91 = (u32)((u32)l8 + v28);
                        m215 = (u64)t91;
                        m216 = (u64)((u64)l10 + 0x1);
                    }
                    m218 = m215;
                    m219 = m216;
                }
                m222 = v25;
                m223 = m218;
                m224 = m219;
            }
            u64 v29 = At<u64>((void*)l13, 0x0);
            u64 t92 = (u64)(l9 - 0x10ull);
            u32 v30 = At<u32>((void*)v29, 0x24);
            u32 t93 = (u32)(v30 + (u32)l12);
            if (l9 != 0x10ull) {
                u64 nl7 = (u64)m222;
                u64 nl8 = m223;
                u64 nl9 = t92;
                u64 nl10 = m224;
                u64 nl11 = (u64)v30;
                u64 nl12 = (u64)t93;
                u64 nl13 = (u64)((u64)l13 + 0x10);
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m227 = m222;
                break;
            }
        }
        m238 = (u64)m227;
    }
    return m238;
}
