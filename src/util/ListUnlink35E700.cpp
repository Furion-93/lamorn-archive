// Unlinks a node from an intrusive doubly linked list {head, tail, count} and returns an iterator
// {node that followed it, list}. Names are guesses.
#include "types.h"

struct Node35E700 {
    u64 mUnk00;
    Node35E700* mPrev;  // 0x08
    Node35E700* mNext;  // 0x10
};

struct List35E700;

struct Iter35E700 {
    Node35E700* mNode;
    List35E700* mList;
};

struct List35E700 {
    Node35E700* mHead;  // 0x00
    Node35E700* mTail;  // 0x08
    u64 mCount;         // 0x10

    Iter35E700 Remove(Node35E700* node);  // 0x710035E700
};

// m: the original reloads node->mNext after the prev->next store (load forwarding, see docs/compiler.md).
// 0x710035E700
Iter35E700 List35E700::Remove(Node35E700* node) {  // hot
    Node35E700* next = nullptr;  // cold
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 200
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, this};
}

// --- the same with the links at +0 / +8, taking and returning an iterator {node, list}
struct Node40A624 {
    Node40A624* mPrev;  // 0x00
    Node40A624* mNext;  // 0x08
};

struct List40A624;

struct Iter40A624 {
    Node40A624* mNode;
    List40A624* mList;
};

struct List40A624 {
    Node40A624* mHead;  // 0x00
    Node40A624* mTail;  // 0x08
    u64 mCount;         // 0x10

    Iter40A624 Erase(const Iter40A624* it);  // 0x710040A624
};

// M: load forwarding as above, and the null-node block sits after the link updates.
// 0x710040A624
Iter40A624 List40A624::Erase(const Iter40A624* it) {  // hot 10000
    Node40A624* node = it->mNode;
    Node40A624* next = nullptr;  // warm 1
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, this};
}

// --- links at +8 / +0x10, node passed directly, returns an iterator {node, list}
struct List4174D8;

struct Iter4174D8 {
    Node35E700* mNode;
    List4174D8* mList;
};

struct List4174D8 {
    Node35E700* mHead;  // 0x00
    Node35E700* mTail;  // 0x08
    u64 mCount;         // 0x10

    Iter4174D8 Erase(Node35E700* node);  // 0x71004174D8
};

// 0x71004174D8
Iter4174D8 List4174D8::Erase(Node35E700* node) {  // hot
    Node35E700* next = nullptr;  // warm 300
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 200
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, this};
}
