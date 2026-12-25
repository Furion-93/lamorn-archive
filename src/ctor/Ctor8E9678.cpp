// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_Init8E98B0(u64, u64, u64, u64) __asm__("_Z10Init8E98B0P9Obj8E98B0Phmmf");
u64 Fn_Init8E99B8(void*, u64, u64) __asm__("_Z10Init8E99B8P9Obj8E99B8mmf");
void Fn_Init8E9B00(u64, u64, u64, u64) __asm__("_Z10Init8E9B00P9Obj8E9B00mPhS1_");
Pair2 Fn_Init8EB750(void*, void*, void*) __asm__("_Z10Init8EB750P9Obj8EB750Phmf");
void Fn_Init8EB9D0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init8EB9D0P9Obj8EB9D0mmmmmmmmf");

struct Obj8E9678 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u64 Fn_71008E9678(Obj8E9678* self) __asm__("Fn_71008E9678");

// 0x71008E9678
u64 Fn_71008E9678(Obj8E9678* self) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m22;
    if ((u32)v0 == 0) {
        m22 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk28;
        u64 m20;
        if (v1 == v0) {
            m20 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk08;
            u64 m14;
            if (v1 != 0) {
                u64 t0 = (u64)&((f32*)(v2))[v0];
                u64 v3 = (u64)(s32)self->mUnk10;
                u64 v4 = self->mUnk18;
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
                u64 t2 = (u64)(v4 + v1 * 0x30ull);
                u64 t3 = (u64)&((f32*)(v2))[v1];
                At<u64>(frame, 0x40) = v2;
                At<u64>(frame, 0x48) = v4;
                At<void*>(frame, 0x8) = (frame + 0x40);
                At<void*>(frame, 0x10) = (frame + 0x30);
                At<u64>(frame, 0x20) = t0;
                At<u64>(frame, 0x28) = t1;
                At<u64>(frame, 0x30) = t3;
                At<u64>(frame, 0x38) = t2;
                At<void*>(frame, 0x18) = (frame + 0x6C);
                Pair2 p0 = Fn_Init8EB750((frame + 0x30), (frame + 0x20), (frame + 0x8));
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v5 = At<u64>(frame, 0x30);
                u64 v6 = At<u64>(frame, 0x38);
                Fn_Init8E9B00(v5, v6, r0, y0);
                u64 v7 = At<u64>(frame, 0x30);
                u64 v8 = At<u64>(frame, 0x38);
                Pair2 p2 = Fn_Init8E98B0(v7, v8, r0, y0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v9 = (u32)At<u8>(frame, 0x6C);
                u64 v10 = At<u64>(frame, 0x40);
                u64 v11 = At<u64>(frame, 0x48);
                u64 v12 = At<u64>(frame, 0x30);
                u64 v13 = At<u64>(frame, 0x38);
                u64 t4 = (u64)(v12 - v10);
                u64 t5 = (u64)((s64)t4 >> 2);
                u64 t6 = (u64)(r2 - v12);
                u64 t7 = (u64)((s64)t6 >> 2);
                Fn_Init8EB9D0(v10, v11, v12, v13, r2, y2, t5, t7, (u64)v9);
                u64 v14 = At<u64>(frame, 0x40);
                u64 t8 = (u64)(r2 - v14);
                u64 t9 = (u64)((s64)t8 >> 2);
                if (t9 != v0) {
                    u64 v15 = self->mUnk08;
                    u64 t10 = (u64)&((f32*)(v2))[t9];
                    u64 t11 = (u64)(t10 - v15);
                    u64 v16 = (u64)(s32)self->mUnk00;
                    u64 t12 = (u64)&((f32*)(v15))[v16];
                    u64 t13 = (u64)((s64)t11 >> 2);
                    u64 m4;
                    if (t12 == t0) {
                        m4 = t13;
                    } else {
                        u64 l0 = t0;
                        u64 l1 = t13;
                        for (;;) {
                            u32 v17 = At<u32>((void*)l0, 0x0);
                            u64 t14 = (u64)&((f32*)(v15))[l1];
                            At<u32>((void*)t14, 0x0) = v17;
                            u64 v18 = self->mUnk08;
                            u64 v19 = (u64)(s32)self->mUnk00;
                            u64 t15 = (u64)&((f32*)(v18))[v19];
                            if ((u64)((u64)l0 + 0x4) != t15) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m4 = (u64)((u64)l1 + 0x1);
                    }
                    self->mUnk00 = (u32)m4;
                }
                u64 t16 = (u64)(v4 + t9 * 0x30ull);
                u64 r4 = Fn_Init8E99B8((u8*)self + 0x10, t16, t1);
                self->mUnk28 = t9;
                m14 = r4;
            } else {
                u64 t17 = (u64)&((f32*)(v2))[v0];
                u64 v20 = (u64)(s32)self->mUnk10;
                u64 v21 = self->mUnk18;
                u64 t18 = (u64)(v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x30u);
                Fn_Init8E9B00(v2, v21, t17, t18);
                u64 r6 = ((u64 (*)(u64, u64, u64, u64))Fn_Init8E98B0)(v2, v21, t17, t18);
                u64 t19 = (u64)(r6 - v2);
                u64 t20 = (u64)((s64)t19 >> 2);
                if (t20 != v0) {
                    u64 v22 = self->mUnk08;
                    u64 t21 = (u64)&((f32*)(v2))[t20];
                    u64 t22 = (u64)(t21 - v22);
                    u64 v23 = (u64)(s32)self->mUnk00;
                    u64 t23 = (u64)&((f32*)(v22))[v23];
                    u64 t24 = (u64)((s64)t22 >> 2);
                    u64 m11;
                    if (t23 == t17) {
                        m11 = t24;
                    } else {
                        u64 l2 = t17;
                        u64 l3 = t24;
                        for (;;) {
                            u32 v24 = At<u32>((void*)l2, 0x0);
                            u64 t25 = (u64)&((f32*)(v22))[l3];
                            At<u32>((void*)t25, 0x0) = v24;
                            u64 v25 = self->mUnk08;
                            u64 v26 = (u64)(s32)self->mUnk00;
                            u64 t26 = (u64)&((f32*)(v25))[v26];
                            if ((u64)((u64)l2 + 0x4) != t26) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = (u64)((u64)l3 + 0x1);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m11 = (u64)((u64)l3 + 0x1);
                    }
                    self->mUnk00 = (u32)m11;
                }
                u64 t27 = (u64)(v21 + t20 * 0x30ull);
                u64 r7 = Fn_Init8E99B8((u8*)self + 0x10, t27, t18);
                self->mUnk28 = t20;
                m14 = r7;
            }
            m20 = m14;
        }
        m22 = m20;
    }
    return m22;
}
