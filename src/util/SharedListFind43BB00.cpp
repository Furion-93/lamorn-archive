// Finds the shared object with a 16-byte id in a linked list and returns a new reference to it (an
// empty pointer when there is none). Names are guesses.
#include "util/SharedPtr.h"

struct Id16_43BB00 {
    u64 mLo;
    u64 mHi;
};

struct Keyed43BB00 {
    u8 unk00[0x10];
    Id16_43BB00 mId;  // 0x10
};

struct Node43BB00 {
    Node43BB00* mPrev;
    Node43BB00* mNext;               // 0x08
    TSharedPtr<Keyed43BB00> mValue;  // 0x10
};

struct SharedList43BB00 {
    u8 unk00[0x30];
    Node43BB00* mFirst;  // 0x30
    Node43BB00* mEnd;    // 0x38

    TSharedPtr<Keyed43BB00> Find(const Id16_43BB00* id) const;  // 0x710043BB00
};

// 0x710043BB00
TSharedPtr<Keyed43BB00> SharedList43BB00::Find(const Id16_43BB00* id) const {  // hot
    for (Node43BB00* n = mFirst; n != mEnd; n = n->mNext) {
        Keyed43BB00* obj = n->mValue.mPtr;
        if (obj->mId.mLo == id->mLo) {
            if (obj->mId.mHi == id->mHi)  // cold
                return n->mValue;  // warm 50
        }
    }
    return TSharedPtr<Keyed43BB00>();  // warm
}
