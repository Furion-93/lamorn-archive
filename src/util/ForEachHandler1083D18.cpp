// Calls a virtual (+0x18) on every set object of an array of 16-byte entries (object at +8) with the
// two arguments. 5 identical copies (D). Names are guesses. Status M: the original keeps the byte count
// in x21 and the pointer in x22 (swapped here, like ReserveOwnedPtrs547DB0).
#include "types.h"

struct Handler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(void* a, void* b);  // 0x18
};

struct Entry {
    u64 mKey;          // 0x00
    Handler* mObject;  // 0x08
};

struct Owner {
    u8 unk00[0x18];
    s32 mCount;     // 0x18
    s32 mCapacity;  // 0x1C
    Entry* mData;   // 0x20
};

void ForEachHandler(Owner* self, void* a, void* b) __asm__("Fn_7101083D18");
// 0x7101083D18
void ForEachHandler(Owner* self, void* a, void* b) {
    for (Entry *it = self->mData, *end = it + self->mCount; it != end; ++it)  // count 10000
        if (it->mObject)  // count 10000
            it->mObject->Handle(a, b);  // count 10000
}
