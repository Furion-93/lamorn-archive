// Follows an object's link (+0xF8, kind 4) to the entry it selects in the object's entry table and
// continues with that entry's object (its override at +0x10, or else +0x08) until an object without
// such a link is reached; returns that object's value at +0x140. Names are guesses.
#include "types.h"

struct Node5F2EAC;

struct Link5F2EAC {
    u8 _00[0x34];
    s32 mKind;   // 0x34
    s32 mIndex;  // 0x38
};

struct Entry5F2EAC {
    u64 _00;
    Node5F2EAC* mNode;      // 0x08
    Node5F2EAC* mOverride;  // 0x10
    u64 _18;
};

struct Node5F2EAC {
    u8 _00[0xD0];
    Entry5F2EAC* mEntries;  // 0xD0
    u8 _D8[0xF8 - 0xD8];
    Link5F2EAC* mLink;      // 0xF8
    u8 _100[0x140 - 0x100];
    f32 mValue;             // 0x140

    f32 LeafValue();  // 0x71005F2EAC
};

// this function itself, called by its placeholder name so that the recursion stays a tail call
f32 LeafValueTail5F2EAC(Node5F2EAC* node) __asm__("Fn_71005F2EAC");

// 0x71005F2EAC
f32 Node5F2EAC::LeafValue() {
    Link5F2EAC* l = mLink;
    if (l && l->mKind == 4) {
        s32 i = l->mIndex;
        Entry5F2EAC* e = &mEntries[i];
        Node5F2EAC* over = e->mOverride;
        Node5F2EAC* node = e->mNode;
        Node5F2EAC* n = over == nullptr ? node : over;
        return LeafValueTail5F2EAC(n);
    }
    return mValue;
}
