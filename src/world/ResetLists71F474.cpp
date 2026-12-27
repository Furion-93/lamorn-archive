// Empties the 18 lists of actors of a session and gives every list room for 32 entries. An entry begins with the id of
// an entity (see world/ActorSlotF7F214.cpp); the rest of it and what the lists are for is not known. Names are guesses.
#include "types.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);
void ClearBytes(void* dst, int value, size_t size) __asm__("memset");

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
void ResetActorLists(ActorLists* self) {
    ClearBytes(self, 0, sizeof(*self));
    for (int i = 0; i < 18; i++) {
        ActorList* list = &self->mLists[i];
        if (list->mCapacity < 32) {
            ActorEntry* fresh = static_cast<ActorEntry*>(operator new[](32 * sizeof(ActorEntry), "NA(0)", nullptr));
            ActorEntry* old = list->mItems;
            s64 count = list->mCount;
            if (count != 0) {
                ActorEntry* dst = fresh;  // cold
#pragma nounroll
                for (const ActorEntry* src = old; src != old + count;)  // cold
                    *dst++ = *src++;  // cold
                old = list->mItems;  // cold
            }
            if (old) {
                Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 100
                if (!owner) owner = gDefaultAllocator;  // warm 100
                if (owner)  // warm 100
                    owner->Free(old);  // warm 100
            }
            list->mItems = fresh;
            list->mCapacity = 32;
        }
    }
}
