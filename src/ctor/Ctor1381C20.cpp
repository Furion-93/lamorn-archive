// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1381C20 {
    u8 mData[1];
};

u64 Fn_7101381C20(Obj1381C20* self, u64 a1, u64 a2) __asm__("Fn_7101381C20");

// 0x7101381C20
u64 Fn_7101381C20(Obj1381C20* self, u64 a1, u64 a2) {
    u64 m45;
    if ((u64)(u64)self == 0) {
        u64 t0 = (u64)((u64)a2 + 0x27D4EB2F165667C5ull);
        m45 = t0;
    } else {
        u64 m10;
        void* m9;
        if ((u64)a1 < 0x20ull) {
            u64 t1 = (u64)((u64)a2 + 0x27D4EB2F165667C5ull);
            m10 = t1;
            m9 = self;
        } else {
            u64 t2 = (u64)((u64)(u64)self + (u64)a1);
            u64 t3 = (u64)(t2 - 0x1Full);
            u64 t4 = (u64)((u64)a2 + 0x60EA27EEADC0B5D6ull);
            u64 t5 = (u64)((u64)a2 + 0xC2B2AE3D27D4EB4Full);
            u64 t6 = (u64)((u64)a2 + 0x61C8864E7A143579ull);
            u64 m0;
            u64 m2;
            u64 m6;
            u64 m1;
            u64 m7;
            u64 m3;
            u64 m5;
            u64 m4;
            u64 l0 = (u64)(u64)self;
            u64 l1 = t4;
            u64 l2 = t6;
            u64 l3 = t5;
            u64 l4 = a2;
            for (;;) {
                u64 v0 = At<u64>((void*)l0, 0x0);
                u64 v1 = At<u64>((void*)l0, 0x8);
                u64 t7 = (u64)(l3 + v1 * 0xC2B2AE3D27D4EB4Full);
                u64 v2 = At<u64>((void*)l0, 0x10);
                u64 v3 = At<u64>((void*)l0, 0x18);
                u64 t8 = (u64)(l1 + v0 * 0xC2B2AE3D27D4EB4Full);
                u64 t9 = (u64)(l4 + v2 * 0xC2B2AE3D27D4EB4Full);
                u64 t10 = (u64)(l2 + v3 * 0xC2B2AE3D27D4EB4Full);
                u64 t11 = (u64)((t8 >> 33) | (t8 << ((64 - 33) & 63)));
                u64 t12 = (u64)((t7 >> 33) | (t7 << ((64 - 33) & 63)));
                u64 t13 = (u64)(t11 * 0x9E3779B185EBCA87ull);
                u64 t14 = (u64)(t12 * 0x9E3779B185EBCA87ull);
                u64 t15 = (u64)((t9 >> 33) | (t9 << ((64 - 33) & 63)));
                u64 t16 = (u64)((t10 >> 33) | (t10 << ((64 - 33) & 63)));
                u64 t17 = (u64)(t15 * 0x9E3779B185EBCA87ull);
                u64 t18 = (u64)(t16 * 0x9E3779B185EBCA87ull);
                if ((u64)(u64)((u8*)l0 + 0x20) < t3) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                    u64 nl1 = t13;
                    u64 nl2 = t18;
                    u64 nl3 = t14;
                    u64 nl4 = t17;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m0 = t13;
                    m2 = t14;
                    m6 = t17;
                    m1 = t18;
                    m7 = t11;
                    m3 = t12;
                    m5 = t15;
                    m4 = t16;
                    break;
                }
            }
            u64 t19 = (u64)((m0 >> 63) | (m0 << ((64 - 63) & 63)));
            u64 t20 = (u64)((m2 >> 57) | (m2 << ((64 - 57) & 63)));
            u64 t21 = (u64)(t20 + t19);
            u64 t22 = (u64)((m6 >> 52) | (m6 << ((64 - 52) & 63)));
            u64 t23 = (u64)((m1 >> 46) | (m1 << ((64 - 46) & 63)));
            u64 t24 = (u64)(t22 + t23);
            u64 t25 = (u64)(t21 + t24);
            u64 t26 = (u64)(m7 * 0xDEF35B010F796CA9ull);
            u64 t27 = (u64)(m3 * 0xDEF35B010F796CA9ull);
            u64 t28 = (u64)((t26 >> 33) | (t26 << ((64 - 33) & 63)));
            u64 t29 = (u64)((t27 >> 33) | (t27 << ((64 - 33) & 63)));
            u64 t30 = (u64)(t28 * 0x9E3779B185EBCA87ull);
            u64 t31 = (u64)(t29 * 0x9E3779B185EBCA87ull);
            u64 t32 = (u64)(t25 ^ t30);
            u64 t33 = (u64)(0x85EBCA77C2B2AE63ull + t32 * 0x9E3779B185EBCA87ull);
            u64 t34 = (u64)(t33 ^ t31);
            u64 t35 = (u64)(m5 * 0xDEF35B010F796CA9ull);
            u64 t36 = (u64)(m4 * 0xDEF35B010F796CA9ull);
            u64 t37 = (u64)(0x85EBCA77C2B2AE63ull + t34 * 0x9E3779B185EBCA87ull);
            u64 t38 = (u64)((t35 >> 33) | (t35 << ((64 - 33) & 63)));
            u64 t39 = (u64)(t38 * 0x9E3779B185EBCA87ull);
            u64 t40 = (u64)((t36 >> 33) | (t36 << ((64 - 33) & 63)));
            u64 t41 = (u64)(t40 * 0x9E3779B185EBCA87ull);
            u64 t42 = (u64)(t37 ^ t39);
            u64 t43 = (u64)(0x85EBCA77C2B2AE63ull + t42 * 0x9E3779B185EBCA87ull);
            u64 t44 = (u64)(t43 ^ t41);
            u64 t45 = (u64)(0x85EBCA77C2B2AE63ull + t44 * 0x9E3779B185EBCA87ull);
            m10 = t45;
            m9 = (u8*)l0 + 0x20;
        }
        u64 t46 = (u64)((u64)a1 & 0x1Full);
        u64 t47 = (u64)(m10 + (u64)a1);
        u64 m18;
        void* m16;
        u64 m17;
        if (t46 < 0x8ull) {
            m18 = t46;
            m16 = m9;
            m17 = t47;
        } else {
            u64 m14;
            u64 l5 = (u64)(u64)m9;
            u64 l6 = t47;
            u64 l7 = t46;
            for (;;) {
                u64 v4 = At<u64>((void*)l5, 0x0);
                u64 t48 = (u64)(v4 * 0xC2B2AE3D27D4EB4Full);
                u64 t49 = (u64)((t48 >> 33) | (t48 << ((64 - 33) & 63)));
                u64 t50 = (u64)(t49 * 0x9E3779B185EBCA87ull);
                u64 t51 = (u64)(t50 ^ l6);
                u64 t52 = (u64)((t51 >> 37) | (t51 << ((64 - 37) & 63)));
                u64 t53 = (u64)(0x85EBCA77C2B2AE63ull + t52 * 0x9E3779B185EBCA87ull);
                if ((u64)(u64)((u8*)l7 - 0x8) > 0x7ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    u64 nl6 = t53;
                    u64 nl7 = (u64)(u64)(u8*)l7 - 0x8;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m14 = t53;
                    break;
                }
            }
            m18 = (u64)(u64)(u8*)l7 - 0x8;
            m16 = (u8*)l5 + 0x8;
            m17 = m14;
        }
        u64 t54 = (u64)(m18 - 0x4ull);
        u64 m21;
        void* m19;
        u64 m20;
        if (m18 < 0x4ull) {
            m21 = m18;
            m19 = m16;
            m20 = m17;
        } else {
            u32 v5 = At<u32>((void*)m16, 0x0);
            u64 t55 = (u64)((u64)v5 * 0x9E3779B185EBCA87ull);
            u64 t56 = (u64)(t55 ^ m17);
            u64 t57 = (u64)((t56 >> 41) | (t56 << ((64 - 41) & 63)));
            u64 t58 = (u64)(0x165667B19E3779F9ull + t57 * 0xC2B2AE3D27D4EB4Full);
            m21 = t54;
            m19 = (u8*)m16 + 0x4;
            m20 = t58;
        }
        u64 m41;
        if (m21 == 0) {
            m41 = m20;
        } else {
            u64 m37;
            if ((((u32)m21 >> 0) & 1) != 0) {
                u32 v6 = (u32)At<u8>((void*)m19, 0x0);
                u64 t59 = (u64)((u64)v6 * 0x27D4EB2F165667C5ull);
                u64 t60 = (u64)(t59 ^ m20);
                u64 t61 = (u64)((t60 >> 53) | (t60 << ((64 - 53) & 63)));
                u64 t62 = (u64)(t61 * 0x9E3779B185EBCA87ull);
                u64 m26;
                if (m21 == 0x1ull) {
                    m26 = t62;
                } else {
                    u64 m22;
                    u64 l8 = (u64)(u64)(u8*)m19 + 0x1;
                    u64 l9 = t62;
                    u64 l10 = (u64)(u64)(u8*)m21 - 0x1;
                    for (;;) {
                        u32 v7 = (u32)At<u8>((void*)l8, 0x0);
                        u64 t63 = (u64)(l10 - 0x2ull);
                        u64 t64 = (u64)((u64)v7 * 0x27D4EB2F165667C5ull);
                        u64 t65 = (u64)(t64 ^ l9);
                        u32 v8 = (u32)At<u8>((void*)l8, 0x1);
                        u64 t66 = (u64)((t65 >> 53) | (t65 << ((64 - 53) & 63)));
                        u64 t67 = (u64)(t66 * 0x9E3779B185EBCA87ull);
                        u64 t68 = (u64)((u64)v8 * 0x27D4EB2F165667C5ull);
                        u64 t69 = (u64)(t68 ^ t67);
                        u64 t70 = (u64)((t69 >> 53) | (t69 << ((64 - 53) & 63)));
                        u64 t71 = (u64)(t70 * 0x9E3779B185EBCA87ull);
                        if (l10 != 0x2ull) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x2;
                            u64 nl9 = t71;
                            u64 nl10 = t63;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m22 = t71;
                            break;
                        }
                    }
                    m26 = m22;
                }
                m37 = m26;
            } else {
                u64 m33;
                if (m21 != 0x1ull) {
                    u64 m29;
                    u64 l11 = (u64)(u64)m19;
                    u64 l12 = m20;
                    u64 l13 = m21;
                    for (;;) {
                        u32 v9 = (u32)At<u8>((void*)l11, 0x0);
                        u64 t72 = (u64)(l13 - 0x2ull);
                        u64 t73 = (u64)((u64)v9 * 0x27D4EB2F165667C5ull);
                        u64 t74 = (u64)(t73 ^ l12);
                        u32 v10 = (u32)At<u8>((void*)l11, 0x1);
                        u64 t75 = (u64)((t74 >> 53) | (t74 << ((64 - 53) & 63)));
                        u64 t76 = (u64)(t75 * 0x9E3779B185EBCA87ull);
                        u64 t77 = (u64)((u64)v10 * 0x27D4EB2F165667C5ull);
                        u64 t78 = (u64)(t77 ^ t76);
                        u64 t79 = (u64)((t78 >> 53) | (t78 << ((64 - 53) & 63)));
                        u64 t80 = (u64)(t79 * 0x9E3779B185EBCA87ull);
                        if (l13 != 0x2ull) {
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x2;
                            u64 nl12 = t80;
                            u64 nl13 = t72;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m29 = t80;
                            break;
                        }
                    }
                    m33 = m29;
                } else {
                    m33 = m20;
                }
                m37 = m33;
            }
            m41 = m37;
        }
        m45 = m41;
    }
    u64 t81 = (u64)(m45 ^ (m45 >> 33));
    u64 t82 = (u64)(t81 * 0xC2B2AE3D27D4EB4Full);
    u64 t83 = (u64)(t82 ^ (t82 >> 29));
    u64 t84 = (u64)(t83 * 0x165667B19E3779F9ull);
    u64 t85 = (u64)(t84 ^ (t84 >> 32));
    return t85;
}
