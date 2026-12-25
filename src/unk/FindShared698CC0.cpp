// build-flags: -falign-loops=16
// Finds the object with an id in three lists of shared objects and returns a shared pointer to it
// (empty on the shared null owner when missing). Names are guesses.
#include "util/SharedPtr.h"

struct Item698CC0 {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};

struct Node698CC0 {
    Node698CC0* mPrev;      // 0x00
    Node698CC0* mNext;      // 0x08
    Item698CC0* mItem;      // 0x10
    RefCounted* mOwner;     // 0x18
};

struct Group698CC0 {
    Node698CC0* mFirst;  // 0x00
    Node698CC0* mEnd;    // 0x08
    u8 _10[0x528];
};

// TSharedPtr<Item698CC0> built from an object and its owner (one reference taken)
struct Shared698CC0 {
    Shared698CC0(Item698CC0* item, RefCounted* owner) : mPtr(item), mOwner(owner) { mOwner->AddRef(); }
    ~Shared698CC0();
    Item698CC0* mPtr;
    RefCounted* mOwner;
};

struct Registry698CC0 {
    u8 _00[0x30];
    Group698CC0 mGroups[3];  // 0x30, 0x568, 0xAA0

    Shared698CC0 Find(const u32* id);  // 0x7100698CC0
};

// m: register allocation only (the original keeps the cursor in x10 and the end in x9)
// 0x7100698CC0
Shared698CC0 Registry698CC0::Find(const u32* id) {
    for (s32 g = 0; g < 3; g++) {
        Node698CC0* end = mGroups[g].mEnd;
        for (Node698CC0* n = mGroups[g].mFirst; n != end; n = n->mNext) {
            Item698CC0* item = n->mItem;
            if (item->mId == *id)
                return Shared698CC0(item, n->mOwner);
        }
    }
    return Shared698CC0(nullptr, &gNullResource);
}
