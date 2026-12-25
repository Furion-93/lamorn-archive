// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001299B8(u64, u32, u64) __asm__("Fn_71001299B8");
f32 Fn_710084B570(u32) __asm__("Fn_710084B570");
void Fn_7100DACE20(void*, u64) __asm__("Fn_7100DACE20");
Pair2 Fn_GetHexRingPos(void*, void*) __asm__("_Z13GetHexRingPosPK8HexCoordS1_");
void Fn_ReserveTaggedPairs(u64, u64) __asm__("_Z18ReserveTaggedPairsP12PolicyVectorI11PlainPair1618TaggedInlinePolicyEm");

struct Obj1297B4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xC];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u32 Fn_71001297B4(f32 f0, Obj1297B4* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71001297B4");

// 0x71001297B4
u32 Fn_71001297B4(f32 f0, Obj1297B4* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x80];
    u32 v0 = self->mUnk14;
    u32 v1 = At<u32>(self, 0x18);
    u32 v2 = At<u32>(a1, 0x14);
    At<u64>(loc20, 0x18) = a3;
    f32 r0 = Fn_710084B570((u64)v1);
    u64 v3 = self->mUnk00;
    f32 t0 = r0 * 4.0f;
    f32 t1 = f0 / t0;
    u32 t2 = (u32)(__builtin_ceilf(t1) != __builtin_ceilf(t1) ? 0 : __builtin_ceilf(t1) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t1) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t1));
    u32 t3 = (u32)(((s32)t2 > (s32)0x1u) ? t2 : 0x0u + 1);
    Pair2 p1 = Fn_71001299B8(v3, (u64)v0, a2);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 t4 = (u32)((u32)y1 - t3);
    u32 t5 = (u32)(t3 + (u32)y1);
    At<u32>(loc8, 0x14) = t5;
    u64 m76;
    if ((s32)t4 > (s32)t5) {
        m76 = 0x0;
    } else {
        u64 t6 = (u64)(r1 >> 32);
        u32 t7 = (u32)((u32)t6 - t3);
        u32 t8 = (u32)(t3 + (u32)t6);
        At<u32>(loc8, 0x10) = t7;
        u64 m65;
        if ((s32)t7 <= (s32)t8) {
            At<u32>(loc8, 0x8) = v2;
            u32 t9 = (u32)(0x1u | (t3 << 1));
            At<u32>(loc8, 0xC) = t9;
            u64 m53;
            u64 l0 = 0x1C;
            u64 l1 = 0x0;
            u64 l2 = (u64)t4;
            for (;;) {
                u32 v4 = At<u32>(loc8, 0xC);
                u32 v5 = At<u32>(loc8, 0x10);
                u64 m42;
                u64 m43;
                u64 l3 = l0;
                u64 l4 = l1;
                u64 l5 = (u64)v5;
                u64 l6 = (u64)v4;
                for (;;) {
                    At<u32>(loc20, 0x0) = v0;
                    At<u32>(loc20, 0x4) = (u32)l5;
                    At<u32>(loc20, 0x8) = (u32)l2;
                    Pair2 p2 = Fn_GetHexRingPos((u8*)self + 0x30, (loc20 + 0x0));
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u64 v6 = self->mUnk00;
                    u32 v7 = (u32)(s8)At<u8>((void*)v6, 0x54);
                    u64 m34;
                    u64 m35;
                    if ((s32)v7 <= (s32)(u32)(s8)(u32)r2) {
                        m34 = l3;
                        m35 = l4;
                    } else {
                        u64 t10 = (u64)(r2 >> 32);
                        u64 t11 = (u64)((u64)(u64)((u8*)self + 0x3A8) + (u64)(u64)(u32)(u32)t10 * (u64)(u64)(u32)(u32)l3);
                        u32 v8 = (u32)At<u8>((void*)t11, 0xF);
                        u64 m26;
                        u64 m27;
                        if (((v8 >> 6) & 1) == 0) {
                            u32 v9 = At<u32>(loc8, 0x8);
                            if (!(v9 == v0)) {
                                if (!(((v8 >> 4) & 1) == 0)) {
                                    u64 v10 = self->mUnk30;
                                    At<u64>(loc20, 0x0) = v10;
                                    u32 v11 = self->mUnk38;
                                    At<u32>(loc20, 0x8) = v11;
                                    Fn_7100DACE20((loc20 + 0x0), y2);
                                }
                            }
                            m26 = l3;
                            m27 = l4;
                        } else {
                            u64 t12 = (u64)((u64)(u64)((u8*)self + 0x3A8) + (u64)(u64)(u32)(u32)t10 * (u64)(u64)(u32)(u32)l3);
                            u64 v12 = At<u64>(loc20, 0x18);
                            u64 v13 = (u64)(s32)At<u32>((void*)t12, 0x10);
                            u64 v14 = (u64)(s32)At<u32>((void*)t12, 0x14);
                            u32 v15 = At<u32>((void*)t12, 0x4);
                            u32 v16 = At<u32>((void*)t12, 0x8);
                            u64 t13 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xF0u);
                            u64 t14 = (u64)(t13 + (v14 << 4));
                            u32 v17 = At<u32>((void*)t14, 0x0);
                            u32 v18 = At<u32>((void*)t14, 0x4);
                            u32 m19;
                            u64 m18;
                            if ((s32)v17 >= (s32)v18) {
                                u32 t15 = (u32)(v18 << 1);
                                At<u64>(loc8, 0x0) = t14;
                                u32 t16 = (u32)((v18 == 0x0u) ? 0x4u : t15);
                                u64 t17 = (u64)(s32)t16;
                                Fn_ReserveTaggedPairs(t14, t17);
                                u64 v19 = At<u64>(loc8, 0x0);
                                u32 v20 = At<u32>((void*)v19, 0x0);
                                m19 = v20;
                                m18 = v19;
                            } else {
                                m19 = v17;
                                m18 = t14;
                            }
                            u32 t18 = (u32)(v15 + (v15 << 1));
                            u32 t19 = (u32)(v16 << 3);
                            u32 t20 = (u32)(m19 + 0x1u);
                            u32 t21 = (u32)((t19 & ~((u32)0x1 << 2)) | ((v15 & 0x1) << 2));
                            u64 v21 = At<u64>((void*)m18, 0x8);
                            At<u32>((void*)m18, 0x0) = t20;
                            u32 t22 = (u32)(t18 << 1);
                            f32 v22 = At<f32>(self, 0x18);
                            u32 t23 = (u32)((u32)l4 + 0x1u);
                            f32 t24 = (f32)(s32)t22;
                            f32 t25 = (f32)(s32)t21;
                            u64 t26 = (u64)(v21 + ((u64)(s32)m19 << 4));
                            At<u32>((void*)t26, 0xC) = 0x0;
                            At<f32>((void*)t26, 0x0) = t24;
                            At<f32>((void*)t26, 0x4) = t25;
                            f32 t27 = (f32)__builtin_bit_cast(s32, v22);
                            At<f32>((void*)t26, 0x8) = t27;
                            m26 = 0x1C;
                            m27 = (u64)t23;
                        }
                        m34 = m26;
                        m35 = m27;
                    }
                    u32 t28 = (u32)((u32)l5 + 0x1u);
                    u32 t29 = (u32)((u32)l6 - 0x1u);
                    if ((u32)l6 != 0x1u) {
                        u64 nl3 = m34;
                        u64 nl4 = m35;
                        u64 nl5 = (u64)t28;
                        u64 nl6 = (u64)t29;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m42 = m34;
                        m43 = m35;
                        break;
                    }
                }
                u32 v23 = At<u32>(loc8, 0x14);
                u32 t30 = (u32)((u32)l2 + 0x1u);
                if ((u32)l2 != v23) {
                    u64 nl0 = m42;
                    u64 nl1 = m43;
                    u64 nl2 = (u64)t30;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m53 = m43;
                    break;
                }
            }
            m65 = m53;
        } else {
            m65 = 0x0;
        }
        m76 = m65;
    }
    return (u32)m76;
}
