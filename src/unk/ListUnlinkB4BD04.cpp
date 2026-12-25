// Unlinks a node from an intrusive list (head, tail, count) with prev/next links inside the node.
// Names are guesses.
#include "types.h"

struct NodeB4BD04 {
    u8 _00[0x120];
    NodeB4BD04* mPrev;  // 0x120
    NodeB4BD04* mNext;  // 0x128
};

struct ListB4BD04 {
    NodeB4BD04* mHead;  // 0x00
    NodeB4BD04* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4BD04* node);  // 0x7100B4BD04
};

// m: the original loads node->mNext only after the prev test and reloads it after the store (forwarding)
// 0x7100B4BD04
void ListB4BD04::Unlink(NodeB4BD04* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4BE2C {
    u8 _00[0x40];
    NodeB4BE2C* mPrev;  // 0x40
    NodeB4BE2C* mNext;  // 0x48
};

struct ListB4BE2C {
    NodeB4BE2C* mHead;  // 0x00
    NodeB4BE2C* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4BE2C* node);  // 0x7100B4BE2C
};

// m: as ListB4BD04::Unlink
// 0x7100B4BE2C
void ListB4BE2C::Unlink(NodeB4BE2C* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4C07C {
    u8 _00[0x50];
    NodeB4C07C* mPrev;  // 0x50
    NodeB4C07C* mNext;  // 0x58
};

struct ListB4C07C {
    NodeB4C07C* mHead;  // 0x00
    NodeB4C07C* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4C07C* node);  // 0x7100B4C07C
};

// m: as ListB4BD04::Unlink
// 0x7100B4C07C
void ListB4C07C::Unlink(NodeB4C07C* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4C2CC {
    u8 _00[0x48];
    NodeB4C2CC* mPrev;  // 0x48
    NodeB4C2CC* mNext;  // 0x50
};

struct ListB4C2CC {
    NodeB4C2CC* mHead;  // 0x00
    NodeB4C2CC* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4C2CC* node);  // 0x7100B4C2CC
};

// m: as ListB4BD04::Unlink
// 0x7100B4C2CC
void ListB4C2CC::Unlink(NodeB4C2CC* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4C3F4 {
    u8 _00[0x38];
    NodeB4C3F4* mPrev;  // 0x38
    NodeB4C3F4* mNext;  // 0x40
};

struct ListB4C3F4 {
    NodeB4C3F4* mHead;  // 0x00
    NodeB4C3F4* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4C3F4* node);  // 0x7100B4C3F4
};

// m: as ListB4BD04::Unlink
// 0x7100B4C3F4
void ListB4C3F4::Unlink(NodeB4C3F4* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4C51C {
    u8 _00[0x88];
    NodeB4C51C* mPrev;  // 0x88
    NodeB4C51C* mNext;  // 0x90
};

struct ListB4C51C {
    NodeB4C51C* mHead;  // 0x00
    NodeB4C51C* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4C51C* node);  // 0x7100B4C51C
};

// m: as ListB4BD04::Unlink
// 0x7100B4C51C
void ListB4C51C::Unlink(NodeB4C51C* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

struct NodeB4C76C {
    u8 _00[0x2E0];
    NodeB4C76C* mPrev;  // 0x2E0
    NodeB4C76C* mNext;  // 0x2E8
};

struct ListB4C76C {
    NodeB4C76C* mHead;  // 0x00
    NodeB4C76C* mTail;  // 0x08
    s64 mCount;         // 0x10

    void Unlink(NodeB4C76C* node);  // 0x7100B4C76C
};

// m: as ListB4BD04::Unlink
// 0x7100B4C76C
void ListB4C76C::Unlink(NodeB4C76C* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}
