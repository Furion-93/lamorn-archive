// Searches a ring of slots (0x8C bytes each, handle at +0x7C) in the order of mOrder for a slot whose
// object links (parameter 0x77E8FA5C) to a usable body; the body's own slot index is returned when the
// need - 1 slots that follow it in the ring are usable the same way and the walk reached mCount
// slots, else -1. Names are guesses.
// Status M: equiv EQUAL (100 %); the k < need test is hoisted and registers differ.
#include "unk/ParamSet.h"
#include "world/ObjectTable.h"

struct Slot12760B4 {
    u8 _00[0x7C];
    u32 mHandle;  // 0x7C
    u8 _80[0x8C - 0x80];
};

struct Linked12760B4 : WorldObject {
    u8 _1D[0x20 - 0x1D];
    const ParamSet* mParams;  // 0x20
};

struct Body12760B4 : WorldObject {
    u8 _1D[0xD64 - 0x1D];
    s32 mSlot;  // 0xD64
    u8 _D68[0xDBC - 0xD68];
    u32 mState;  // 0xDBC
};

struct Ring12760B4 {
    u8 _00[0xA98];
    s32 mSize;             // 0xA98
    Slot12760B4* mSlots;   // 0xAA0
    s32 mCount;            // 0xAA8
    s32* mOrder;           // 0xAB0
};

[[gnu::always_inline]] inline WorldObject* LiveObject(ObjectTable* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    return obj;
}

// the body that the object in this slot links to, when it is usable
[[gnu::always_inline]] inline Body12760B4* UsableBody(ObjectTable* world, const Slot12760B4& slot) {
    Linked12760B4* obj = (Linked12760B4*)LiveObject(world, slot.mHandle);
    if (!obj || !obj->mParams)
        return nullptr;
    Body12760B4* body = (Body12760B4*)LiveObject(world, obj->mParams->GetCounted(0x77E8FA5C));
    if (!body || (body->mFlags & 0xF8) != 0xD8 || (body->mState & 0x8000))
        return nullptr;
    return body;
}

s32 FindRun12760B4(Ring12760B4* self, ObjectTable* world, s32 need);

// 0x71012760B4
s32 FindRun12760B4(Ring12760B4* self, ObjectTable* world, s32 need) {
    s32 n = self->mCount;
    if (n < 1)
        return -1;
    s32 size = self->mSize;
    Slot12760B4* slots = self->mSlots;
    s32* order = self->mOrder;
    for (s64 i = 0; i < n; ++i) {
        Body12760B4* body = UsableBody(world, slots[order[i]]);
        if (!body)
            continue;
        s32 cur = body->mSlot;
        s32 j = cur;
        for (s32 k = 1; k < need;) {
            j = ((j + 1) % size + size) % size;
            if (j == cur)
                break;
            if (!UsableBody(world, slots[j]))
                break;
            if (++k == n)
                return cur;
        }
    }
    return -1;
}
