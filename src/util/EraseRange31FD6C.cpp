// Erase [first, last) from an inline {s32 count, 0x38-byte items} array: release the references of the
// erased items, then move the tail down (each source keeps the shared empty object and is destroyed
// after the move). Returns first. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Plain {
    u8 b[0x1D];
};

struct Item {
    Plain mPlain;      // 0x00
    u8 _1D[3];
    u64 mKey;          // 0x20
    RefCounted* mObj;  // 0x28
    u64 mValue;        // 0x30
};
static_assert(sizeof(Item) == 0x38, "item");

struct Items {
    s32 mCount;      // 0x00
    Item mItems[1];  // 0x08
};

Item* EraseRange(Items* self, Item* first, Item* last) __asm__("fn_710031FD6C");

// Status M: REAL-EQUAL on hand-made states (tools/synth/EraseRange31FD6C.py, --no-step-in), 89 % covered; a
// missing release of the moved-from empty object and a wrong count are caught (DIFFERENT).
// 0x710031FD6C
Item* EraseRange(Items* self, Item* first, Item* last) {
    if (first == last)
        return first;
    for (Item* p = first; p != last; p++)
        p->mObj->Release();
    s64 n = first - self->mItems;
    for (Item* s = last; s != self->mItems + self->mCount; s++, n++) {
        Item* d = &self->mItems[n];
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
