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

struct Obj11CCDF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
};

struct Arg1_11CCDF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_71011CCDF8(Obj11CCDF8* self, Arg1_11CCDF8* a1) __asm__("Fn_71011CCDF8");

// 0x71011CCDF8
void Fn_71011CCDF8(Obj11CCDF8* self, Arg1_11CCDF8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    a1->mUnk10 = self->mUnk10;
    a1->mUnk00 = v0;
    a1->mUnk08 = v1;
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    u64 m12;
    u64 m11;
    if (v3 == 0) {
        m12 = 0;  // cold
        m11 = v4;  // cold
    } else {
        new (frame) Result(((Result (*)(u64))VtableEntry(v3, 0x20))(v3));
        u64 v7 = At<u64>(frame, 0);
        u64 v8 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v4;
        m12 = v7;
        m11 = v8;
    }
    ADD_REF_COUNT(v4);
    u64 v9 = a1->mUnk18;
    u64 m55;
    if (v9 != m12) {
        if ((s32)DROP_REF_COUNT(a1->mUnk20) <= 0) {  // warm 300
            u64 v11 = a1->mUnk20;  // warm 1
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
        }
        a1->mUnk18 = m12;  // warm 300
        a1->mUnk20 = m11;  // warm 300
        ADD_REF_COUNT(v4);  // warm 300
        m55 = v4;  // warm 300
    } else {
        m55 = m11;
    }
    if ((s32)DROP_REF_COUNT(m55) <= 0) {
        ((void (*)(u64))VtableEntry(m55, 0x8))(m55);  // warm 1
    }
    if (v3 != 0) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    a1->mUnk28 = (u8)self->mUnk28;
}
