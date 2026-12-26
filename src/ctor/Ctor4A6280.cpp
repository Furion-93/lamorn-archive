// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71004A63B0(void*, void*) __asm__("Fn_71004A63B0");

struct Obj4A6280 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init4A6280(Obj4A6280* self, u8* a1);

// 0x71004A6280
u64 Init4A6280(Obj4A6280* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    At<u64>(frame, 0) = v0;
    u64 v2 = self->mUnk10;
    self->mUnk10 = 0;
    At<u32>(frame, 0x8) = v1;
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    self->mUnk18 = v4;
    ADD_REF_COUNT(v4);
    u64 v5 = At<u64>(a1, 0);
    self->mUnk08 = At<u32>(a1, 0x8);
    self->mUnk00 = v5;
    u64 r0 = Fn_71004A63B0((u8*)self + 0x10, (u8*)a1 + 0x10);
    At<u64>(a1, 0) = At<u64>(frame, 0);
    At<u32>(a1, 0x8) = At<u32>(frame, 0x8);
    u64 v9 = At<u64>(a1, 0x10);
    u64 m10;
    u64 m8;
    if (v9 == v2) {
        m10 = v3;
        m8 = r0;
    } else {
        u32 m3 = DROP_REF_COUNT(At<u64>(a1, 0x18));
        u64 m4;
        if ((s32)m3 <= 0) {
            u64 v11 = At<u64>(a1, 0x18);  // cold
            u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
            m4 = r1;  // cold
        } else {
            m4 = r0;
        }
        At<u64>(a1, 0x10) = v2;
        At<u64>(a1, 0x18) = v3;
        ADD_REF_COUNT(v4);
        m10 = v4;
        m8 = m4;
    }
    if ((s32)DROP_REF_COUNT(m10) <= 0) {
        u64 v15 = At<u64>(At<u64>(m10, 0), 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v15)(m10, v15);  // warm 1
    } else {
        return m8;
    }
}
