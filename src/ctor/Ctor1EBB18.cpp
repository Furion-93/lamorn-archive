// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void OptionalRecordBuilder_End(void*, u64) __asm__("_ZN21OptionalRecordBuilder3EndEv");

struct Obj1EBB18 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

u64 Init1EBB18(Obj1EBB18* self, u64 a1, u64 a2);

// 0x71001EBB18
u64 Init1EBB18(Obj1EBB18* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk04;
    u32 t1 = 1 << (((u32)a1 + 5) & 31);
    u32 m8;
    u32 m7;
    u64 m4;
    u64 m5;
    u64 m6;
    if ((u32)(v0 & t1) != 0) {
        At<void*>(frame, 0x18) = self;
        At<u64>(frame, 0x10) = a2;
        At<u32>(frame, 0x8) = (u32)a1;
        At<u32>(frame, 0xC) = t1;
        OptionalRecordBuilder_End(self, a1);
        u64 v1 = At<u64>(frame, 0x18);
        u32 v2 = At<u32>(frame, 0x8);
        u32 v3 = At<u32>(frame, 0xC);
        u64 v4 = At<u64>(frame, 0x10);
        m8 = At<u32>(v1, 0x4);
        m7 = v3;
        m4 = v1;
        m5 = (u64)v2;
        m6 = v4;
    } else {
        m8 = v0;
        m7 = t1;
        m4 = (u64)self;
        m5 = a1;
        m6 = a2;
    }
    At<u32>(m4, 0x4) = m8 | m7;
    At<u32>(m4, 0x108) = 0x28;
    u64 t3 = m4 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x14u;
    u64 v6 = At<u64>(m6, 0);
    u64 v7 = At<u64>(m6, 0x8);
    u32 v8 = At<u8>(t3, 0x5C);
    At<u64>(t3, 0x4C) = v6;
    At<u64>(t3, 0x54) = v7;
    if (v8 == 0) {
        At<u8>(t3, 0x5C) = 1;
    }
    return m4;
}
