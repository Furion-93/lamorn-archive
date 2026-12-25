#pragma once
// Intrusive doubly linked list (StartupContext / BeginFrame). The same classes are written out in
// src/render/BeginFrame.cpp; that file can include this header instead. Names are guesses.
#include "types.h"

// intrusive doubly linked list node
class ListNode {
public:
    virtual ~ListNode();

    ListNode* mPrev;  // 0x08
    ListNode* mNext;  // 0x10
};

class NodeList {
public:
    NodeList() {
        mCount = 0;
        mHead = nullptr;
        mTail = nullptr;
    }
    // unlinks the nodes, does not delete them
    ~NodeList() {
        for (ListNode* node = mHead; node;) {
            ListNode* next = Next(node);
            Remove(node);
            node = next;
        }
    }

    static ListNode* Next(ListNode* node) { return node ? node->mNext : nullptr; }

    [[gnu::always_inline]] void Remove(ListNode* node) {
        if (mHead == node)
            mHead = node->mNext;
        if (mTail == node)
            mTail = node->mPrev;  // cold
        --mCount;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;  // cold
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
    }

    [[gnu::always_inline]] void PushBack(ListNode* node) {
        ListNode* tail = mTail;
        node->mPrev = tail;
        if (tail)
            tail->mNext = node;
        node->mNext = nullptr;
        ++mCount;
        if (!mHead)
            mHead = node;
        if (mTail == tail)
            mTail = node;
    }

    ListNode* PopBack();                // 0x7100503AFC
    void PushFront(ListNode* node);     // 0x7100155E40

    ListNode* mHead;  // 0x00
    ListNode* mTail;  // 0x08
    u64 mCount;       // 0x10
};
