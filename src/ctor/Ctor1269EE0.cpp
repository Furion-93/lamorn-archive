// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 OwnerB49CE8_OnMsg(void*, u64, u64) __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");

struct Obj1269EE0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_7101269EE0(Obj1269EE0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101269EE0");

// 0x7101269EE0
u64 Fn_7101269EE0(Obj1269EE0* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkC8;
    u64 m20;
    if ((u32)v0 == 0) {
        m20 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u64 m17;
        if ((((u32)a2 >> 0) & 1) == 0) {
            u64 m7;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = 0;
            for (;;) {
                u64 t1 = (u64)((u64)self + l2);
                u32 v1 = (u32)At<u8>((void*)t1, 0x115);
                u64 m5;
                if (v1 != 0) {
                    m5 = l1;
                } else {
                    u32 v2 = At<u32>((void*)t1, 0xCC);
                    At<u8>((void*)t1, 0x115) = 1;
                    u32 t2 = (u32)(v2 - 1);
                    u64 m3;
                    if (t2 >= 3) {
                        u64 m1;
                        if (v2 != 4) {
                            m1 = l1;
                        } else {
                            At<u8>((void*)t1, 0x12C) = 1;
                            At<f32>((void*)t1, 0x11C) = f0;
                            u64 r0 = OwnerB49CE8_OnMsg(self, a1, t1 + 0xCCull);
                            m1 = r0;
                        }
                        m3 = m1;
                    } else {
                        At<u8>((void*)t1, 0x114) = 1;
                        f32 v4 = At<f32>((u8*)self->mUnk30, 0x88);
                        At<f32>((void*)t1, 0x11C) = f0;
                        At<f32>((void*)t1, 0x118) = v4;
                        m3 = l1;
                    }
                    m5 = m3;
                }
                if (t0 != (u64)((u64)l2 + 0x68)) {
                    l1 = m5;
                    l2 = (u64)((u64)l2 + 0x68);
                    continue;
                }
                m7 = m5;
                break;
            }
            m17 = m7;
        } else {
            u64 m15;
            f32 l3 = f0;
            u64 l4 = (u64)self;
            u64 l5 = 0;
            for (;;) {
                u64 t4 = (u64)((u64)self + l5);
                u32 v5 = (u32)At<u8>((void*)t4, 0x115);
                u64 m13;
                if (v5 != 0) {
                    m13 = l4;
                } else {
                    u64 t5 = t4 + 0xCCull;
                    u32 v6 = At<u32>((void*)t5, 0);
                    u32 t6 = (u32)(v6 - 1);
                    u64 m11;
                    if (t6 >= 3) {
                        u64 m9;
                        if (v6 != 4) {
                            m9 = l4;
                        } else {
                            At<u8>((void*)t4, 0x12C) = 1;
                            At<f32>((void*)t4, 0x11C) = f0;
                            u64 r1 = OwnerB49CE8_OnMsg(self, a1, t5);
                            m9 = r1;
                        }
                        m11 = m9;
                    } else {
                        At<u8>((void*)t4, 0x114) = 1;
                        f32 v8 = At<f32>((u8*)self->mUnk30, 0x88);
                        At<f32>((void*)t4, 0x11C) = f0;
                        At<f32>((void*)t4, 0x118) = v8;
                        m11 = l4;
                    }
                    m13 = m11;
                }
                if (t0 != (u64)((u64)l5 + 0x68)) {
                    l4 = m13;
                    l5 = (u64)((u64)l5 + 0x68);
                    continue;
                }
                m15 = m13;
                break;
            }
            m17 = m15;
        }
        m20 = m17;
    }
    return m20;
}
