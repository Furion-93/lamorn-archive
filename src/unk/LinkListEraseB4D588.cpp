// Intrusive doubly linked lists {head, tail, count} whose prev/next links sit at different offsets of
// big nodes: erase returning the next node (and the list). Names are guesses.
// The null node gets a block of its own (asm), so that `// warm 1` on the other rare block orders the two
// cold blocks like the original.
#include "types.h"

template <u32 Prev>
struct BigNodeB4D588 {
    u8 unk00[Prev];
    BigNodeB4D588* mPrev;
    BigNodeB4D588* mNext;
};

template <u32 Prev>
struct BigListB4D588 {
    typedef BigNodeB4D588<Prev> Node;
    struct Iterator {
        Node* mNode;
        BigListB4D588* mList;
    };

    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10
};

// the original reads the next link again after every store through a node
template <typename Node>
[[gnu::always_inline]] inline Node* LoadNextB4D588(Node* node) {
    return *(Node* volatile*)&node->mNext;
}

BigListB4D588<0x208>::Iterator EraseNodeB4D588(BigListB4D588<0x208>* list, BigNodeB4D588<0x208>* node);  // 0x7100B4D588

// 0x7100B4D588
BigListB4D588<0x208>::Iterator EraseNodeB4D588(BigListB4D588<0x208>* list, BigNodeB4D588<0x208>* node) {
    BigListB4D588<0x208>::Iterator next = {node ? node->mNext : nullptr, list};  // cold
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x3B0>::Iterator EraseNodeB4D6BC(BigListB4D588<0x3B0>* list, BigNodeB4D588<0x3B0>* node);  // 0x7100B4D6BC

// 0x7100B4D6BC
BigListB4D588<0x3B0>::Iterator EraseNodeB4D6BC(BigListB4D588<0x3B0>* list, BigNodeB4D588<0x3B0>* node) {
    BigListB4D588<0x3B0>::Iterator next = {node ? node->mNext : nullptr, list};  // cold
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x38>::Iterator EraseNodeB4DE04(BigListB4D588<0x38>* list, BigNodeB4D588<0x38>* node);  // 0x7100B4DE04

// 0x7100B4DE04
BigListB4D588<0x38>::Iterator EraseNodeB4DE04(BigListB4D588<0x38>* list, BigNodeB4D588<0x38>* node) {
    BigNodeB4D588<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x38>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x50>::Iterator EraseNodeB4DF3C(BigListB4D588<0x50>* list, BigNodeB4D588<0x50>* node);  // 0x7100B4DF3C

// 0x7100B4DF3C
BigListB4D588<0x50>::Iterator EraseNodeB4DF3C(BigListB4D588<0x50>* list, BigNodeB4D588<0x50>* node) {
    BigNodeB4D588<0x50>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x50>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x98>::Iterator EraseNodeB4E074(BigListB4D588<0x98>* list, BigNodeB4D588<0x98>* node);  // 0x7100B4E074

// 0x7100B4E074
BigListB4D588<0x98>::Iterator EraseNodeB4E074(BigListB4D588<0x98>* list, BigNodeB4D588<0x98>* node) {
    BigNodeB4D588<0x98>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x98>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x188>::Iterator EraseNodeB4E1AC(BigListB4D588<0x188>* list, BigNodeB4D588<0x188>* node);  // 0x7100B4E1AC

// m: the original keeps &node->mPrev in a register (add) for the reload and the final stp
// 0x7100B4E1AC
BigListB4D588<0x188>::Iterator EraseNodeB4E1AC(BigListB4D588<0x188>* list, BigNodeB4D588<0x188>* node) {
    BigNodeB4D588<0x188>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x188>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x38>::Iterator EraseNodeB4E2E4(BigListB4D588<0x38>* list, BigNodeB4D588<0x38>* node);  // 0x7100B4E2E4

// 0x7100B4E2E4
BigListB4D588<0x38>::Iterator EraseNodeB4E2E4(BigListB4D588<0x38>* list, BigNodeB4D588<0x38>* node) {
    BigNodeB4D588<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x38>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x9B0>::Iterator EraseNodeB4E41C(BigListB4D588<0x9B0>* list, BigNodeB4D588<0x9B0>* node);  // 0x7100B4E41C

// 0x7100B4E41C
BigListB4D588<0x9B0>::Iterator EraseNodeB4E41C(BigListB4D588<0x9B0>* list, BigNodeB4D588<0x9B0>* node) {
    BigNodeB4D588<0x9B0>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x9B0>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);  // warm 1
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0x430>::Iterator EraseNodeB4E554(BigListB4D588<0x430>* list, BigNodeB4D588<0x430>* node);  // 0x7100B4E554

// 0x7100B4E554
BigListB4D588<0x430>::Iterator EraseNodeB4E554(BigListB4D588<0x430>* list, BigNodeB4D588<0x430>* node) {
    BigNodeB4D588<0x430>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0x430>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigListB4D588<0xD8>::Iterator EraseNodeB4E68C(BigListB4D588<0xD8>* list, BigNodeB4D588<0xD8>* node);  // 0x7100B4E68C

// 0x7100B4E68C
BigListB4D588<0xD8>::Iterator EraseNodeB4E68C(BigListB4D588<0xD8>* list, BigNodeB4D588<0xD8>* node) {
    BigNodeB4D588<0xD8>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigListB4D588<0xD8>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 1
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNextB4D588(node);
    if (LoadNextB4D588(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}
