// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100EF8C00(void*, void*, void*, void*, u64, void*) __asm__("Fn_7100EF8C00");
Floats3f Fn_BoxD5B784_Corner(void*, u64) __asm__("_ZNK9BoxD5B7846CornerEj");

struct Obj200F50 {
    u8 mPad0[0x44];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

u32 Init200F50(Obj200F50* self, u8* a1, u8* a2);

// 0x7100200F50
u32 Init200F50(Obj200F50* self, u8* a1, u8* a2) {
    alignas(16) u8 loc10[0xD0];
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk44;
    f32 v3 = self->mUnk48;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 t0 = v1 * v3;
    At<u64>(loc10, 0x70) = 0x3;
    At<u64>(loc10, 0x78) = 0x600000005;
    f32 t1 = __builtin_elementwise_fma(v2, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v2, v5, t0);
    f32 v6 = self->mUnk4C;
    f32 v7 = self->mUnk50;
    At<u64>(loc10, 0x60) = 0x400000003;
    At<u64>(loc10, 0x68) = 0x200000001;
    At<u64>(loc10, 0x50) = 0x3;
    At<u64>(loc10, 0x58) = 0x300000005;
    f32 t3 = __builtin_elementwise_fma(v6, v4, t1);
    f32 t4 = __builtin_elementwise_fma(v6, v4, t2);
    At<u64>(loc10, 0x40) = 0x100000003;
    At<u64>(loc10, 0x48) = 0x700000004;
    At<u64>(loc10, 0x30) = 0x300000003;
    At<u64>(loc10, 0x38) = 0x500000006;
    At<u64>(loc10, 0x20) = 0x700000003;
    At<u64>(loc10, 0x28) = 0x100000002;
    At<u64>(loc10, 0x10) = 0x3;
    At<u64>(loc10, 0x18) = 0x600000003;
    At<u64>(loc10, 0x0) = 0x200000003;
    At<u64>(loc10, 0x8) = 0x400000007;
    f32 v8 = At<f32>(a1, 0x10);
    f32 v9 = At<f32>(a1, 0x14);
    u32 t5 = (u32)((t3 >= v7) ? 1 : 0);
    f32 t6 = __builtin_elementwise_fma(v6, v9, t2);
    f32 t7 = v3 * v8;
    f32 t8 = __builtin_elementwise_fma(v2, v0, t7);
    f32 t9 = __builtin_elementwise_fma(v2, v5, t7);
    u32 t10 = (u32)((t4 >= v7) ? 1 : 0);
    u32 t11 = (u32)(t5 | (t10 << 1));
    f32 t12 = __builtin_elementwise_fma(v6, v4, t8);
    f32 t13 = __builtin_elementwise_fma(v6, v4, t9);
    f32 t14 = __builtin_elementwise_fma(v6, v9, t8);
    f32 t15 = __builtin_elementwise_fma(v6, v9, t9);
    u32 t16 = (u32)((t12 >= v7) ? 1 : 0);
    f32 t17 = __builtin_elementwise_fma(v6, v9, t1);
    u32 t18 = (u32)((t13 >= v7) ? 1 : 0);
    u32 t19 = (u32)((t17 >= v7) ? 1 : 0);
    u32 t20 = (u32)(t11 | (t19 << 4));
    u32 t21 = (u32)((t6 >= v7) ? 1 : 0);
    u32 t22 = (u32)(t20 | (t21 << 5));
    u32 t23 = (u32)(t22 | (t16 << 2));
    u32 t24 = (u32)((t14 >= v7) ? 1 : 0);
    u32 t25 = (u32)(t23 | (t18 << 3));
    u32 t26 = (u32)((t15 >= v7) ? 1 : 0);
    u32 t27 = (u32)(t25 | (t24 << 6));
    u32 t28 = (u32)(t27 | (t26 << 7));
    u32 t29 = (u32)(t28 & 0xFFu);
    u32 m11;
    if (t29 == 0xFFu) {
        m11 = 0x0;
    } else {
        f32 l0 = t15;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            Floats3f r0 = Fn_BoxD5B784_Corner(a1, (u64)(u32)l2);
            u32 t30 = (u32)(t29 >> ((u32)l2 & 31));
            At<f32>(loc4, 0x0) = r0.f0;
            At<f32>(loc4, 0x4) = r0.f1;
            At<f32>(loc4, 0x8) = r0.f2;
            if (((t30 >> 0) & 1) == 0) {
                u64 v10 = (u64)(s32)At<u32>(a2, 0x0);
                u64 t31 = (u64)((u64)(u64)((u8*)a2 + 0x4) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0xCu);
                u32 v11 = At<u32>(loc4, 0x8);
                At<u32>((void*)t31, 0x8) = v11;
                u64 v12 = At<u64>(loc4, 0x0);
                At<u64>((void*)t31, 0x0) = v12;
                u32 v13 = At<u32>(a2, 0x0);
                u32 t32 = (u32)(v13 + 0x1u);
                At<u32>(a2, 0x0) = t32;
                u32 t33 = (u32)((u32)l2 + 0x1u);
                if (t33 != 0x8u) {
                    f32 nl0 = r0.f0;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)t33;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            } else {
                if ((u32)l2 > 0x7u) {
                    u32 t34 = (u32)((u32)l2 + 0x1u);
                    if (t34 != 0x8u) {
                        f32 nl0 = r0.f0;
                        u64 nl1 = 0x0;
                        u64 nl2 = (u64)t34;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    switch ((u32)l2) {
                    case 0:
                        {
                            f32 r1 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x60), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t35 = (u32)((u32)l2 + 0x1u);
                            if (t35 != 0x8u) {
                                f32 nl0 = r1;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t35;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 1:
                        {
                            f32 r2 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x50), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t36 = (u32)((u32)l2 + 0x1u);
                            if (t36 != 0x8u) {
                                f32 nl0 = r2;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t36;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 2:
                        {
                            f32 r3 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x10), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t37 = (u32)((u32)l2 + 0x1u);
                            if (t37 != 0x8u) {
                                f32 nl0 = r3;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t37;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 3:
                        {
                            f32 r4 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x20), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t38 = (u32)((u32)l2 + 0x1u);
                            if (t38 != 0x8u) {
                                f32 nl0 = r4;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t38;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 4:
                        {
                            f32 r5 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x70), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t39 = (u32)((u32)l2 + 0x1u);
                            if (t39 != 0x8u) {
                                f32 nl0 = r5;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t39;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 5:
                        {
                            f32 r6 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x40), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t40 = (u32)((u32)l2 + 0x1u);
                            if (t40 != 0x8u) {
                                f32 nl0 = r6;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t40;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 6:
                        {
                            f32 r7 = Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x0), (u8*)self + 0x44, a1, (u64)t29, a2);
                            u32 t41 = (u32)((u32)l2 + 0x1u);
                            if (t41 != 0x8u) {
                                f32 nl0 = r7;
                                u64 nl1 = 0x0;
                                u64 nl2 = (u64)t41;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto brk0;
                            }
                        }
                    case 7:
                        {
                            Fn_7100EF8C00((loc4 + 0x0), (loc10 + 0x30), (u8*)self + 0x44, a1, (u64)t29, a2);
                            goto brk0;
                        }
                    }
                }
            }
        }
        brk0:;
        u32 v14 = At<u32>(a2, 0x0);
        u32 t42 = (u32)((v14 != 0x0u) ? 1 : 0);
        m11 = t42;
    }
    return m11;
}
