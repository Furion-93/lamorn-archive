// Erase [first, last) from an inline {s32 count, 0x38-byte items} array: release the references of the
// erased items, then move the tail down (each source keeps the shared empty object and is destroyed
// after the move). Returns first. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Plain31FD6C {
    u8 b[0x1D];
};

struct Item31FD6C {
    Plain31FD6C mPlain;  // 0x00
    u8 _1D[3];
    u64 mKey;            // 0x20
    RefCounted* mObj;    // 0x28
    u64 mValue;          // 0x30
};
static_assert(sizeof(Item31FD6C) == 0x38, "item");

struct Items31FD6C {
    s32 mCount;            // 0x00
    Item31FD6C mItems[1];  // 0x08
};

Item31FD6C* EraseRange31FD6C(Items31FD6C* self, Item31FD6C* first, Item31FD6C* last) __asm__("fn_710031FD6C");

// Status M: REAL-EQUAL on hand-made states (tools/synth/EraseRange31FD6C.py, --no-step-in), 89 % covered; a
// missing release of the moved-from empty object and a wrong count are caught (DIFFERENT).
// 0x710031FD6C
Item31FD6C* EraseRange31FD6C(Items31FD6C* self, Item31FD6C* first, Item31FD6C* last) {
    if (first == last)
        return first;
    for (Item31FD6C* p = first; p != last; p++)
        p->mObj->Release();
    s64 n = first - self->mItems;
    for (Item31FD6C* s = last; s != self->mItems + self->mCount; s++, n++) {
        Item31FD6C* d = &self->mItems[n];
        d->mPlain = s->mPlain;
        d->mKey = s->mKey;
        d->mObj = s->mObj;
        s->mKey = 0;
        s->mObj = &gEmptyKeyedObject;
        s->mObj->AddRef();
        self->mItems[n].mValue = s->mValue;
        s->mObj->Release();
    }
    self->mCount = (s32)n;
    return first;
}
