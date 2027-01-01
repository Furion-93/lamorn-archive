// Destructor of an object with a flag-guarded array of 0x28-byte entries (count +0x10, data +0x18; each
// with an owned object at +0x08 that is released and cleared) and three more blocks released by
// DtorBaseFBF14 (src/util/Reserve28B5ED28.cpp), the object itself last. 4 identical copies (D). Names
// are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "util/OwnedObject.h"

extern u8 kVtable[] __asm__("g_710178EA40");

struct Entry {
    u64 mUnk00;
    OwnedObject* mObj;  // 0x08
    u8 _10[0x18];
};

struct Self {
    u8* mVtable;      // 0x00
    u8 _08[8];
    s32 mCount;       // 0x10
    u8 _14[4];
    Entry* mEntries;  // 0x18
    u8 _20[8];
    u8* mBlock28;     // 0x28
    u8 _30[8];
    u8* mBlock38;     // 0x38
    u8 _40[0x30];
    u8 mOwnsEntries;  // 0x70
};

void Dtor(Self* self) __asm__("Fn_7100DE62C8");
// 0x7100DE62C8
[[gnu::cold]] void Dtor(Self* self) {  // hot 100000
    self->mVtable = kVtable;
    if (self->mOwnsEntries)
        goto entries;
release:
    FreeGameMemory(self->mBlock38);
    FreeGameMemory(self->mBlock28);
    FreeGameMemory(self->mEntries);
    FreeGameMemory(self);
    return;
entries:
    if (self->mCount >= 1) {  // count 3
        s64 i = 0;  // count 3
        u64 offset = offsetof(Entry, mObj);  // count 3
        asm volatile("" : : "r"(offset));  // count 3
        do {
            u8* entries = (u8*)self->mEntries;  // count 2
            if (OwnedObject* obj = *(OwnedObject**)(entries + offset)) {  // count 2
                obj->Delete();  // count 2
                entries = (u8*)self->mEntries;  // count 2
            }
            *(OwnedObject**)(entries + offset) = nullptr;  // count 1
            offset += sizeof(Entry);  // count 1
        } while (++i < self->mCount);  // count 1
    }
    goto release;  // count 1
}
