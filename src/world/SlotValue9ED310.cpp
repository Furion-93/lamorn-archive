// The slot number of an entry as an integer value (Fn_71006B9CA4: {value, type 4}): the number stored
// at +0x4 of the entry (8-byte entries), or, when that is 0, the owner's own slot index plus one.
// Names are guesses.
#include "types.h"

struct EntityWorld;
struct Owner;
s32 SlotIndex(Owner* self, EntityWorld* world)
    __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");  // 0x71008D2E80

// a variant (non-trivially copyable, so it is returned through x8)
struct Value {
    s32 mValue;
    u32 mType;

    Value(const Value& other);
};

struct Entry {
    u32 mKey;   // 0x0
    s32 mSlot;  // 0x4
};

s32 ReadInt(const s32* p) __asm__("Fn_710054FF1C");      // 0x710054FF1C
Value MakeInt(s32 value) __asm__("Fn_71006B9CA4");  // 0x71006B9CA4

Value SlotValue(Owner* self, EntityWorld* world, const Entry* entries, u32 index)
    __asm__("_Z15SlotValue9ED310P11Owner8D2E80P11EntityWorldPK11Entry9ED310j");  // 0x71009ED310

// 0x71009ED310
Value SlotValue(Owner* self, EntityWorld* world, const Entry* entries, u32 index) {  // hot
    s32 slot = ReadInt(&entries[index].mSlot);
    if (slot == 0)
        slot = SlotIndex(self, world) + 1;
    return MakeInt(slot);
}
