// Empties the 18 lists of actors of a session and gives every list room for 32 entries. An entry begins with the id of
// an entity (see world/ActorSlotF7F214.cpp); the rest of it and what the lists are for is not known. Names are guesses.
#include "types.h"
#include "util/Bytes.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct ActorEntry {
    u32 mEntity;  // 0x00
    u32 mUnk04[4];
};

struct ActorList {
    s32 mCount;            // 0x00
    u32 mCapacity;         // 0x04
    ActorEntry* mItems;    // 0x08
};

struct ActorLists {
    ActorList mLists[18];
};

void ResetActorLists(ActorLists* self) __asm__("Fn_710071F474");

// U: 8 differences left (the original keeps the list pointer in x28 and copies it to x27 for the
// capacity, and branches back on b.ne); equiv finds no difference but covers only 62 %, since
// after the memset the copy and free paths cannot run.
// 0x710071F474
[[gnu::cold]] void ResetActorLists(ActorLists* self) {  // hot 100000
    FillBytes(self, 0, sizeof(*self));  // count 1
    int i = 0;
    if (i < 18) {
    do {
        ActorList* list = &self->mLists[i];  // cold
        if (list->mCapacity < 32) {  // count 100000
            ActorEntry* fresh = static_cast<ActorEntry*>(operator new[](32 * sizeof(ActorEntry), "NA(0)", nullptr));  // cold
            ActorEntry* old = list->mItems;  // cold
            s64 count = list->mCount;  // cold
            if (count != 0) {  // count 1
                ActorEntry* dst = fresh;  // count 100000
#pragma nounroll  // count 100000
                for (const ActorEntry* src = old; src != old + count;)  // count 100000
                    *dst++ = *src++;  // count 20
                old = list->mItems;  // count 20
            }
            if (old) {  // cold
                Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 20
                if (!owner) owner = gDefaultAllocator;  // count 10000
                if (owner)  // count 10000
                    owner->Free(old);  // count 100
            }
            list->mItems = fresh;
            list->mCapacity = 32;
        }
        i++;  // count 1
    } while (i < 18);  // count 1
    }
}
