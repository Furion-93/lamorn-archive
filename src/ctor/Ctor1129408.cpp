// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1129408 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

struct Arg1_1129408 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7101129408(Obj1129408* self, Arg1_1129408* a1) __asm__("Fn_7101129408");

// 0x7101129408
void Fn_7101129408(Obj1129408* self, Arg1_1129408* a1) {
    alignas(16) u8 frame[0x10];
    a1->mUnk08 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v1 == 0) {
        m11 = 0;  // cold
        m10 = v2;  // cold
    } else {
        new (frame) Result(((Result (*)(u64))VtableEntry(v1, 0x20))(v1));
        u64 v5 = At<u64>(frame, 0);
        u64 v6 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v2;
        m11 = v5;
        m10 = v6;
    }
    ADD_REF_COUNT(v2);
    u64 v7 = a1->mUnk10;
    u64 m53;
    if (v7 != m11) {
        if ((s32)DROP_REF_COUNT(a1->mUnk18) <= 0) {  // warm 300
            u64 v9 = a1->mUnk18;  // warm 1
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
        }
        a1->mUnk10 = m11;  // warm 300
        a1->mUnk18 = m10;  // warm 300
        ADD_REF_COUNT(v2);  // warm 300
        m53 = v2;  // warm 300
    } else {
        m53 = m10;
    }
    ReleaseRefCold((void*)m53);
    if (v1 != 0) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
}
