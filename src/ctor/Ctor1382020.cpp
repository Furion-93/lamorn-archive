// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1382020 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Get1382020(Obj1382020* self);

// 0x7101382020
u64 Get1382020(Obj1382020* self) {
    u64 v0 = self->mUnk00;
    u64 m0;
    if (v0 < 0x20ull) {
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v1 + 0x27D4EB2F165667C5ull);
        m0 = t0;
    } else {
        u64 v2 = self->mUnk08;
        u64 v3 = self->mUnk10;
        u64 v4 = self->mUnk18;
        u64 v5 = self->mUnk20;
        u64 t1 = (u64)((v2 >> 63) | (v2 << ((64 - 63) & 63)));
        u64 t2 = (u64)(v2 * 0xC2B2AE3D27D4EB4Full);
        u64 t3 = (u64)((v3 >> 57) | (v3 << ((64 - 57) & 63)));
        u64 t4 = (u64)(v3 * 0xC2B2AE3D27D4EB4Full);
        u64 t5 = (u64)((v4 >> 52) | (v4 << ((64 - 52) & 63)));
        u64 t6 = (u64)(t3 + t1);
        u64 t7 = (u64)((v5 >> 46) | (v5 << ((64 - 46) & 63)));
        u64 t8 = (u64)(t5 + t7);
        u64 t9 = (u64)((t2 >> 33) | (t2 << ((64 - 33) & 63)));
        u64 t10 = (u64)(t6 + t8);
        u64 t11 = (u64)((t4 >> 33) | (t4 << ((64 - 33) & 63)));
        u64 t12 = (u64)(t9 * 0x9E3779B185EBCA87ull);
        u64 t13 = (u64)(t11 * 0x9E3779B185EBCA87ull);
        u64 t14 = (u64)(t10 ^ t12);
        u64 t15 = (u64)(0x85EBCA77C2B2AE63ull + t14 * 0x9E3779B185EBCA87ull);
        u64 t16 = (u64)(t15 ^ t13);
        u64 t17 = (u64)(v4 * 0xC2B2AE3D27D4EB4Full);
        u64 t18 = (u64)(0x85EBCA77C2B2AE63ull + t16 * 0x9E3779B185EBCA87ull);
        u64 t19 = (u64)((t17 >> 33) | (t17 << ((64 - 33) & 63)));
        u64 t20 = (u64)(t19 * 0x9E3779B185EBCA87ull);
        u64 t21 = (u64)(t18 ^ t20);
        u64 t22 = (u64)(v5 * 0xC2B2AE3D27D4EB4Full);
        u64 t23 = (u64)(0x85EBCA77C2B2AE63ull + t21 * 0x9E3779B185EBCA87ull);
        u64 t24 = (u64)((t22 >> 33) | (t22 << ((64 - 33) & 63)));
        u64 t25 = (u64)(t24 * 0x9E3779B185EBCA87ull);
        u64 t26 = (u64)(t23 ^ t25);
        u64 t27 = (u64)(0x85EBCA77C2B2AE63ull + t26 * 0x9E3779B185EBCA87ull);
        m0 = t27;
    }
    u64 t28 = (u64)(v0 & 0x1Full);
    u64 t29 = (u64)(m0 + v0);
    u64 m6;
    void* m3;
    u64 m4;
    if (t28 < 0x8ull) {
        m6 = t28;
        m3 = (u8*)self + 0x28;
        m4 = t29;
    } else {
        u64 m1;
        u64 l0 = (u64)(u64)(u8*)self + 0x28;
        u64 l1 = t29;
        u64 l2 = t28;
        for (;;) {
            u64 v6 = At<u64>((void*)l0, 0x0);
            u64 t30 = (u64)(v6 * 0xC2B2AE3D27D4EB4Full);
            u64 t31 = (u64)((t30 >> 33) | (t30 << ((64 - 33) & 63)));
            u64 t32 = (u64)(t31 * 0x9E3779B185EBCA87ull);
            u64 t33 = (u64)(t32 ^ l1);
            u64 t34 = (u64)((t33 >> 37) | (t33 << ((64 - 37) & 63)));
            u64 t35 = (u64)(0x85EBCA77C2B2AE63ull + t34 * 0x9E3779B185EBCA87ull);
            if ((u64)(u64)((u8*)l2 - 0x8) > 0x7ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t35;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1 = t35;
                break;
            }
        }
        m6 = (u64)(u64)(u8*)l2 - 0x8;
        m3 = (u8*)l0 + 0x8;
        m4 = m1;
    }
    u64 t36 = (u64)(m6 - 0x4ull);
    u64 m9;
    void* m7;
    u64 m8;
    if (m6 < 0x4ull) {
        m9 = m6;
        m7 = m3;
        m8 = m4;
    } else {
        u32 v7 = At<u32>((void*)m3, 0x0);
        u64 t37 = (u64)((u64)v7 * 0x9E3779B185EBCA87ull);
        u64 t38 = (u64)(t37 ^ m4);
        u64 t39 = (u64)((t38 >> 41) | (t38 << ((64 - 41) & 63)));
        u64 t40 = (u64)(0x165667B19E3779F9ull + t39 * 0xC2B2AE3D27D4EB4Full);
        m9 = t36;
        m7 = (u8*)m3 + 0x4;
        m8 = t40;
    }
    u64 m29;
    if (m9 == 0) {
        m29 = m8;
    } else {
        u64 m25;
        if ((((u32)m9 >> 0) & 1) != 0) {
            u32 v8 = (u32)At<u8>((void*)m7, 0x0);
            u64 t41 = (u64)((u64)v8 * 0x27D4EB2F165667C5ull);
            u64 t42 = (u64)(t41 ^ m8);
            u64 t43 = (u64)((t42 >> 53) | (t42 << ((64 - 53) & 63)));
            u64 t44 = (u64)(t43 * 0x9E3779B185EBCA87ull);
            u64 m14;
            if (m9 == 0x1ull) {
                m14 = t44;
            } else {
                u64 m10;
                u64 l3 = (u64)(u64)(u8*)m7 + 0x1;
                u64 l4 = t44;
                u64 l5 = (u64)(u64)(u8*)m9 - 0x1;
                for (;;) {
                    u32 v9 = (u32)At<u8>((void*)l3, 0x0);
                    u64 t45 = (u64)(l5 - 0x2ull);
                    u64 t46 = (u64)((u64)v9 * 0x27D4EB2F165667C5ull);
                    u64 t47 = (u64)(t46 ^ l4);
                    u32 v10 = (u32)At<u8>((void*)l3, 0x1);
                    u64 t48 = (u64)((t47 >> 53) | (t47 << ((64 - 53) & 63)));
                    u64 t49 = (u64)(t48 * 0x9E3779B185EBCA87ull);
                    u64 t50 = (u64)((u64)v10 * 0x27D4EB2F165667C5ull);
                    u64 t51 = (u64)(t50 ^ t49);
                    u64 t52 = (u64)((t51 >> 53) | (t51 << ((64 - 53) & 63)));
                    u64 t53 = (u64)(t52 * 0x9E3779B185EBCA87ull);
                    if (l5 != 0x2ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
                        u64 nl4 = t53;
                        u64 nl5 = t45;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m10 = t53;
                        break;
                    }
                }
                m14 = m10;
            }
            m25 = m14;
        } else {
            u64 m21;
            if (m9 != 0x1ull) {
                u64 m17;
                u64 l6 = (u64)(u64)m7;
                u64 l7 = m8;
                u64 l8 = m9;
                for (;;) {
                    u32 v11 = (u32)At<u8>((void*)l6, 0x0);
                    u64 t54 = (u64)(l8 - 0x2ull);
                    u64 t55 = (u64)((u64)v11 * 0x27D4EB2F165667C5ull);
                    u64 t56 = (u64)(t55 ^ l7);
                    u32 v12 = (u32)At<u8>((void*)l6, 0x1);
                    u64 t57 = (u64)((t56 >> 53) | (t56 << ((64 - 53) & 63)));
                    u64 t58 = (u64)(t57 * 0x9E3779B185EBCA87ull);
                    u64 t59 = (u64)((u64)v12 * 0x27D4EB2F165667C5ull);
                    u64 t60 = (u64)(t59 ^ t58);
                    u64 t61 = (u64)((t60 >> 53) | (t60 << ((64 - 53) & 63)));
                    u64 t62 = (u64)(t61 * 0x9E3779B185EBCA87ull);
                    if (l8 != 0x2ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                        u64 nl7 = t62;
                        u64 nl8 = t54;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m17 = t62;
                        break;
                    }
                }
                m21 = m17;
            } else {
                m21 = m8;
            }
            m25 = m21;
        }
        m29 = m25;
    }
    u64 t63 = (u64)(m29 ^ (m29 >> 33));
    u64 t64 = (u64)(t63 * 0xC2B2AE3D27D4EB4Full);
    u64 t65 = (u64)(t64 ^ (t64 >> 29));
    u64 t66 = (u64)(t65 * 0x165667B19E3779F9ull);
    u64 t67 = (u64)(t66 ^ (t66 >> 32));
    return t67;
}
