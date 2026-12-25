// Finds the entry with a given 16-byte key in an object's node list and returns a shared reference
// to it (empty when missing). Names are guesses.
#include "util/SharedPtr.h"

extern ENGINE_API RefCounted gNullResource50B840 __asm__("g_7101825338");  // 0x7101825338, gNullResource without the GOT

struct Key50B840 {
    u64 a;  // 0x00
    u64 b;  // 0x08
};

struct Entry50B840 {
    u8 _00[0x10];
    Key50B840 mKey;  // 0x10
};

struct Node50B840 {
    u8 _00[8];
    Node50B840* mNext;     // 0x08
    TSharedPtr<Entry50B840> mEntry;  // 0x10
};

struct Owner50B840 {
    u8 _00[0x30];
    Node50B840* mFirst;  // 0x30
    Node50B840* mEnd;    // 0x38

    TSharedPtr<Entry50B840> Find(const Key50B840& key) const;  // 0x710050B840
};

// M: block order (the shared release tail follows the found block in the original) and the order of the
// two key loads differ.
// 0x710050B840
TSharedPtr<Entry50B840> Owner50B840::Find(const Key50B840& key) const {  // hot
    for (Node50B840* n = mFirst; n != mEnd; n = n->mNext) {
        Entry50B840* c = n->mEntry.mPtr;
        if (c->mKey.a == key.a) {
            if (key.b == c->mKey.b)  // warm 10
                return n->mEntry;  // warm 10
        }
    }
    TSharedPtr<Entry50B840> r(nullptr, &gNullResource50B840, TSharedPtr<Entry50B840>::AdoptTag());  // cold
    r.mOwner->AddRef();  // cold
    return r;  // cold
}
