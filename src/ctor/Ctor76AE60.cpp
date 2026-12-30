// Inserting into a red-black tree map at a place found before. Names are guesses.
#include "memory/HeapAlloc.h"
#include "types.h"
#include "util/RBTree.h"

// key and value, four bytes each
struct Entry {
    u32 mKey;
    u32 mValue;
} __attribute__((packed, aligned(4)));

// an RBNode whose entry starts in the node's padding
struct EntryNode {
    EntryNode* mLeft;    // 0x00
    EntryNode* mRight;   // 0x08
    EntryNode* mParent;  // 0x10
    s32 mColor;          // 0x18
    Entry mEntry;        // 0x1C
};

// where a key belongs: under which node and on which side
struct Place {
    enum Kind : u32 { kRoot, kFound, kLeft, kRight };

    EntryNode* mNode;  // 0x00
    u64 mUnk08;        // 0x08
    Kind mKind;        // 0x10
};

struct EntryTree {
    u32 mUnk00;            // 0x00
    u32 mCount;            // 0x04
    EntryNode* mLeftmost;  // 0x08
    EntryNode* mRightmost; // 0x10
    EntryNode* mRoot;      // 0x18

    [[gnu::always_inline, gnu::nodebug]] void Rebalance(RBTreeAnchor* anchor, EntryNode* node) {
        mCount++;
        RBTreeInsertFixup(anchor, (RBNode*)node);
    }
};

[[gnu::always_inline, gnu::nodebug]] inline EntryNode* NewNode(EntryNode* parent, s32 color, const Entry& entry) {
    EntryNode* node = (EntryNode*)HeapAllocArray(sizeof(EntryNode));
    node->mLeft = nullptr;
    node->mRight = nullptr;
    node->mParent = parent;
    node->mColor = color;
    node->mEntry = entry;
    return node;
}

EntryNode* Insert76AE60(EntryTree* self, const Place& place, const Entry& entry)
    __asm__("_Z10Init76AE60P9Obj76AE60PhS1_");

// 0x710076AE60
EntryNode* Insert76AE60(EntryTree* self, const Place& place, const Entry& entry) {
    EntryNode* node;
    if (place.mKind == Place::kRoot) {
        node = NewNode(nullptr, kRBBlack, entry);
        self->mRoot = node;
        self->mRightmost = node;
        self->mLeftmost = node;
        self->mCount++;
    } else if (place.mKind == Place::kLeft) {
        EntryNode* parent = place.mNode;
        node = NewNode(parent, kRBRed, entry);
        parent->mLeft = node;
        RBTreeAnchor* anchor = (RBTreeAnchor*)&self->mLeftmost;
        if (parent == self->mLeftmost)
            self->mLeftmost = node;  // count 20000
        self->Rebalance(anchor, node);  // count 20000
    } else if (place.mKind == Place::kRight) {
        EntryNode* parent = place.mNode;
        node = NewNode(parent, kRBRed, entry);
        parent->mRight = node;  // count 32000
        RBTreeAnchor* anchor = (RBTreeAnchor*)&self->mLeftmost;
        if (parent == self->mRightmost)
            self->mRightmost = node;
        self->Rebalance(anchor, node);
    } else if (place.mKind == Place::kFound) {
        place.mNode->mEntry = entry;
        node = place.mNode;  // count 20000
    } else {
        node = nullptr;
    }
    return node;
}
