// Calls a virtual setter with true on every element of a pointer array. Names are guesses.
#include "types.h"
#include "util/AtOffset.h"
#include "util/VirtualSlots.h"

struct Elem : VirtualSlots<40> {
    virtual void Set(bool on);  // +0x140
};

struct Owner {
    u8 _00[0x60];
    Elem** mItems;  // 0x60
    s32 mCount;     // 0x68
};

void SetAll(Owner* o) __asm__("_Z12SetAllB40AF8P11OwnerB40AF8");  // 0x7100B40AF8

// 0x7100B40AF8
void SetAll(Owner* o) {
    s32 count = o->mCount;
    if (count < 1)
        return;
    s64 bytes = (s64)count * 8;
    for (s64 off = 0; off != bytes; off += 8)
        (*AtOffset<Elem*>(o->mItems, off))->Set(true);
}
