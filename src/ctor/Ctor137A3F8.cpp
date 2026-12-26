// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj137A3F8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Init137A3F8(Obj137A3F8* self);

// 0x710137A3F8
void Init137A3F8(Obj137A3F8* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    ADD_REF_COUNT(v1);
    u64 r0 = ((u64 (*)(u64, u64))VtableEntry(v0, 0x18))(v0, 0x1A);
    if (At<u64>(r0, 0x10) != 0) {
        ReleaseRefAtWarm1((u8*)r0 + 0x18);
        At<u64>(r0, 0x10) = 0;
        At<u64>(r0, 0x18) = v1;
        ADD_REF_COUNT(v1);
    }
    ReleaseRefWarm1((void*)v1);
    u64 v11 = self->mUnk08;
    ADD_REF_COUNT(v1);
    u64 r3 = ((u64 (*)(u64, u64))VtableEntry(v11, 0x18))(v11, 0x1B);
    if (At<u64>(r3, 0x10) != 0) {
        ReleaseRefAtWarm1((u8*)r3 + 0x18);
        At<u64>(r3, 0x10) = 0;
        At<u64>(r3, 0x18) = v1;
        ADD_REF_COUNT(v1);
    }
    ReleaseRefWarm1((void*)v1);
    u64 v21 = self->mUnk08;
    ADD_REF_COUNT(v1);
    u64 r6 = ((u64 (*)(u64, u64))VtableEntry(v21, 0x18))(v21, 0x1C);
    if (At<u64>(r6, 0x10) != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(r6, 0x18)) <= 0) {
            u64 v26 = At<u64>(r6, 0x18);  // cold
            u64 r7 = ((u64 (*)(u64))VtableEntry(v26, 0x8))(v26);  // cold
        }
        At<u64>(r6, 0x10) = 0;
        At<u64>(r6, 0x18) = v1;
        ADD_REF_COUNT(v1);
    }
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v30 = At<u64>(At<u64>(v1, 0), 0x8);  // warm 1
        ((u64 (*)(u64, u64))v30)(v1, v30);  // warm 1
        return;  // warm 1
    }
}
