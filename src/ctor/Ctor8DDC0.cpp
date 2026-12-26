// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj8DDC0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init8DDC0(Obj8DDC0* self, u8* a1);

// 0x710008DDC0
void Init8DDC0(Obj8DDC0* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0);
    u64 v2 = At<u64>(v0, 0);
    u64 v3 = At<u64>(v0, 0x8);
    u64 v4 = At<u64>(v1, 0);
    u64 v5 = At<u64>(v1, 0x8);
    At<u64>(v0, 0) = v4;
    At<u64>(v0, 0x8) = v5;
    At<u64>(v1, 0) = v2;
    At<u64>(v1, 0x8) = v3;
    u64 v6 = self->mUnk08;
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = (u64)Got_7101822E08;
    u64 v9 = At<u64>(v6, 0);
    u64 v10 = At<u64>(v6, 0x8);
    At<u64>(v6, 0) = 0;
    At<u64>(v6, 0x8) = v8;
    ADD_REF_COUNT(v8);
    At<u8>(frame, 0x1C) = (u8)At<u8>(v6, 0x14);
    u32 v12 = At<u32>(v6, 0x10);
    u64 v13 = At<u64>(v7, 0);
    At<u32>(frame, 0x18) = v12;
    if (At<u64>(v6, 0) != v13) {
        if ((s32)DROP_REF_COUNT(At<u64>(v6, 0x8)) <= 0) {  // warm 10
            u64 v16 = At<u64>(v6, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
        }
        At<u64>(v6, 0) = At<u64>(v7, 0);  // warm 10
        At<u64>(v6, 0x8) = At<u64>(v7, 0x8);  // warm 10
        At<u64>(v7, 0) = 0;  // warm 10
        At<u64>(v7, 0x8) = v8;  // warm 10
        ADD_REF_COUNT(v8);  // warm 10
    }
    u32 v21 = At<u8>(v7, 0x14);
    u32 v22 = At<u32>(v7, 0x10);
    At<u8>(v6, 0x14) = (u8)v21;
    At<u32>(v6, 0x10) = v22;
    u64 v23 = At<u64>(v7, 0);
    u64 m38;
    if (v23 != v9) {
        if ((s32)DROP_REF_COUNT(At<u64>(v7, 0x8)) <= 0) {  // warm 10
            u64 v25 = At<u64>(v7, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v25, 0x8))(v25);  // cold
        }
        At<u64>(v7, 0) = v9;  // warm 10
        At<u64>(v7, 0x8) = v10;  // warm 10
        ADD_REF_COUNT(v8);  // warm 10
        m38 = v8;  // warm 10
    } else {
        m38 = v10;
    }
    At<u32>(v7, 0x10) = At<u32>(frame, 0x18);
    At<u8>(v7, 0x14) = (u8)At<u8>(frame, 0x1C);
    if ((s32)DROP_REF_COUNT(m38) <= 0) {
        ((void (*)(u64))VtableEntry(m38, 0x8))(m38);  // cold
        return;  // cold
    }
}
