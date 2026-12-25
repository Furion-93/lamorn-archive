// Find the 12-byte slot of an id, or take the next free one. Names are guesses.
#include "types.h"

struct Slot93AE58 {
    s32 mId;
    u8 mUnk04[8];
};

struct SlotOwner93AE58 {
    u8 mUnk000[0xAA8];
    s32 mLimit;  // 0xAA8
    u8 mUnkAAC[0xB08 - 0xAAC];
    s32 mCount;          // 0xB08
    u8 mUnkB0C[4];
    Slot93AE58* mSlots;  // 0xB10
    u8 mUnkB18[0x108C - 0xB18];
    s32 mUsed;  // 0x108C

    Slot93AE58* begin() { return mSlots; }
    Slot93AE58* end() { return mSlots + mCount; }
    Slot93AE58* Find(s32 id) {
        for (Slot93AE58* p = begin(); p != end(); ++p) {
            if (p->mId == id)
                return p;
        }
        return end();
    }
};

Slot93AE58* FindOrAddSlot93AE58(SlotOwner93AE58* self, s32 id);  // 0x710093AE58

// M: the original keeps the `it != end` compare on the found path (LLVM 19 folds it)
// 0x710093AE58
Slot93AE58* FindOrAddSlot93AE58(SlotOwner93AE58* self, s32 id) {
    if (id >= self->mLimit)
        return nullptr;  // cold
    Slot93AE58* it = self->Find(id);
    if (it != self->end())
        return it;
    if (self->mUsed >= self->mLimit)
        return nullptr;
    Slot93AE58* s = &self->mSlots[self->mUsed];
    s->mId = id;
    self->mUsed++;
    return s;
}
