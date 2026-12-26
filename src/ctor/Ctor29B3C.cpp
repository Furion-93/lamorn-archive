// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void NewFront(void*, void*) __asm__("Fn_710003E648");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj29B3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Init29B3C(Obj29B3C* self, u64 a1);

// 0x7100029B3C
u64 Init29B3C(Obj29B3C* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u8* m6;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = (u8*)self + 0x10;  // cold
        NewFront(self, (u8*)self + 0x20);  // cold
        m6 = (u8*)(At<u64>(frame, 0x18));  // cold
    } else {
        m6 = (u8*)self + 0x10;
    }
    u64 v2 = At<u64>(m6, 0);
    u64 m15;
    u64 m17;
    if (v2 == 0) {
        u64 v3 = self->mUnk20;  // warm 300
        self->mUnk10 = v3;  // warm 300
        self->mUnk18 = 0;  // warm 300
        At<Copy8<16>>(self, 0) = At<Copy8<16>>(m6, 0);  // warm 300
        m15 = v3;  // warm 300
        m17 = 0;  // warm 300
    } else {
        u64 v6 = self->mUnk18;
        u64 m11;
        u64 m13;
        if ((u64)((u64)v6 + 0x1) == 0x1FAull) {
            u64 v7 = At<u64>(v2, 0x8);  // warm 1
            u64 m8;  // warm 1
            if (v7 != 0) {  // warm 1
                m8 = v7;  // warm 1
            } else {  // warm 1
                u64 r1 = AllocArrayTagged(0xFE0, kAllocTag, 0);  // warm 1
                At<u64>(r1, 0) = 0;  // warm 1
                At<u64>(r1, 0x8) = 0;  // warm 1
                u64 v8 = self->mUnk28;  // warm 1
                At<u64>(r1, 0) = v8;  // warm 1
                if (v8 != 0) {  // warm 1
                    At<u64>(v8, 0x8) = r1;  // warm 1
                }
                At<u64>(r1, 0x8) = 0;  // warm 1
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x1;  // warm 1
                if (self->mUnk20 == 0) {  // warm 1
                    self->mUnk20 = r1;  // warm 1
                }
                u64 v11 = self->mUnk28;  // warm 1
                u64 m7;  // warm 1
                if (v11 != v8) {  // warm 1
                    m7 = v11;  // warm 1
                } else {  // warm 1
                    self->mUnk28 = r1;  // warm 1
                    m7 = r1;  // warm 1
                }
                m8 = m7;  // warm 1
            }
            m11 = m8;  // warm 1
            m13 = 0;  // warm 1
        } else {
            m11 = v2;  // warm 1
            m13 = (u64)((u64)v6 + 0x1);  // warm 1
        }
        self->mUnk10 = m11;
        self->mUnk18 = m13;
        m15 = m11;
        m17 = m13;
    }
    At<u64>(m15 + (m17 << 3), 0x10) = a1;
    u32 v12 = self->mUnk38;
    self->mUnk38 = v12 + 1;
    return m15;
}
