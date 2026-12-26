// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Init8E98B0(u64, u64, u64, u64) __asm__("_Z10Init8E98B0P9Obj8E98B0Phmmf");
u64 Init8E99B8(void*, u64, u64) __asm__("_Z10Init8E99B8P9Obj8E99B8mmf");
void Init8E9B00(u64, u64, u64, u64) __asm__("_Z10Init8E9B00P9Obj8E9B00mPhS1_");
Pair2 Init8EB750(void*, void*, void*) __asm__("_Z10Init8EB750P9Obj8EB750Phmf");
void Init8EB9D0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init8EB9D0P9Obj8EB9D0mmmmmmmmf");

struct Obj8E9678 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
        m22 = (u64)self;
    } else {
        u64 v1 = self->mUnk28;
        u64 m20;
        if (v1 == v0) {
            m20 = (u64)self;
        } else {
            u64 v2 = self->mUnk08;
            u64 m14;
            if (v1 != 0) {
                u64 t0 = (u64)&((f32*)(v2))[v0];
                u64 v3 = (u64)(s32)self->mUnk10;
                u64 v4 = self->mUnk18;
                u64 t1 = v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
                u64 t3 = (u64)&((f32*)(v2))[v1];
                At<u64>(frame, 0x40) = v2;
                At<u64>(frame, 0x48) = v4;
                At<void*>(frame, 0x8) = (frame + 0x40);
                At<void*>(frame, 0x10) = (frame + 0x30);
                At<u64>(frame, 0x20) = t0;
                At<u64>(frame, 0x28) = t1;
                At<u64>(frame, 0x30) = t3;
                At<u64>(frame, 0x38) = v4 + v1 * 0x30ull;
                At<void*>(frame, 0x18) = (frame + 0x6C);
                Pair2 p0 = Init8EB750(frame + 0x30, frame + 0x20, frame + 0x8);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                Init8E9B00(At<u64>(frame, 0x30), At<u64>(frame, 0x38), r0, y0);
                Pair2 p2 = Init8E98B0(At<u64>(frame, 0x30), At<u64>(frame, 0x38), r0, y0);
                u64 r2 = p2.x;
                u32 v9 = At<u8>(frame, 0x6C);
                u64 v10 = At<u64>(frame, 0x40);
                u64 v11 = At<u64>(frame, 0x48);
                u64 v12 = At<u64>(frame, 0x30);
                u64 v13 = At<u64>(frame, 0x38);
                u64 t5 = (s64)(v12 - v10) >> 2;
                u64 t7 = (s64)(r2 - v12) >> 2;
                Init8EB9D0(v10, v11, v12, v13, r2, p2.y, t5, t7, (u64)v9);
                u64 t9 = (s64)(r2 - At<u64>(frame, 0x40)) >> 2;
                if (t9 != v0) {
                    u64 v15 = self->mUnk08;
                    u64 t10 = (u64)&((f32*)(v2))[t9];
                    u64 v16 = (u64)(s32)self->mUnk00;
                    u64 t12 = (u64)&((f32*)(v15))[v16];
                    u64 t13 = (s64)(t10 - v15) >> 2;
                    u64 m4;
                    if (t12 == t0) {
                        m4 = t13;
                    } else {
                        u64 l0 = t0;
                        u64 l1 = t13;
                        for (;;) {
                            u32 v17 = At<u32>(l0, 0);
                            u8* t14 = (u8*)((u64)&((f32*)(v15))[l1]);
                            At<u32>(t14, 0) = v17;
                            u64 v18 = self->mUnk08;
                            u64 v19 = (u64)(s32)self->mUnk00;
                            u64 t15 = (u64)&((f32*)(v18))[v19];
                            if ((u64)l0 + 0x4 != t15) {
                                l0 = (u64)l0 + 0x4;
                                l1 = (u64)l1 + 0x1;
                                continue;
                            }
                            break;
                        }
                        m4 = (u64)((u64)l1 + 0x1);
                    }
                    self->mUnk00 = (u32)m4;
                }
                u64 r4 = Init8E99B8((u8*)self + 0x10, v4 + t9 * 0x30ull, t1);
                self->mUnk28 = t9;
                m14 = r4;
            } else {
                u64 t17 = (u64)&((f32*)(v2))[v0];
                u64 v20 = (u64)(s32)self->mUnk10;
                u64 v21 = self->mUnk18;
                u64 t18 = v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x30u;
                Init8E9B00(v2, v21, t17, t18);
                u64 r6 = ((u64 (*)(u64, u64, u64, u64))Init8E98B0)(v2, v21, t17, t18);
                u64 t20 = (s64)(r6 - v2) >> 2;
                if (t20 != v0) {
                    u64 v22 = self->mUnk08;
                    u64 t21 = (u64)&((f32*)(v2))[t20];
                    u64 v23 = (u64)(s32)self->mUnk00;
                    u64 t23 = (u64)&((f32*)(v22))[v23];
                    u64 t24 = (s64)(t21 - v22) >> 2;
                    u64 m11;
                    if (t23 == t17) {
                        m11 = t24;
                    } else {
                        u64 l2 = t17;
                        u64 l3 = t24;
                        for (;;) {
                            u32 v24 = At<u32>(l2, 0);
                            u8* t25 = (u8*)((u64)&((f32*)(v22))[l3]);
                            At<u32>(t25, 0) = v24;
                            u64 v25 = self->mUnk08;
                            u64 v26 = (u64)(s32)self->mUnk00;
                            u64 t26 = (u64)&((f32*)(v25))[v26];
                            if ((u64)l2 + 0x4 != t26) {
                                l2 = (u64)l2 + 0x4;
                                l3 = (u64)l3 + 0x1;
                                continue;
                            }
                            break;
                        }
                        m11 = (u64)((u64)l3 + 0x1);
                    }
                    self->mUnk00 = (u32)m11;
                }
                u64 r7 = Init8E99B8((u8*)self + 0x10, v21 + t20 * 0x30ull, t18);
                self->mUnk28 = t20;
                m14 = r7;
            }
            m20 = m14;
        }
        m22 = m20;
    }
    return m22;
}
