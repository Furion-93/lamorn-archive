// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj11DB5F4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

struct Arg1_11DB5F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

void Fn_71011DB5F4(Obj11DB5F4* self, Arg1_11DB5F4* a1) __asm__("Fn_71011DB5F4");

// 0x71011DB5F4
void Fn_71011DB5F4(Obj11DB5F4* self, Arg1_11DB5F4* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0;  // cold
        m10 = v1;  // cold
    } else {
        u64 v3 = (u64)VtableEntry(v0, 0x20);
        new (frame + 0x10) Result(((Result (*)(u64))v3)(v0));
        u64 v4 = At<u64>(frame, 0x10);
        u64 v5 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = v1;
        m11 = v4;
        m10 = v5;
    }
    ADD_REF_COUNT(v1);
    u64 v6 = a1->mUnk00;
    u64 m52;
    if (v6 == m11) {
        m52 = m10;
    } else {
        u64 v7 = a1->mUnk08;
        if ((s32)DROP_REF_COUNT(v7) <= 0) {
            u64 v8 = a1->mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
        }
        a1->mUnk00 = m11;
        a1->mUnk08 = m10;
        ADD_REF_COUNT(v1);
        m52 = v1;
    }
    if ((s32)DROP_REF_COUNT(m52) <= 0) {
        u8* v11 = At<u8*>(m52, 0);  // cold
        ((void (*)(u64))At<u64>(v11, 0x8))(m52);  // cold
    }
    if (v0 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x18)) <= 0) {
            u64 v14 = At<u64>(frame, 0x18);
            u8* v15 = At<u8*>(v14, 0);
            ((void (*)(u64))At<u64>(v15, 0x8))(v14);
        }
    }
    u64 v17 = self->mUnk10;
    u64 v18 = (u64)Got_7101822E08;
    u64 m130;
    u64 m129;
    if (v17 == 0) {
        m130 = 0;  // cold
        m129 = v18;  // cold
    } else {
        u8* v19 = At<u8*>(v17, 0);
        new (frame) Result(((Result (*)(u64))At<u64>(v19, 0x20))(v17));
        u64 v21 = At<u64>(frame, 0);
        u64 v22 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v18;
        m130 = v21;
        m129 = v22;
    }
    ADD_REF_COUNT(v18);
    u64 v23 = a1->mUnk10;
    u64 m173;
    if (v23 == m130) {
        m173 = m129;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk18) <= 0) {
            u64 v25 = a1->mUnk18;  // cold
            u64 v27 = (u64)VtableEntry(v25, 0x8);  // cold
            ((void (*)(u64))v27)(v25);  // cold
        }
        a1->mUnk10 = m130;
        a1->mUnk18 = m129;
        ADD_REF_COUNT(v18);
        m173 = v18;
    }
    if ((s32)DROP_REF_COUNT(m173) <= 0) {
        ((void (*)(u64))VtableEntry(m173, 0x8))(m173);  // cold
    }
    if (v17 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
            u64 v31 = At<u64>(frame, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v31, 0x8))(v31);  // cold
        }
    }
    a1->mUnk20 = (u8)self->mUnk20;
    u32 v35 = self->mUnk21;
    a1->mUnk21 = (u8)v35;
}
