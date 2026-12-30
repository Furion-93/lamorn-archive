#pragma once
// A doubly linked list whose nodes have the links themselves (mPrev / mNext): a node is put in and taken out without
// memory for it. The list does not own its nodes. TList.h has the same list with constructor and destructor, and with
// members that exist as functions in the game. Names are guesses.
#include "types.h"

template <typename Node>
struct LinkedList {
    // a place in the list; taking a node out returns the place of the next one
    struct Iterator {
        Node* mNode;
        LinkedList* mList;
    };

    // takes a node out; it must be in this list
    [[gnu::always_inline]] void Unlink(Node* node) {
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

    // takes every node out, the first one first
    [[gnu::always_inline]] void UnlinkAll() {
        for (Node* node = mHead; node;) {
            Node* next = node->mNext;
            Unlink(node);
            node = next;
        }
    }

    // puts a node that is in no list at the end
    [[gnu::always_inline]] void Append(Node* node) {
        Node* tail = mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;
        ++mCount;
        if (!mHead)
            mHead = node;
        if (mTail == tail)
            mTail = node;
    }

    // puts a node that is in no list at the start
    [[gnu::always_inline]] void Prepend(Node* node) {
        Node* head = mHead;
        node->mPrev = nullptr;
        node->mNext = head;
        if (head)
            head->mPrev = node;
        ++mCount;
        if (mHead == head)
            mHead = node;
        if (!mTail)
            mTail = node;
    }

    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};
