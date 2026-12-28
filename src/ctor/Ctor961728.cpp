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

u64 Fn_7100961728(Obj961728* self, Arg1_961728* a1) __asm__("Fn_7100961728");

// 0x7100961728
u64 Fn_7100961728(Obj961728* self, Arg1_961728* a1) {
    {
        u64 taken = a1->mUnk00;
        a1->mUnk00 = 0;
        u64 before = self->mUnk00;
        if (before != taken) {
            self->mUnk00 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    {
        u64 taken = a1->mUnk08;
        a1->mUnk08 = 0;
        u64 before = self->mUnk08;
        if (before != taken) {
            self->mUnk08 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    {
        u64 taken = a1->mUnk10;
        a1->mUnk10 = 0;
        u64 before = self->mUnk10;
        if (before != taken) {
            self->mUnk10 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    {
        u64 taken = a1->mUnk18;
        a1->mUnk18 = 0;
        u64 before = self->mUnk18;
        if (before != taken) {
            self->mUnk18 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    {
        u64 taken = a1->mUnk20;
        a1->mUnk20 = 0;
        u64 before = self->mUnk20;
        if (before != taken) {
            self->mUnk20 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    {
        u64 taken = a1->mUnk28;
        a1->mUnk28 = 0;
        u64 before = self->mUnk28;
        if (before != taken) {
            self->mUnk28 = taken;  // cold
            if (before != 0)  // cold
                ((void (*)(u64))VtableEntry(before, 8))(before);  // cold
        }
    }
    return (u64)self;
}
