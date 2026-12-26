// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1201A60 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Init1201A60(Obj1201A60* self, u8* a1, f32 f0);

// 0x7101201A60
u64 Init1201A60(Obj1201A60* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(self, 0xC);
    u64 v1 = At<u64>(self, 0x14);
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(self, 0x1C);
    u64 v3 = At<u64>(self, 0x24);
    u32 v4 = self->mUnk08;
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    u32 v5 = At<u32>(a1, -0x24);
    u64 v6 = self->mUnk00;
    u64 m1;
    if (v4 >= v5) {
        u64 l0 = (u64)((u64)self + 0x2C);
        for (;;) {
            if (l0 >= (u64)a1) {
                break;
            }
            if (v4 >= At<u32>((void*)l0, 0x8)) {
                l0 = (u64)((u64)l0 + 0x2C);
                continue;
            }
            break;
        }
        m1 = l0;
    } else {
        u64 l1 = (u64)self;
        for (;;) {
            if (v4 >= At<u32>((void*)l1, 0x34)) {
                l1 = (u64)((u64)l1 + 0x2C);
                continue;
            }
            break;
        }
        m1 = (u64)((u64)l1 + 0x2C);
    }
    void* m3;
    if (m1 >= (u64)a1) {
        m3 = a1;
    } else {
        u64 l2 = (u64)a1;
        for (;;) {
            if (v4 < At<u32>((void*)l2, -0x24)) {
                l2 = (u64)((u64)l2 - 0x2C);
                continue;
            }
            break;
        }
        m3 = (u8*)l2 - 0x2C;
    }
    u64 m22;
    if (m1 >= (u64)m3) {
        m22 = m1;
    } else {
        void* m13;
        f32 l3 = f0;
        u64 l4 = (u64)self;
        u64 l5 = m1;
        u64 l6 = (u64)m3;
        for (;;) {
            RawMemcpy((u64)(frame + 0x24), l5, 0x2C);
            RawMemcpy(l5, l6, 0x2B);
            f32 r2 = RawMemcpy(l6, (u64)(frame + 0x24), 0x2B);
            u64 l7 = l5;
            for (;;) {
                if (v4 >= At<u32>((void*)l7, 0x34)) {
                    l7 = (u64)((u64)l7 + 0x2C);
                    continue;
                }
                break;
            }
            u64 l8 = l6;
            for (;;) {
                if (v4 < At<u32>((void*)l8, -0x24)) {
                    l8 = (u64)((u64)l8 - 0x2C);
                    continue;
                }
                break;
            }
            if ((u64)((u64)l7 + 0x2C) < (u64)((u64)l8 - 0x2C)) {
                l3 = r2;
                l4 = 0;
                l5 = (u64)((u64)l7 + 0x2C);
                l6 = (u64)((u64)l8 - 0x2C);
                continue;
            }
            m13 = (u8*)l7 + 0x2C;
            break;
        }
        m22 = (u64)m13;
    }
    if (!((u64)((u64)m22 - 0x2C) == (u64)self)) {
        RawMemcpy((u64)self, (u64)((u64)m22 - 0x2C), 0x2B);
    }
    At<u64>((void*)m22, -0x2C) = v6;
    At<u32>((void*)m22, -0x24) = v4;
    u64 v12 = At<u64>(frame, 0);
    u64 v13 = At<u64>(frame, 0x8);
    u64 v14 = At<u64>(frame, 0x10);
    At<u64>((void*)m22, -9) = At<u64>(frame, 0x17);
    At<u64>((void*)m22, -0x18) = v13;
    At<u64>((void*)m22, -0x10) = v14;
    At<u64>((void*)m22, -0x20) = v12;
    return m22;
}
