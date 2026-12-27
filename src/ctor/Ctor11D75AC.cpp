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

struct Obj11D75AC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
    u8 mUnk13;  // 0x13
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

struct Arg1_11D75AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
    u8 mUnk13;  // 0x13
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

void Fn_71011D75AC(Obj11D75AC* self, Arg1_11D75AC* a1) __asm__("Fn_71011D75AC");

// 0x71011D75AC
void Fn_71011D75AC(Obj11D75AC* self, Arg1_11D75AC* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0;  // cold
        m10 = v1;  // cold
    } else {
        new (frame) Result(((Result (*)(u64))VtableEntry(v0, 0x20))(v0));
        u64 v4 = At<u64>(frame, 0);
        u64 v5 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v1;
        m11 = v4;
        m10 = v5;
    }
    ADD_REF_COUNT(v1);
    u64 v6 = a1->mUnk00;
    u64 m52;
    if (v6 != m11) {
        if ((s32)DROP_REF_COUNT(a1->mUnk08) <= 0) {  // warm 300
            u64 v8 = a1->mUnk08;  // warm 1
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
        }
        a1->mUnk00 = m11;  // warm 300
        a1->mUnk08 = m10;  // warm 300
        ADD_REF_COUNT(v1);  // warm 300
        m52 = v1;  // warm 300
    } else {
        m52 = m10;
    }
    if ((s32)DROP_REF_COUNT(m52) <= 0) {
        ((void (*)(u64))VtableEntry(m52, 0x8))(m52);  // warm 1
    }
    if (v0 != 0) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    a1->mUnk10 = (u8)self->mUnk10;
    a1->mUnk11 = (u8)self->mUnk11;
    a1->mUnk12 = (u8)self->mUnk12;
    a1->mUnk13 = (u8)self->mUnk13;
    a1->mUnk14 = (u8)self->mUnk14;
    a1->mUnk15 = (u8)self->mUnk15;
}
