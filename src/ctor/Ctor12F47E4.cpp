// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12F47E4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x44];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

Pair2 Fn_71012F47E4(Obj12F47E4* self, u8* a1) __asm__("Fn_71012F47E4");

// 0x71012F47E4
Pair2 Fn_71012F47E4(Obj12F47E4* self, u8* a1) {
    void* m19;
    void* m20;
    if ((u64)self == (u64)a1) {
        m19 = self;
        m20 = a1;
    } else {
        if (self->mUnk00 != 0) {
            u64 v1 = self->mUnk48;
            if (v1 != 0) {
                u64 v2 = self->mUnk50;
                u64 l0 = v1;
                do {
                    u64 t0 = (u64)(((u64)((u8*)l0 + 0x4) == (u64)((u8*)self + 0x44)) ? (u64)((u8*)self + 0x4) : (u64)((u8*)l0 + 0x4));
                    l0 = t0;
                } while (l0 != v2);
            }
        }
        u32 v3 = At<u32>(a1, 0);
        u32 m15;
        if (v3 == 0) {
            m15 = v3;
        } else {
            u64 v4 = At<u64>(a1, 0x48);
            u32 m11;
            if (v4 == 0) {
                m11 = v3;
            } else {
                u64 l1 = (u64)self + 0x4;
                u64 l2 = v4;
                for (;;) {
                    At<u32>(l1, 0) = At<u32>(l2, 0);
                    u64 t1 = (u64)(((u64)((u8*)l2 + 0x4) != (u64)((u8*)a1 + 0x44)) ? (u64)((u8*)l2 + 0x4) : (u64)((u8*)a1 + 0x4));
                    if (t1 != At<u64>(a1, 0x50)) {
                        l1 = (u64)l1 + 0x4;
                        l2 = t1;
                        continue;
                    }
                    break;
                }
                m11 = At<u32>(a1, 0);
            }
            m15 = m11;
        }
        self->mUnk00 = m15;
        At<void*>(self, 0x48) = (u8*)self + 0x4;
        u32 v8 = At<u32>(a1, 0);
        u32 t5 = (u32)(((s32)(0 - v8) < 0) ? (v8 & 0xFu) : -(-v8 & 0xFu));
        u64 t6 = (u64)((u64)((u8*)self + 0x4) + ((u64)(s32)t5 << 2));
        self->mUnk50 = t6;
        m19 = self;
        m20 = a1;
    }
    return Pair2{(u64)m19, (u64)m20};
}
