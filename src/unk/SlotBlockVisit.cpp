// build-flags: -falign-loops=16
// Calls a callback for every object in a chain of slot blocks (each block: a count, the offset of its
// 16-byte slots and the next block at +0x38). Names are guesses.
#include "types.h"

typedef void (*SlotCallback)(void* object, void* arg);

struct SlotCallbacks {
    SlotCallback mDefault;  // 0x0
    SlotCallback mSpecial;  // 0x8, for blocks with flag 4 (falls back to mDefault)
};

namespace {

struct SlotObject {
    u8 unk00[0x48];
    u8 mFlags;  // 0x48, bit 1: selected
};

struct SlotEntry {
    SlotObject* mObject;
    u64 unk08;
};

struct SlotBlock {
    u8 mFlags;      // 0x00, bit 2: use the special callback
    u8 unk01[2];
    u8 mCount;      // 0x03
    u16 mSlots;     // 0x04, offset of the slots from the block
    u8 unk06[0x38 - 6];
    SlotBlock* mNext;  // 0x38

    SlotEntry& Slot(u32 i) { return ((SlotEntry*)((u8*)this + mSlots))[i]; }
};

inline void Visit(SlotBlock* block, SlotObject* obj, const SlotCallbacks* callbacks, void* arg) {
    SlotCallback fn;
    if (((block->mFlags & 4) && (fn = callbacks->mSpecial)) || (fn = callbacks->mDefault))
        fn(obj, arg);
}

}  // namespace

struct SlotBlockOwner {
    u8 unk00[0x1A];
    u16 mFirstBlock;  // 0x1A, offset of the first block from the owner, 0: none

    void VisitObjects(const SlotCallbacks* callbacks, void* arg, u32 flags);  // 0x7100247100
};

// 0x7100247100
void SlotBlockOwner::VisitObjects(const SlotCallbacks* callbacks, void* arg, u32 flags) {
    if (!mFirstBlock)
        return;
    SlotBlock* block = (SlotBlock*)((u8*)this + mFirstBlock);
    if (flags & 1) {
        do {
            SlotEntry* slots = &block->Slot(0);              // cold
#pragma nounroll
            for (u64 i = 0; i < block->mCount; i++) {        // cold
                SlotObject* obj = slots[i].mObject;           // cold
                if (obj && (obj->mFlags & 2))                 // cold
                    Visit(block, obj, callbacks, arg);        // cold
            }
            block = block->mNext;                             // cold
        } while (block);
    } else {
        do {
            SlotEntry* slots = &block->Slot(0);
#pragma nounroll
            for (u64 i = 0; i < block->mCount; i++) {
                SlotObject* obj = slots[i].mObject;
                if (obj)
                    Visit(block, obj, callbacks, arg);  // warm
            }
            block = block->mNext;
        } while (block);
    }
}
