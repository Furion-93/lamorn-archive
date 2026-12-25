// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
u64 Fn_7100F67A50(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100F67A50");
u64 Fn_7100F68614(void*) __asm__("Fn_7100F68614");
u64 Fn_CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjF68324 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x44];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
};

u32 Fn_7100F68324(ObjF68324* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100F68324");

// 0x7100F68324
u32 Fn_7100F68324(ObjF68324* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc18[0x38];
    alignas(8) u8 loc8[0x10];
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x4C);
    u64 r0 = Fn_710068F7E0((u8*)a1 + 0x38, 0x11);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
    u64 t0 = (u64)(v2 + (v3 << 4));
    At<u64>(loc18, 0x8) = t0;
    u64 m120;
    if ((u32)v3 == 0) {
        goto tail0;
    }
    {
        f32 t1 = v1 * v1;
        u64 t2 = (u64)(v3 << 4);
        u64 m96;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v4 = At<u64>((void*)l0, 0x0);
            if (v4 == 0) {
                goto tail1;
            } else {
                u64 v5 = At<u64>((void*)v4, 0x10);
                if (v5 != 0) {
                    At<u64>(loc18, 0x0) = l0;
                    At<u64>(loc18, 0x10) = v5;
                    At<void*>(loc18, 0x18) = (u8*)v4 + 0x10;
                    At<u8>(loc18, 0x30) = 0x1;
                    At<u64>(loc18, 0x20) = 0x0;
                    At<void*>(loc18, 0x28) = (u8*)v4 + 0x10;
                    u64 m80;
                    f32 l2 = f0;
                    f32 l3 = t1;
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 r1 = Fn_7100F68614((loc18 + 0x0));
                        u32 v6 = (u32)At<u8>((void*)r1, 0x1C);
                        u32 t3 = (u32)(v6 & 0xF8u);
                        f32 m57;
                        u64 m65;
                        if (t3 != 0xD8u) {
                            m57 = l3;
                            m65 = l4;
                        } else {
                            u32 v7 = At<u32>((void*)r1, 0x38);
                            u64 m35;
                            f32 m25;
                            f32 m34;
                            f32 m43;
                            u64 m50;
                            if ((u32)(v7 + 0x1u) == 0) {
                                goto tail2;
                            }
                            {
                                u64 r2 = Fn_ParamUserUnk18(self);
                                u32 v8 = At<u32>((void*)r2, 0x0);
                                u32 v9 = At<u32>((void*)r1, 0x38);
                                if (!(v9 != v8)) {
                                    goto tail2;
                                }
                                m43 = l3;
                                m50 = l4;
                                goto tail6;
                            }
                            tail2:;
                            {
                                u64 v10 = (u64)(s32)self->mUnk88;
                                if ((u32)v10 == 0) {
                                    goto tail3;
                                }
                                u64 v11 = self->mUnk90;
                                u64 t4 = (u64)(v10 << 2);
                                u32 v12 = At<u32>((void*)r1, 0x18);
                                u64 l5 = v11;
                                u64 l6 = t4;
                                for (;;) {
                                    u32 v13 = At<u32>((void*)l5, 0x0);
                                    if (v13 == v12) {
                                        if (l6 == 0) {
                                            goto tail3;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t5 = (u64)(l6 - 0x4ull);
                                        if (l6 != 0x4ull) {
                                            u64 nl5 = (u64)((u64)l5 + 0x4);
                                            u64 nl6 = t5;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                }
                                m43 = l3;
                                m50 = l4;
                                goto tail6;
                            }
                            tail3:;
                            {
                                u64 v14 = At<u64>((void*)r1, 0x20);
                                f32 v15 = At<f32>(a2, 0x0);
                                f32 v16 = At<f32>(a2, 0x4);
                                u64 v17 = At<u64>((void*)v14, 0x38);
                                u64 v18 = At<u64>((void*)v17, 0x3C);
                                u32 v19 = At<u32>((void*)v17, 0x44);
                                At<u64>(loc8, 0x0) = v18;
                                At<u32>(loc8, 0x8) = v19;
                                f32 v20 = At<f32>(loc8, 0x0);
                                f32 v21 = At<f32>(loc8, 0x4);
                                f32 t6 = v21 - v16;
                                f32 v22 = At<f32>(a2, 0x8);
                                f32 t7 = v20 - v15;
                                f32 v23 = At<f32>(loc8, 0x8);
                                f32 t8 = t6 * t6;
                                f32 t9 = v23 - v22;
                                f32 t10 = __builtin_elementwise_fma(t7, t7, t8);
                                f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
                                if (!(t11 > l3)) {
                                    u64 r3 = Fn_7100F67A50(self, a1, (loc8 + 0x0), t7, t8, t9, t10);
                                    if (!((((u32)r3 >> 0) & 1) == 0)) {
                                        u32 v24 = self->mUnk7C;
                                        if ((u32)(v24 + 0x1u) == 0) {
                                            m25 = t11;
                                            goto tail4;
                                        }
                                        u64 t12 = (u64)((u64)v24 & 0x1FFFFull);
                                        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                        u64 v25 = At<u64>((void*)t14, 0x0);
                                        if (v25 == 0) {
                                            m25 = t11;
                                            goto tail4;
                                        }
                                        u32 v26 = At<u32>((void*)v25, 0x18);
                                        if (v26 != v24) {
                                            m25 = t11;
                                            goto tail4;
                                        }
                                        u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                        u32 t15 = (u32)(v27 & 0x6u);
                                        if (t15 != 0x2u) {
                                            m25 = t11;
                                            goto tail4;
                                        }
                                        m35 = v25;
                                        m34 = t11;
                                        goto tail5;
                                    }
                                }
                                m43 = l3;
                                m50 = l4;
                                goto tail6;
                            }
                            tail4:;
                            {
                                m35 = 0x0;
                                m34 = m25;
                                goto tail5;
                            }
                            tail5:;
                            {
                                u64 r4 = Fn_CastEntity673A64(m35);
                                u64 r5 = Fn_71003D9C68(r4, a1, r1);
                                u32 t16 = (u32)((u32)r5 | (u32)l4);
                                f32 t17 = m34;
                                if (!(((u32)((u32)r5 & 0x1u) != 0)))  // cold
                                    t17 = l3;  // cold
                                m43 = t17;
                                m50 = (u64)t16;
                                goto tail6;
                            }
                            tail6:;
                            m57 = m43;
                            m65 = m50;
                        }
                        u32 v28 = (u32)At<u8>(loc18, 0x30);
                        if (v28 != 0) {
                            f32 nl3 = m57;
                            u64 nl4 = m65;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m80 = m65;
                            break;
                        }
                    }
                    m96 = m80;
                    break;
                } else {
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t18 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m120 = m96;
        goto tail10;
    }
    tail0:;
    {
        m120 = 0x0;
    }
    tail10:;
    u32 t19 = (u32)((u32)m120 & 0x1u);
    return t19;
}
