// Intrusive doubly linked lists {head, tail, count} whose prev/next links sit at different offsets of
// big nodes: erase returning the next node (and the list). Names are guesses.
// The null node gets a block of its own (asm), so that `// warm 1` on the other rare block orders the two
// cold blocks like the original.
#include "types.h"

template <u32 Prev>
struct BigNode {
    u8 unk00[Prev];
    BigNode* mPrev;
    BigNode* mNext;
};

template <u32 Prev>
struct BigList {
    typedef BigNode<Prev> Node;
    struct Iterator {
        Node* mNode;
        BigList* mList;
    };

    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10
};

// the original reads the next link again after every store through a node
template <typename Node>
[[gnu::always_inline]] inline Node* LoadNext(Node* node) {
    return *(Node* volatile*)&node->mNext;
}

BigList<0x208>::Iterator EraseNode(BigList<0x208>* list, BigNode<0x208>* node)
    __asm__("_Z15EraseNodeB4D588P13BigListB4D588ILj520EEP13BigNodeB4D588ILj520EE");  // 0x7100B4D588

// 0x7100B4D588
BigList<0x208>::Iterator EraseNode(BigList<0x208>* list, BigNode<0x208>* node) {
    BigList<0x208>::Iterator next = {node ? node->mNext : nullptr, list};  // cold
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x3B0>::Iterator EraseNodeB4D6BC(BigList<0x3B0>* list, BigNode<0x3B0>* node)
    __asm__("_Z15EraseNodeB4D6BCP13BigListB4D588ILj944EEP13BigNodeB4D588ILj944EE");  // 0x7100B4D6BC

// 0x7100B4D6BC
BigList<0x3B0>::Iterator EraseNodeB4D6BC(BigList<0x3B0>* list, BigNode<0x3B0>* node) {
    BigList<0x3B0>::Iterator next = {node ? node->mNext : nullptr, list};  // cold
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x38>::Iterator EraseNodeB4DE04(BigList<0x38>* list, BigNode<0x38>* node)
    __asm__("_Z15EraseNodeB4DE04P13BigListB4D588ILj56EEP13BigNodeB4D588ILj56EE");  // 0x7100B4DE04

// 0x7100B4DE04
BigList<0x38>::Iterator EraseNodeB4DE04(BigList<0x38>* list, BigNode<0x38>* node) {
    BigNode<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x38>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x50>::Iterator EraseNodeB4DF3C(BigList<0x50>* list, BigNode<0x50>* node)
    __asm__("_Z15EraseNodeB4DF3CP13BigListB4D588ILj80EEP13BigNodeB4D588ILj80EE");  // 0x7100B4DF3C

// 0x7100B4DF3C
BigList<0x50>::Iterator EraseNodeB4DF3C(BigList<0x50>* list, BigNode<0x50>* node) {
    BigNode<0x50>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x50>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x98>::Iterator EraseNodeB4E074(BigList<0x98>* list, BigNode<0x98>* node)
    __asm__("_Z15EraseNodeB4E074P13BigListB4D588ILj152EEP13BigNodeB4D588ILj152EE");  // 0x7100B4E074

// 0x7100B4E074
BigList<0x98>::Iterator EraseNodeB4E074(BigList<0x98>* list, BigNode<0x98>* node) {
    BigNode<0x98>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x98>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x188>::Iterator EraseNodeB4E1AC(BigList<0x188>* list, BigNode<0x188>* node)
    __asm__("_Z15EraseNodeB4E1ACP13BigListB4D588ILj392EEP13BigNodeB4D588ILj392EE");  // 0x7100B4E1AC

// m: the original keeps &node->mPrev in a register (add) for the reload and the final stp
// 0x7100B4E1AC
BigList<0x188>::Iterator EraseNodeB4E1AC(BigList<0x188>* list, BigNode<0x188>* node) {
    BigNode<0x188>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x188>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x38>::Iterator EraseNodeB4E2E4(BigList<0x38>* list, BigNode<0x38>* node)
    __asm__("_Z15EraseNodeB4E2E4P13BigListB4D588ILj56EEP13BigNodeB4D588ILj56EE");  // 0x7100B4E2E4

// 0x7100B4E2E4
BigList<0x38>::Iterator EraseNodeB4E2E4(BigList<0x38>* list, BigNode<0x38>* node) {
    BigNode<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x38>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x9B0>::Iterator EraseNodeB4E41C(BigList<0x9B0>* list, BigNode<0x9B0>* node)
    __asm__("_Z15EraseNodeB4E41CP13BigListB4D588ILj2480EEP13BigNodeB4D588ILj2480EE");  // 0x7100B4E41C

// 0x7100B4E41C
BigList<0x9B0>::Iterator EraseNodeB4E41C(BigList<0x9B0>* list, BigNode<0x9B0>* node) {
    BigNode<0x9B0>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x9B0>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);  // warm 1
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0x430>::Iterator EraseNodeB4E554(BigList<0x430>* list, BigNode<0x430>* node)
    __asm__("_Z15EraseNodeB4E554P13BigListB4D588ILj1072EEP13BigNodeB4D588ILj1072EE");  // 0x7100B4E554

// 0x7100B4E554
BigList<0x430>::Iterator EraseNodeB4E554(BigList<0x430>* list, BigNode<0x430>* node) {
    BigNode<0x430>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0x430>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}

BigList<0xD8>::Iterator EraseNodeB4E68C(BigList<0xD8>* list, BigNode<0xD8>* node)
    __asm__("_Z15EraseNodeB4E68CP13BigListB4D588ILj216EEP13BigNodeB4D588ILj216EE");  // 0x7100B4E68C

// 0x7100B4E68C
BigList<0xD8>::Iterator EraseNodeB4E68C(BigList<0xD8>* list, BigNode<0xD8>* node) {
    BigNode<0xD8>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    BigList<0xD8>::Iterator next = {nextNode, list};
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 1
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}
