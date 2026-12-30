#pragma once
// Intrusive doubly linked list over nodes with mPrev / mNext members (the file system requests and
// their waiters); LinkedList.h has it without constructor.
// Iterators are {node, list} pairs; Erase returns the next one. Names are guesses.
#include "types.h"

// without a destructor: for lists that are empty when they go away
template <typename T>
class TListBase {
public:
    struct Iterator {
        T* mNode;
        TListBase* mList;
    };

    TListBase() : mHead(nullptr), mTail(nullptr), mCount(0) {}

    Iterator Begin() { return {mHead, this}; }

    void Remove(T* node) {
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

    Iterator Erase(Iterator it) {
        T* node = it.mNode;
        T* next = node ? node->mNext : nullptr;
        Remove(node);
        return {next, this};
    }

    // the same with the iterator in memory
    Iterator EraseAt(const Iterator& it) { return Erase(it); }

    T* PopFront() {
        T* node = mHead;
        Remove(node);
        return node;
    }

    void PushFront(T* node) {
        T* head = mHead;
        node->mPrev = nullptr;
        node->mNext = head;
        if (head)
            head->mPrev = node;  // cold
        ++mCount;
        if (mHead == head)
            mHead = node;
        if (!mTail)
            mTail = node;
    }

    void PushBack(T* node) {
        T* tail = mTail;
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

    T* mHead;     // 0x00
    T* mTail;     // 0x08
    u64 mCount;   // 0x10
};

template <typename T>
class TList : public TListBase<T> {
public:
    using typename TListBase<T>::Iterator;

    // unlinks the nodes, does not delete them
    [[gnu::noinline]] ~TList() {
        Iterator it = {this->mHead, this};
        while (it.mNode)
            it = this->Erase(it);
    }
};
