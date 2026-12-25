#pragma once
// shape: 0x7100242980
// member: void (SlotCallable* self, SlotCallable* other)
// refs:
//
// Move constructor of a small-buffer callable: the value and the pointer that is null, points back at
// the slot or elsewhere (the moved-from one points at itself again), then the rest is taken over and
// cleared in the source.
#include "types.h"

struct SlotCallable {
    void* value;   // 0x00
    void* ref;     // 0x08: null, this or elsewhere
    u32 unk10;
    u32 unk14;
    u64 unk18;
};

[[gnu::always_inline]] inline void SlotMove(SlotCallable* self, SlotCallable* other) {
    self->value = other->value;
    self->ref = nullptr;
    void* r = other->ref;
    if (r == nullptr) {
        other->ref = other;
    } else if (r == other) {
        self->ref = self;  // cold
    } else {
        other->ref = other;  // cold
        self->ref = r;  // cold
    }
    self->unk10 = other->unk10;
    self->unk14 = other->unk14;
    self->unk18 = other->unk18;
    other->unk10 = 0;
    other->unk14 = 0;
    other->unk18 = 0;
}
