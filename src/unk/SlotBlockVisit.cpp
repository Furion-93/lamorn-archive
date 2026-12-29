// build-flags: -falign-loops=16
// Calls a callback for every object in a chain of slot blocks (each block: a count, the offset of its
// 16-byte slots and the next block at +0x38). Names are guesses.
#include "types.h"
#include "util/AtOffset.h"

typedef void (*SlotCallback)(void* object, void* arg);

struct SlotCallbacks {
    SlotCallback mDefault;  // 0x0
    SlotCallback mSpecial;  // 0x8, for blocks with kUsesSpecial (falls back to mDefault)
};

namespace {

struct SlotObject {
    u8 unk00[0x48];
    enum Flags : u8 { kSelected = 1 << 1 };
    u8 mFlags;  // 0x48
};

struct SlotEntry {
    SlotObject* mObject;
    u64 unk08;
};

struct SlotBlock {
    enum Flags : u8 { kUsesSpecial = 1 << 2 };
    u8 mFlags;      // 0x00
    u8 unk01[2];
    u8 mCount;      // 0x03
    u16 mSlots;     // 0x04, offset of the slots from the block
    u8 unk06[0x38 - 6];
    SlotBlock* mNext;  // 0x38

    SlotEntry& Slot(u32 i) { return AtOffset<SlotEntry>(this, mSlots)[i]; }
};

inline void Visit(SlotBlock* block, SlotObject* obj, const SlotCallbacks* callbacks, void* arg) {
    SlotCallback fn;
    if (((block->mFlags & SlotBlock::kUsesSpecial) && (fn = callbacks->mSpecial)) || (fn = callbacks->mDefault))
        fn(obj, arg);
}

}  // namespace

struct SlotBlockOwner {
    enum VisitFlags : u32 { kOnlySelected = 1 << 0 };

    u8 unk00[0x1A];
    u16 mFirstBlock;  // 0x1A, offset of the first block from the owner, 0: none

    void VisitObjects(const SlotCallbacks* callbacks, void* arg, u32 flags);  // 0x7100247100
};

// 0x7100247100
void SlotBlockOwner::VisitObjects(const SlotCallbacks* callbacks, void* arg, u32 flags) {
    if (!mFirstBlock)
        return;
    SlotBlock* block = AtOffset<SlotBlock>(this, mFirstBlock);
    if (flags & kOnlySelected) {
        do {
            SlotEntry* slots = &block->Slot(0);              // cold
#pragma nounroll
            for (u64 i = 0; i < block->mCount; i++) {        // cold
                SlotObject* obj = slots[i].mObject;           // cold
                if (obj && (obj->mFlags & SlotObject::kSelected))                 // cold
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
