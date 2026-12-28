// build-flags: -falign-loops=16
// Finds the object with an id in three lists of shared objects and returns a shared pointer to it
// (empty on the shared null owner when missing). Names are guesses.
#include "util/SharedPtr.h"

struct Item {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};

struct Node {
    Node* mPrev;         // 0x00
    Node* mNext;         // 0x08
    Item* mItem;         // 0x10
    RefCounted* mOwner;  // 0x18
};

struct Group {
    Node* mFirst;  // 0x00
    Node* mEnd;    // 0x08
    u8 _10[0x528];
};

// TSharedPtr<Item> built from an object and its owner (one reference taken)
struct Shared {
    Shared(Item* item, RefCounted* owner) : mPtr(item), mOwner(owner) { mOwner->AddRef(); }
    ~Shared();
    Item* mPtr;
    RefCounted* mOwner;
};

struct Registry698CC0 {
    u8 _00[0x30];
    Group mGroups[3];  // 0x30, 0x568, 0xAA0

    Shared Find(const u32* id) __asm__("_ZN14Registry698CC04FindEPKj");  // 0x7100698CC0
};

// m: register allocation only (the original keeps the cursor in x10 and the end in x9)
// 0x7100698CC0
Shared Registry698CC0::Find(const u32* id) {
    for (s32 g = 0; g < 3; g++) {
        Node* end = mGroups[g].mEnd;
        for (Node* n = mGroups[g].mFirst; n != end; n = n->mNext) {
            Item* item = n->mItem;
            if (item->mId == *id)
                return Shared(item, n->mOwner);
        }
    }
    return Shared(nullptr, &gNullResource);
}
