// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CF2E0[] __asm__("g_71013CF2E0");
u32 KeyGreaterE80C48(void*, u64) __asm__("_Z16KeyGreaterE80C48PK9KeyE80C48S1_");

struct ObjE80960;

u32 GetE80960(ObjE80960* self, u64 a1);

// 0x7100E80960
u32 GetE80960(ObjE80960* self, u64 a1) {
    u32 r0 = KeyGreaterE80C48(self, a1);
    u8* t0 = (u8*)((u64)(((u32)(r0 & 1) != 0) ? (u64)self : (u64)a1));
    u8* t1 = (u8*)((u64)(((u32)(r0 & 1) != 0) ? (u64)a1 : (u64)self));
    u32 v0 = At<u8>(t0, 0xA);
    u32 v1 = At<u8>(t1, 0xA);
    u32 t2 = v0 - v1;
    u32 m1;
    u32 m2;
    if ((s32)(v0 - v1) < 0) {
        u32 t3 = (u32)((((s64)(s32)t2 + (s64)(s32)0x3Cu) > 0) ? t2 : 0xFFFFFFC4u);
        u32 t4 = t3 + v1;
        u64 t8 = (u64)(u32)((t4 - v0) - (t4 != v0)) * (u64)(u32)0x88888889u;
        u64 t9 = t8 >> 37;
        u32 t10 = (t4 != v0) ? (u32)t9 + 1 : (u32)t9;
        u32 t12 = ~t10;
        m1 = t12;
        m2 = (t2 + t10 * 0x3Cu) + 0x3Cu;
    } else {
        m1 = 0;
        m2 = t2;
    }
    u32 v2 = At<u8>(t0, 0x9);
    u32 t14 = m1 + v2;
    u32 v3 = At<u8>(t1, 0x9);
    u32 t15 = t14 - v3;
    u32 m5;
    u32 m3;
    if ((s32)(t14 - v3) < 0) {
        u32 t16 = v3 - m1;
        u32 t17 = (u32)((((s64)(s32)t15 + (s64)(s32)0x3Cu) > 0) ? t15 : 0xFFFFFFC4u);
        u32 t18 = t16 + t17;
        u64 t22 = (u64)(u32)((t18 - v2) - (t18 != v2)) * (u64)(u32)0x88888889u;
        u64 t23 = t22 >> 37;
        u32 t24 = (t18 != v2) ? (u32)t23 + 1 : (u32)t23;
        u32 t26 = ~t24;
        m5 = t26;
        m3 = (t15 + t24 * 0x3Cu) + 0x3Cu;
    } else {
        m5 = 0;
        m3 = t15;
    }
    u32 v4 = At<u8>(t0, 0x8);
    u32 t28 = m5 + v4;
    u32 v5 = At<u8>(t1, 0x8);
    u32 t29 = t28 - v5;
    u32 m8;
    u32 m7;
    if ((s32)(t28 - v5) < 0) {
        u32 t30 = v5 - m5;
        u32 t31 = (u32)((((s64)(s32)t29 + (s64)(s32)0x18u) > 0) ? t29 : 0xFFFFFFE8u);
        u32 t32 = t30 + t31;
        u64 t36 = (u64)(u32)((t32 - v4) - (t32 != v4)) * (u64)(u32)0xAAAAAAABu;
        u64 t37 = t36 >> 36;
        u32 t38 = (t32 != v4) ? (u32)t37 + 1 : (u32)t37;
        u32 t40 = ~t38;
        m8 = t40;
        m7 = (t29 + t38 * 0x18u) + 0x18u;
    } else {
        m8 = 0;
        m7 = t29;
    }
    u32 v6 = At<u8>(t0, 0x1);
    u32 t42 = m8 + v6;
    u32 v7 = At<u8>(t1, 0);
    u32 v8 = At<u8>(t1, 0x1);
    u32 v9 = At<u32>(t1, 0x4);
    u32 t43 = t42 - v8;
    u32 t44 = v7 - 1;
    u32 m18;
    if (t44 != 1) {
        u8* t46 = (u8*)((u64)(G_71013CF2E0) + ((u64)t44 & 0xFFull));
        m18 = At<u8>(t46, 0);
    } else {
        u32 m16;
        if ((v9 & 3) != 0) {
            u8* t49 = (u8*)((u64)(G_71013CF2E0) + ((u64)t44 & 0xFFull));
            m16 = At<u8>(t49, 0);
        } else {
            u32 t50 = v9 * 0xC28F5C29u;
            u32 t51 = (u32)((t50 >> 2) | (t50 << ((32 - 2) & 31)));
            u32 m13;
            if (t51 > 0x28F5C28u) {
                m13 = 0x1D;
            } else {
                u64 t52 = (u64)(u32)v9 * (u64)(u32)0x51EB851Fu;
                u32 t54 = v9 - (u32)(t52 >> 39) * 0x190u;
                u32 m11;
                if (t54 == 0) {
                    m11 = 0x1D;
                } else {
                    u8* t56 = (u8*)((u64)(G_71013CF2E0) + ((u64)t44 & 0xFFull));
                    m11 = At<u8>(t56, 0);
                }
                m13 = m11;
            }
            m16 = m13;
        }
        m18 = m16;
    }
    u32 m38;
    u32 m37;
    u32 m36;
    if (((t43 >> 31) & 1) != 0) {
        u32 m29;
        u32 m28;
        u32 m27;
        u64 l0 = (u64)t43;
        u64 l1 = (u64)v9;
        u64 l2 = (u64)v7;
        u64 l3 = (u64)m18;
        for (;;) {
            u32 t58 = ((u32)l2 + 1) & 0xFFu;
            u32 t59 = (t58 > 0xCu) ? 1 : (u32)l2 + 1;
            u32 t60 = (t58 > 0xCu) ? (u32)l1 + 1 : (u32)l1;
            u32 t61 = t59 - 1;
            u32 t62 = t60 & 3;
            u32 m25;
            if ((t61 & 0xFFu) != 1 || t62 != 0) {
                u8* t65 = (u8*)((u64)(G_71013CF2E0) + ((u64)t61 & 0xFFull));
                m25 = At<u8>(t65, 0);
            } else {
                u32 t66 = t60 * 0xC28F5C29u;
                u32 t67 = (u32)((t66 >> 2) | (t66 << ((32 - 2) & 31)));
                u32 m22;
                if (t67 > 0x28F5C28u) {
                    m22 = 0x1D;
                } else {
                    u64 t68 = (u64)(u32)t60 * (u64)(u32)0x51EB851Fu;
                    u32 t70 = t60 - (u32)(t68 >> 39) * 0x190u;
                    u32 m20;
                    if (t70 == 0) {
                        m20 = 0x1D;
                    } else {
                        u8* t72 = (u8*)((u64)(G_71013CF2E0) + ((u64)t61 & 0xFFull));
                        m20 = At<u8>(t72, 0);
                    }
                    m22 = m20;
                }
                m25 = m22;
            }
            u32 t73 = (u32)l0 + (u32)l3;
            if (((t73 >> 31) & 1) != 0) {
                l0 = (u64)t73;
                l1 = (u64)t60;
                l2 = (u64)t59;
                l3 = (u64)m25;
                continue;
            }
            m29 = t59;
            m28 = t60;
            m27 = t73;
            break;
        }
        m38 = m29;
        m37 = m28;
        m36 = m27;
    } else {
        m38 = v7;
        m37 = v9;
        m36 = t43;
    }
    u32 v15 = At<u8>(t0, 0);
    u32 t74 = v15 - (u32)(u8)m38;
    u32 v16 = At<u32>(t0, 0x4);
    u32 m46;
    if (((t74 >> 31) & 1) != 0) {
        u32 t76 = (u32)((((s64)(s32)t74 + (s64)(s32)0xCu) > 0) ? t74 : 0xFFFFFFF4u);
        u32 t78 = v16 + (~m37);
        u32 t79 = t76 + (m38 & 0xFFu);
        u32 t80 = t79 - v15;
        u32 t81 = t79 != v15;
        u64 t83 = (u64)(u32)(t80 - t81) * (u64)(u32)0xAAAAAAABu;
        u32 t86 = (t78 - t81) - (u32)(t83 >> 35);
        m46 = t86;
    } else {
        m46 = v16 - m37;
    }
    return (((m2 + m3 * 0x3Cu) + m7 * 0xE10u) + m36 * 0x15180u) + m46 * 0x1E18558u;
}
