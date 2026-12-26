// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFED3F0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void InitFED3F0(ObjFED3F0* self, u64 a1, u64 a2);

// 0x7100FED3F0
void InitFED3F0(ObjFED3F0* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk220;
    u64 t0 = (u64)a1 - v0;
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)a2 - v0;
    u64 t2 = (s64)t0 >> 3;
    u64 t3 = (s64)t1 >> 3;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    if (self->mUnk04 == 0) {
        if (t2 != t3) {  // cold
            u64 v3 = (u64)(s32)self->mUnk08;  // cold
            u64 m3;  // cold
            if (t3 == v3) {  // cold
                m3 = t2;  // cold
            } else {
                u64 t6 = (u64)((u64)((u64)self + 0x10) + (t3 << 3));  // cold
                u64 l0 = t6;  // cold
                u64 l1 = t2;  // cold
                for (;;) {  // cold
                    u64 v4 = At<u64>(l0, 0);  // cold
                    u64 t7 = (u64)((u8*)self + 0x10) + (l1 << 3);  // cold
                    At<u64>(t7, 0) = v4;  // cold
                    u64 v5 = (u64)(s32)self->mUnk08;  // cold
                    u64 t8 = (u64)((u64)((u64)self + 0x10) + (v5 << 3));  // cold
                    if ((u64)l0 + 0x8 != t8) {  // cold
                        l0 = (u64)l0 + 0x8;  // cold
                        l1 = (u64)l1 + 0x1;  // cold
                        continue;
                    }
                    break;
                }
                m3 = (u64)((u64)l1 + 0x1);  // cold
            }
            self->mUnk08 = (u32)m3;  // cold
        }
        return;  // cold
    }
    u64 v6 = self->mUnk218;
    u64 m19;
    if (t2 == t3) {
        m19 = v6;
    } else {
        u64 v7 = (u64)(s32)self->mUnk210;
        u64 m14;
        u64 m15;
        if (t3 == v7) {
            m14 = t2;
            m15 = v6;
        } else {
            u64 t9 = t3 << 3;
            u64 m9;
            u64 l2 = t9;
            u64 l3 = t2;
            for (;;) {
                u64 v8 = At<u64>((u8*)l2 + (u64)v6, 0x0);
                u64 t11 = (u64)(v6 + (u64)((u64)l2 + 0x8));
                u64 t12 = (u64)&((u64*)(v6))[l3];
                At<u64>(t12, 0) = v8;
                u64 v9 = self->mUnk218;
                u64 v10 = (u64)(s32)self->mUnk210;
                if (t11 != (v9 + (v10 << 3))) {
                    l2 = (u64)l2 + 0x8;
                    l3 = (u64)l3 + 0x1;
                    continue;
                }
                m9 = v9;
                break;
            }
            m14 = (u64)((u64)l3 + 0x1);
            m15 = m9;
        }
        self->mUnk210 = (u32)m14;
        m19 = m15;
    }
    self->mUnk220 = m19;
}
