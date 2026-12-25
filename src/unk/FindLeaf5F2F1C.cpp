// Follows an object's link (+0xF8, kind 4) to the entry of its entry table that points back at the link
// and continues with that entry's object (override +0x10, or else +0x08); returns the last object.
// Compare LeafValue5F2EAC.cpp. Names are guesses.
#include "types.h"

struct Node5F2F1C;

struct Link5F2F1C {
    u8 _00[0x34];
    s32 mKind;  // 0x34
};

struct Entry5F2F1C {
    Link5F2F1C* mLink;      // 0x00
    Node5F2F1C* mNode;      // 0x08
    Node5F2F1C* mOverride;  // 0x10
    u64 _18;
};

struct Node5F2F1C {
    u8 _00[0xC8];
    s32 mEntryCount;        // 0xC8
    Entry5F2F1C* mEntries;  // 0xD0
    u8 _D8[0xF8 - 0xD8];
    Link5F2F1C* mLink;      // 0xF8

    Node5F2F1C* FindLeaf();  // 0x71005F2F1C
};

// this function itself, called by its placeholder name so that the recursion stays a tail call
Node5F2F1C* FindLeafTail5F2F1C(Node5F2F1C* node) __asm__("Fn_71005F2F1C");

// m: block order only (the original branches to one shared ret at the end).
// 0x71005F2F1C
Node5F2F1C* Node5F2F1C::FindLeaf() {
    Link5F2F1C* l = mLink;
    if (l && l->mKind == 4) {
        for (Entry5F2F1C *e = mEntries, *end = e + mEntryCount; e != end; ++e) {
            if (e->mLink == l) {
                Node5F2F1C* over = e->mOverride;
                Node5F2F1C* node = e->mNode;
                return FindLeafTail5F2F1C(over == nullptr ? node : over);
            }
        }
    }
    return this;
}
