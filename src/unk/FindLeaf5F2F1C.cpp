// Follows an object's link (+0xF8, kind 4) to the entry of its entry table that points back at the link
// and continues with that entry's object (override +0x10, or else +0x08); returns the last object.
// Compare LeafValue5F2EAC.cpp. Names are guesses.
#include "types.h"

static constexpr s32 kSelectsChild = 4;  // the kind of a link of an animation node

struct Node;

struct Link {
    u8 _00[0x34];
    s32 mKind;  // 0x34
};

struct Entry {
    Link* mLink;      // 0x00
    Node* mNode;      // 0x08
    Node* mOverride;  // 0x10
    u64 _18;
};

struct Node {
    u8 _00[0xC8];
    s32 mEntryCount;  // 0xC8
    Entry* mEntries;  // 0xD0
    u8 _D8[0xF8 - 0xD8];
    Link* mLink;      // 0xF8

    Node* FindLeaf() __asm__("_ZN10Node5F2F1C8FindLeafEv");  // 0x71005F2F1C
};

// this function itself, called by its placeholder name so that the recursion stays a tail call
Node* FindLeafTail(Node* node) __asm__("Fn_71005F2F1C");

// m: block order only (the original branches to one shared ret at the end).
// 0x71005F2F1C
Node* Node::FindLeaf() {
    Link* l = mLink;
    if (l && l->mKind == kSelectsChild) {
        for (Entry *e = mEntries, *end = e + mEntryCount; e != end; ++e) {
            if (e->mLink == l) {
                Node* over = e->mOverride;
                Node* node = e->mNode;
                return FindLeafTail(over == nullptr ? node : over);
            }
        }
    }
    return this;
}
