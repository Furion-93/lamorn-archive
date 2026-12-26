// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71018329D0[] __asm__("g_71018329D0") __attribute__((aligned(8)));
f32 nextafterf(f32, f32) __asm__("nextafterf");

struct ObjDA7D50 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x8];
    u32 mUnk14;  // 0x14
};

struct Arg1_DA7D50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats3f Fn_7100DA7D50(ObjDA7D50* self, Arg1_DA7D50* a1, f32 f0) __asm__("Fn_7100DA7D50");

// 0x7100DA7D50
Floats3f Fn_7100DA7D50(ObjDA7D50* self, Arg1_DA7D50* a1, f32 f0) {
    u32 v0 = At<u32>(G_71018329D0, 0);
    u32 v1 = At<u32>(G_71018329D0, 0x4);
    u32 v2 = At<u32>(G_71018329D0, 0x8);
    u32 m18;
    u32 m16;
    u32 m17;
    u64 l0 = (u64)v1;
    u64 l1 = (u64)v2;
    u64 l2 = (u64)v0;
    u64 l3 = 1;
    for (;;) {
        u8* t0 = (u8*)((u64)((u64)G_71018329D0 + l3 * 0xCull));
        u32 t1 = (u32)(((s32)((u32)l2 - 0) < 0) ? -(u32)l2 : (u32)l2);
        u32 v3 = At<u32>(t0, 0);
        u32 m1;
        if (v3 == 0) {
            m1 = t1;
        } else {
            u32 t2 = (u32)(((s32)(v3 - 0) < 0) ? -v3 : v3);
            u64 l4 = (u64)t1;
            u64 l5 = (u64)t2;
            for (;;) {
                u32 t3 = (u32)((u32)l5 == 0 ? 0 : (u32)l4 / (u32)l5);
                u32 t4 = (u32)((u32)l4 - t3 * (u32)l5);
                if (t4 == 0) {
                    break;
                }
                l4 = (u64)(u32)l5;
                l5 = (u64)t4;
            }
            m1 = (u32)l5;
        }
        u32 v4 = At<u32>(t0, 0x4);
        u32 t5 = (u32)(((s32)((u32)l0 - 0) < 0) ? -(u32)l0 : (u32)l0);
        u32 m4;
        if (v4 == 0) {
            m4 = t5;
        } else {
            u32 t6 = (u32)(((s32)(v4 - 0) < 0) ? -v4 : v4);
            u64 l6 = (u64)t5;
            u64 l7 = (u64)t6;
            for (;;) {
                u32 t7 = (u32)((u32)l7 == 0 ? 0 : (u32)l6 / (u32)l7);
                u32 t8 = (u32)((u32)l6 - t7 * (u32)l7);
                if (t8 == 0) {
                    break;
                }
                l6 = (u64)(u32)l7;
                l7 = (u64)t8;
            }
            m4 = (u32)l7;
        }
        u32 v5 = At<u32>(t0, 0x8);
        u32 t9 = (u32)(((s32)((u32)l1 - 0) < 0) ? -(u32)l1 : (u32)l1);
        u32 m7;
        if (v5 == 0) {
            m7 = t9;
        } else {
            u32 t10 = (u32)(((s32)(v5 - 0) < 0) ? -v5 : v5);
            u64 l8 = (u64)t9;
            u64 l9 = (u64)t10;
            for (;;) {
                u32 t11 = (u32)((u32)l9 == 0 ? 0 : (u32)l8 / (u32)l9);
                u32 t12 = (u32)((u32)l8 - t11 * (u32)l9);
                if (t12 == 0) {
                    break;
                }
                l8 = (u64)(u32)l9;
                l9 = (u64)t12;
            }
            m7 = (u32)l9;
        }
        u32 t13 = (u32)(v3 * (u32)l2);
        u32 t14 = (u32)(m1 == 0 ? 0 : ((s32)t13 == (u32)1 << 31 && (s32)m1 == -1) ? (s32)t13 : (s32)t13 / (s32)m1);
        u32 t15 = (u32)(v4 * (u32)l0);
        u32 t16 = (u32)(m4 == 0 ? 0 : ((s32)t15 == (u32)1 << 31 && (s32)m4 == -1) ? (s32)t15 : (s32)t15 / (s32)m4);
        u32 t17 = (u32)(v5 * (u32)l1);
        u32 t18 = (u32)(m7 == 0 ? 0 : ((s32)t17 == (u32)1 << 31 && (s32)m7 == -1) ? (s32)t17 : (s32)t17 / (s32)m7);
        if ((u64)l3 + 0x1 != 6) {
            l0 = (u64)t16;
            l1 = (u64)t18;
            l2 = (u64)t14;
            l3 = (u64)((u64)l3 + 0x1);
            continue;
        }
        m18 = t14;
        m16 = t16;
        m17 = t18;
        break;
    }
    f32 v6 = a1->mUnk00;
    f32 t19 = a1->mUnk04 * f0;
    f32 t20 = v6 * f0;
    f32 v8 = a1->mUnk08;
    f32 v9 = a1->mUnk0C;
    f32 t21 = t19 + 0.5f;
    f32 t22 = v8 * f0;
    f32 t23 = t20 + 0.5f;
    u32 t24 = (u32)(__builtin_floorf(t21) != __builtin_floorf(t21) ? 0 : __builtin_floorf(t21) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t21) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t21));
    f32 t25 = t22 + 0.5f;
    u32 t26 = (u32)(__builtin_floorf(t23) != __builtin_floorf(t23) ? 0 : __builtin_floorf(t23) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t23) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t23));
    u32 t27 = (u32)(__builtin_floorf(t25) != __builtin_floorf(t25) ? 0 : __builtin_floorf(t25) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t25) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t25));
    f32 r0 = nextafterf(v9, -3.4028234663852886e+38f);
    f32 r1 = nextafterf(a1->mUnk10, -3.4028234663852886e+38f);
    f32 r2 = nextafterf(a1->mUnk14, -3.4028234663852886e+38f);
    f32 t28 = r0 * f0;
    f32 t29 = r1 * f0;
    f32 t30 = t28 + 0.5f;
    u32 m19;
    if (((t26 >> 31) & 1) != 0) {
        u32 t31 = (u32)(t26 + 1);
        u32 t32 = (u32)(m18 == 0 ? 0 : ((s32)t31 == (u32)1 << 31 && (s32)m18 == -1) ? (s32)t31 : (s32)t31 / (s32)m18);
        u32 t33 = (u32)(t32 - 1);
        m19 = t33;
    } else {
        u32 t34 = (u32)(m18 == 0 ? 0 : ((s32)t26 == (u32)1 << 31 && (s32)m18 == -1) ? (s32)t26 : (s32)t26 / (s32)m18);
        m19 = t34;
    }
    u32 t35 = (u32)(__builtin_floorf(t30) != __builtin_floorf(t30) ? 0 : __builtin_floorf(t30) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t30) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t30));
    f32 t36 = r2 * f0;
    f32 t37 = t29 + 0.5f;
    u32 m20;
    if (((t24 >> 31) & 1) != 0) {
        u32 t38 = (u32)(t24 + 1);
        u32 t39 = (u32)(m16 == 0 ? 0 : ((s32)t38 == (u32)1 << 31 && (s32)m16 == -1) ? (s32)t38 : (s32)t38 / (s32)m16);
        u32 t40 = (u32)(t39 - 1);
        m20 = t40;
    } else {
        u32 t41 = (u32)(m16 == 0 ? 0 : ((s32)t24 == (u32)1 << 31 && (s32)m16 == -1) ? (s32)t24 : (s32)t24 / (s32)m16);
        m20 = t41;
    }
    u32 t42 = (u32)(__builtin_floorf(t37) != __builtin_floorf(t37) ? 0 : __builtin_floorf(t37) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t37) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t37));
    f32 t43 = t36 + 0.5f;
    u32 m21;
    if (((t27 >> 31) & 1) != 0) {
        u32 t44 = (u32)(t27 + 1);
        u32 t45 = (u32)(m17 == 0 ? 0 : ((s32)t44 == (u32)1 << 31 && (s32)m17 == -1) ? (s32)t44 : (s32)t44 / (s32)m17);
        u32 t46 = (u32)(t45 - 1);
        m21 = t46;
    } else {
        u32 t47 = (u32)(m17 == 0 ? 0 : ((s32)t27 == (u32)1 << 31 && (s32)m17 == -1) ? (s32)t27 : (s32)t27 / (s32)m17);
        m21 = t47;
    }
    u32 t48 = (u32)(__builtin_floorf(t43) != __builtin_floorf(t43) ? 0 : __builtin_floorf(t43) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t43) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t43));
    u32 m22;
    if (((t35 >> 31) & 1) != 0) {
        u32 t49 = (u32)(t35 + 1);
        u32 t50 = (u32)(m18 == 0 ? 0 : ((s32)t49 == (u32)1 << 31 && (s32)m18 == -1) ? (s32)t49 : (s32)t49 / (s32)m18);
        m22 = t50;
    } else {
        u32 t51 = (u32)(m18 == 0 ? 0 : ((s32)t35 == (u32)1 << 31 && (s32)m18 == -1) ? (s32)t35 : (s32)t35 / (s32)m18);
        u32 t52 = (u32)(t51 + 1);
        m22 = t52;
    }
    u32 m23;
    if (((t42 >> 31) & 1) != 0) {
        u32 t53 = (u32)(t42 + 1);
        u32 t54 = (u32)(m16 == 0 ? 0 : ((s32)t53 == (u32)1 << 31 && (s32)m16 == -1) ? (s32)t53 : (s32)t53 / (s32)m16);
        m23 = t54;
    } else {
        u32 t55 = (u32)(m16 == 0 ? 0 : ((s32)t42 == (u32)1 << 31 && (s32)m16 == -1) ? (s32)t42 : (s32)t42 / (s32)m16);
        u32 t56 = (u32)(t55 + 1);
        m23 = t56;
    }
    u32 m24;
    if (((t48 >> 31) & 1) != 0) {
        u32 t57 = (u32)(t48 + 1);
        u32 t58 = (u32)(m17 == 0 ? 0 : ((s32)t57 == (u32)1 << 31 && (s32)m17 == -1) ? (s32)t57 : (s32)t57 / (s32)m17);
        m24 = t58;
    } else {
        u32 t59 = (u32)(m17 == 0 ? 0 : ((s32)t48 == (u32)1 << 31 && (s32)m17 == -1) ? (s32)t48 : (s32)t48 / (s32)m17);
        u32 t60 = (u32)(t59 + 1);
        m24 = t60;
    }
    u32 t61 = (u32)(m19 * m18);
    u32 t62 = (u32)(m20 * m16);
    u32 t63 = (u32)(m21 * m17);
    u64 t64 = (u64)((u64)t61 | ((u64)t62 << 32));
    self->mUnk08 = t63;
    u32 t65 = (u32)(0xFFFFFFFFu + m22 * m18);
    u32 t66 = (u32)(0xFFFFFFFFu + m23 * m16);
    self->mUnk00 = t64;
    u64 t67 = (u64)((u64)t65 | ((u64)t66 << 32));
    At<u64>(self, 0xC) = t67;
    u32 t68 = (u32)(0xFFFFFFFFu + m24 * m17);
    self->mUnk14 = t68;
    return {t43, t37, t30};
}
