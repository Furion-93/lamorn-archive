// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71005E9D9C(void*, u64) __asm__("Fn_71005E9D9C");
void Fn_71005E9DFC(void*, u64, u64) __asm__("Fn_71005E9DFC");
u64 PtrVec5E9F38_InsertRange(void*, u64, u64, u64) __asm__("_ZN12PtrVec5E9F3811InsertRangeEPPvmPKS0_");

struct Obj5E9C30 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x54];
    u64 mUnk60;  // 0x60
};

u64 Fn_71005E9C30(Obj5E9C30* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71005E9C30");

// 0x71005E9C30
u64 Fn_71005E9C30(Obj5E9C30* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)a3 - (u64)a2;
    u64 v0 = self->mUnk60;
    u64 t1 = (s64)t0 >> 3;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t2 = (u64)a1 - v0;
    u32 v2 = self->mUnk04;
    u64 t3 = v1 + (u64)(s32)(u32)t1;
    self->mUnk00 = (u32)t3;
    u64 m24;
    u32 m20;
    u64 m18;
    u64 m23;
    u64 m21;
    u64 m22;
    if (((u32)t3 >= 9) ? v2 == 0 : 0) {
        At<u64>(frame, 0) = a2;
        self->mUnk04 = 1;
        At<u64>(frame, 0x18) = t2;
        At<u64>(frame, 0x8) = t1;
        At<u64>(frame, 0x10) = a3;
        Fn_71005E9DFC((u8*)self + 0x50, t3, t1);
        u64 v3 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x38) = self;
        if ((u32)v3 != 0) {
            u64 v4 = At<u64>(frame, 0x38);
            u64 t4 = v3 << 3;
            u64 l0 = (u64)v4 + 0xC;
            u64 l1 = t4;
            for (;;) {
                Fn_71005E9D9C((u8*)self + 0x50, l0);
                u64 t5 = l1 - 8;
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t5;
            }
        }
        u64 v5 = At<u64>(frame, 0x38);
        u64 v6 = At<u64>(frame, 0x10);
        u64 v7 = At<u64>(frame, 0x18);
        u64 v8 = At<u64>(v5, 0x58);
        u32 v9 = At<u8>(v5, 0x4);
        At<u64>(v5, 0x60) = v8;
        u64 v10 = At<u64>(frame, 0);
        u64 v11 = At<u64>(frame, 0x8);
        m24 = v7;
        m20 = v9;
        m18 = v5;
        m23 = v10;
        m21 = v11;
        m22 = v6;
    } else {
        m24 = t2;
        m20 = v2;
        m18 = (u64)self;
        m23 = a2;
        m21 = t1;
        m22 = a3;
    }
    u64 t6 = (s64)m24 >> 3;
    u64 m48;
    if (m20 != 0) {
        u64 t7 = (u64)&((u64*)(At<u64>(m18, 0x58)))[t6];
        u64 r2 = PtrVec5E9F38_InsertRange((u8*)m18 + 0x50, t7, m21, m23);
        At<u64>(m18, 0x60) = At<u64>(m18, 0x58);
        m48 = r2;
    } else {
        if (!(((m24 >> 63) & 1) != 0)) {
            if (m22 != m23) {
                u64 v14 = (u64)(s32)At<u32>(m18, 0x8);
                if ((s64)t6 <= (s64)v14) {
                    if (t6 != v14) {
                        u64 t9 = (t6 << 3) - (v14 << 3);
                        u64 t10 = (u64)&((u64*)(m18))[v14];
                        u64 l2 = t10 + 4;
                        u64 l3 = t9;
                        for (;;) {
                            u64 v15 = At<u64>(l2, 0);
                            u8* t12 = (u8*)((u64)&((u64*)(l2))[m21]);
                            At<u64>(t12, 0) = v15;
                            if ((u64)l3 + 0x8 != 0) {
                                l2 = (u64)l2 - 8;
                                l3 = (u64)l3 + 0x8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if (m23 != m22) {
                        u64 t13 = (u64)&((u64*)(m18))[t6];
                        u64 l4 = m23;
                        u64 l5 = t13 + 0xCull;
                        for (;;) {
                            At<u64>(l5, 0) = At<u64>(l4, 0);
                            if ((u64)l4 + 0x8 != m22) {
                                l4 = (u64)l4 + 0x8;
                                l5 = (u64)l5 + 0x8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    At<u32>(m18, 0x8) = At<u32>(m18, 0x8) + (u32)m21;
                }
            }
        }
        m48 = m18;
    }
    return m48;
}
