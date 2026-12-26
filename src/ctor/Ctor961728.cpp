// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj961728 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg1_961728 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100961728(Obj961728* self, Arg1_961728* a1) __asm__("Fn_7100961728");

// 0x7100961728
void Fn_7100961728(Obj961728* self, Arg1_961728* a1) {
    u64 v0 = a1->mUnk00;
    a1->mUnk00 = 0;
    u64 v1 = self->mUnk00;
    if (v1 != v0) {
        self->mUnk00 = v0;  // cold
        if (v1 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        }
    }
    u64 v4 = a1->mUnk08;
    a1->mUnk08 = 0;
    u64 v5 = self->mUnk08;
    if (v5 != v4) {
        self->mUnk08 = v4;  // cold
        if (v5 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        }
    }
    u64 v8 = a1->mUnk10;
    a1->mUnk10 = 0;
    u64 v9 = self->mUnk10;
    if (v9 != v8) {
        self->mUnk10 = v8;  // cold
        if (v9 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
        }
    }
    u64 v12 = a1->mUnk18;
    a1->mUnk18 = 0;
    u64 v13 = self->mUnk18;
    if (v13 != v12) {
        self->mUnk18 = v12;  // cold
        if (v13 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
    }
    u64 v16 = a1->mUnk20;
    a1->mUnk20 = 0;
    u64 v17 = self->mUnk20;
    if (v17 != v16) {
        self->mUnk20 = v16;  // cold
        if (v17 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
        }
    }
    u64 v20 = a1->mUnk28;
    a1->mUnk28 = 0;
    u64 v21 = self->mUnk28;
    if (v21 != v20) {
        self->mUnk28 = v20;  // cold
        if (v21 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
        }
    }
}
