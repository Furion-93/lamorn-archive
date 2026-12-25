// The slot number of an entry as an integer value (Fn_71006B9CA4: {value, type 4}): the number stored
// at +0x4 of the entry (8-byte entries), or, when that is 0, the owner's own slot index plus one.
// Names are guesses.
#include "types.h"

struct EntityWorld;
struct Owner8D2E80;
s32 SlotIndex8D2E80(Owner8D2E80* self, EntityWorld* world);  // 0x71008D2E80

// a variant (non-trivially copyable, so it is returned through x8)
struct Value9ED310 {
    s32 mValue;
    u32 mType;

    Value9ED310(const Value9ED310& other);
};

struct Entry9ED310 {
    u32 mKey;   // 0x0
    s32 mSlot;  // 0x4
};

s32 ReadInt54FF1C(const s32* p) __asm__("Fn_710054FF1C");      // 0x710054FF1C
Value9ED310 MakeInt6B9CA4(s32 value) __asm__("Fn_71006B9CA4");  // 0x71006B9CA4

Value9ED310 SlotValue9ED310(Owner8D2E80* self, EntityWorld* world, const Entry9ED310* entries, u32 index);  // 0x71009ED310

// 0x71009ED310
Value9ED310 SlotValue9ED310(Owner8D2E80* self, EntityWorld* world, const Entry9ED310* entries, u32 index) {  // hot
    s32 slot = ReadInt54FF1C(&entries[index].mSlot);
    if (slot == 0)
        slot = SlotIndex8D2E80(self, world) + 1;
    return MakeInt6B9CA4(slot);
}
