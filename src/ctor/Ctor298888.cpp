// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj298888 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init298888(Obj298888* self, u8* a1);

// 0x7100298888
u64 Init298888(Obj298888* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0);
    u64 v2 = At<u64>(v0, 0);
    At<u64>(v0, 0) = At<u64>(v1, 0);
    At<u64>(v1, 0) = v2;
    u64 v4 = self->mUnk08;
    u64 v5 = At<u64>(a1, 0x8);
    u64 v6 = At<u64>(v4, 0x10);
    u64 v7 = At<u64>(v4, 0x18);
    u64 v8 = At<u64>(v4, 0);
    u64 v9 = At<u64>(v4, 0x8);
    At<u64>(frame, 0x10) = v8;
    At<u64>(frame, 0x18) = v9;
    ADD_REF_COUNT(v7);
    At<u64>(frame, 0) = At<u64>(v4, 0x20);
    At<u16>(frame, 0x8) = (u16)At<u16>(v4, 0x28);
    u64 v12 = At<u64>(v5, 0);
    u64 v13 = At<u64>(v5, 0x8);
    At<u64>(v4, 0) = v12;
    At<u64>(v4, 0x8) = v13;
    u64 v14 = At<u64>(v4, 0x10);
    u64 v15 = At<u64>(v5, 0x10);
    u64 m16;
    if (v14 == v15) {
        m16 = (u64)self;
    } else {
        u32 m3 = DROP_REF_COUNT(At<u64>(v4, 0x18));
        u64 m8;
        if ((s32)m3 <= 0) {
            u64 v17 = At<u64>(v4, 0x18);  // cold
            u64 r0 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
            m8 = r0;  // cold
        } else {
            m8 = (u64)self;
        }
        At<u64>(v4, 0x10) = At<u64>(v5, 0x10);
        u64 v21 = At<u64>(v5, 0x18);
        At<u64>(v4, 0x18) = v21;
        ADD_REF_COUNT(v21);
        m16 = m8;
    }
    u32 v22 = At<u16>(v5, 0x28);
    u64 v23 = At<u64>(v5, 0x20);
    At<u16>(v4, 0x28) = (u16)v22;
    At<u64>(v4, 0x20) = v23;
    u64 v24 = At<u64>(frame, 0x10);
    u64 v25 = At<u64>(frame, 0x18);
    At<u64>(v5, 0) = v24;
    At<u64>(v5, 0x8) = v25;
    u64 v26 = At<u64>(v5, 0x10);
    u64 m35;
    if (v26 == v6) {
        m35 = m16;
    } else {
        u32 m22 = DROP_REF_COUNT(At<u64>(v5, 0x18));
        u64 m27;
        if ((s32)m22 <= 0) {
            u64 v28 = At<u64>(v5, 0x18);  // cold
            u64 r1 = ((u64 (*)(u64))VtableEntry(v28, 0x8))(v28);  // cold
            m27 = r1;  // cold
        } else {
            m27 = m16;
        }
        At<u64>(v5, 0x10) = v6;
        At<u64>(v5, 0x18) = v7;
        ADD_REF_COUNT(v7);
        m35 = m27;
    }
    At<u64>(v5, 0x20) = At<u64>(frame, 0);
    At<u16>(v5, 0x28) = (u16)At<u16>(frame, 0x8);
    if ((s32)DROP_REF_COUNT(v7) <= 0) {
        u64 v34 = At<u64>(At<u64>(v7, 0), 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v34)(v7, v34);  // warm 1
    } else {
        return m35;
    }
}
