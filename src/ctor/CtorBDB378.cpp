// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HashName(void*, u64) __asm__("Fn_71001B4870");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBDB378 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
};

u64 InitBDB378(ObjBDB378* self, u64 a1, f32 f0);

// 0x7100BDB378
u64 InitBDB378(ObjBDB378* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m19;
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m10;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = v0;
        u64 l7 = (u64)v0 + 0x40;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m2;
            u64 m1;
            u64 m6;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x28) = l7;
                At<u64>(frame, 0x8) = l6;
                u64 r0 = SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x28);
                u64 v6 = At<u64>(v4, 0x58);
                m3 = (u64)At<u32>(v4, 0x50);
                m4 = 0x30;
                m5 = v6;
                m2 = r0;
                m1 = r0;
                m6 = v4;
                m7 = v5;
            } else {
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m2 = (u64)l2 + 0x30;
                m1 = l1;
                m6 = l6;
                m7 = l7;
            }
            u64 t0 = m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4;
            if (m2 == t0) {
                m10 = m2;
                m9 = m1;
                break;
            } else {
                l1 = m1;
                l2 = m2;
                l3 = m3;
                l4 = m4;
                l5 = m5;
                l6 = m6;
                l7 = m7;
                continue;
            }
        }
        m19 = m10;
        m18 = m9;
    } else {
        m19 = a1;
        m18 = (u64)self;
    }
    u8* v8 = (u8*)self->mUnk30;
    u32 v9 = At<u8>(v8, 0x26A);
    u32 m33;
    u64 m31;
    if (v9 == 0) {
        u32 v10 = At<u32>(v8, 0x258);
        u32 m29;
        u64 m27;
        if (v10 != 1) {
            u32 m25;
            u64 m23;
            if (v10 != 0) {
                m25 = 0;
                m23 = m18;
            } else {
                u64 r1 = HashName(v8 + 0x210, m19);
                self->mUnk90 = (u32)r1;
                m25 = 1;
                m23 = r1;
            }
            m29 = m25;
            m27 = m23;
        } else {
            u32 v11 = At<u32>(v8, 0x228);
            self->mUnk90 = v11;
            m29 = 1;
            m27 = (u64)v11;
        }
        m33 = m29;
        m31 = m27;
    } else {
        m33 = 0;
        m31 = m18;
    }
    self->mUnk94 = (u8)m33;
    return m31;
}
