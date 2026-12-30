// Intrusive doubly linked lists {head, tail, count} whose prev/next links sit at different offsets of
// big nodes: erase returning the next node (and the list). Names are guesses.
// The null node gets a block of its own (asm), so that `// warm 1` on the other rare block orders the two
// cold blocks like the original.
#include "unk/LoadNext.h"
#include "util/LinkedNodes.h"

LinkedPos<0x208> EraseNode(LinkedNodes<0x208>* list, LinkedNode<0x208>* node)
    __asm__("_Z15EraseNodeB4D588P13BigListB4D588ILj520EEP13BigNodeB4D588ILj520EE");  // 0x7100B4D588

// 0x7100B4D588
LinkedPos<0x208> EraseNode(LinkedNodes<0x208>* list, LinkedNode<0x208>* node) {
    LinkedPos<0x208> next = {node ? node->mNext : nullptr, list};  // cold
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

LinkedPos<0x3B0> EraseNode(LinkedNodes<0x3B0>* list, LinkedNode<0x3B0>* node)
    __asm__("_Z15EraseNodeB4D6BCP13BigListB4D588ILj944EEP13BigNodeB4D588ILj944EE");  // 0x7100B4D6BC

// 0x7100B4D6BC
LinkedPos<0x3B0> EraseNode(LinkedNodes<0x3B0>* list, LinkedNode<0x3B0>* node) {
    LinkedPos<0x3B0> next = {node ? node->mNext : nullptr, list};  // cold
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

LinkedPos<0x38> EraseNodeB4DE04(LinkedNodes<0x38>* list, LinkedNode<0x38>* node)
    __asm__("_Z15EraseNodeB4DE04P13BigListB4D588ILj56EEP13BigNodeB4D588ILj56EE");  // 0x7100B4DE04

// 0x7100B4DE04
LinkedPos<0x38> EraseNodeB4DE04(LinkedNodes<0x38>* list, LinkedNode<0x38>* node) {
    LinkedNode<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x38> next = {nextNode, list};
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

LinkedPos<0x50> EraseNode(LinkedNodes<0x50>* list, LinkedNode<0x50>* node)
    __asm__("_Z15EraseNodeB4DF3CP13BigListB4D588ILj80EEP13BigNodeB4D588ILj80EE");  // 0x7100B4DF3C

// 0x7100B4DF3C
LinkedPos<0x50> EraseNode(LinkedNodes<0x50>* list, LinkedNode<0x50>* node) {
    LinkedNode<0x50>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x50> next = {nextNode, list};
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

LinkedPos<0x98> EraseNode(LinkedNodes<0x98>* list, LinkedNode<0x98>* node)
    __asm__("_Z15EraseNodeB4E074P13BigListB4D588ILj152EEP13BigNodeB4D588ILj152EE");  // 0x7100B4E074

// 0x7100B4E074
LinkedPos<0x98> EraseNode(LinkedNodes<0x98>* list, LinkedNode<0x98>* node) {
    LinkedNode<0x98>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x98> next = {nextNode, list};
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

LinkedPos<0x188> EraseNode(LinkedNodes<0x188>* list, LinkedNode<0x188>* node)
    __asm__("_Z15EraseNodeB4E1ACP13BigListB4D588ILj392EEP13BigNodeB4D588ILj392EE");  // 0x7100B4E1AC

// m: the original keeps &node->mPrev in a register (add) for the reload and the final stp
// 0x7100B4E1AC
LinkedPos<0x188> EraseNode(LinkedNodes<0x188>* list, LinkedNode<0x188>* node) {
    LinkedNode<0x188>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x188> next = {nextNode, list};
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

LinkedPos<0x38> EraseNodeB4E2E4(LinkedNodes<0x38>* list, LinkedNode<0x38>* node)
    __asm__("_Z15EraseNodeB4E2E4P13BigListB4D588ILj56EEP13BigNodeB4D588ILj56EE");  // 0x7100B4E2E4

// 0x7100B4E2E4
LinkedPos<0x38> EraseNodeB4E2E4(LinkedNodes<0x38>* list, LinkedNode<0x38>* node) {
    LinkedNode<0x38>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x38> next = {nextNode, list};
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

LinkedPos<0x9B0> EraseNode(LinkedNodes<0x9B0>* list, LinkedNode<0x9B0>* node)
    __asm__("_Z15EraseNodeB4E41CP13BigListB4D588ILj2480EEP13BigNodeB4D588ILj2480EE");  // 0x7100B4E41C

// 0x7100B4E41C
LinkedPos<0x9B0> EraseNode(LinkedNodes<0x9B0>* list, LinkedNode<0x9B0>* node) {
    LinkedNode<0x9B0>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x9B0> next = {nextNode, list};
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

LinkedPos<0x430> EraseNode(LinkedNodes<0x430>* list, LinkedNode<0x430>* node)
    __asm__("_Z15EraseNodeB4E554P13BigListB4D588ILj1072EEP13BigNodeB4D588ILj1072EE");  // 0x7100B4E554

// 0x7100B4E554
LinkedPos<0x430> EraseNode(LinkedNodes<0x430>* list, LinkedNode<0x430>* node) {
    LinkedNode<0x430>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0x430> next = {nextNode, list};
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

LinkedPos<0xD8> EraseNode(LinkedNodes<0xD8>* list, LinkedNode<0xD8>* node)
    __asm__("_Z15EraseNodeB4E68CP13BigListB4D588ILj216EEP13BigNodeB4D588ILj216EE");  // 0x7100B4E68C

// 0x7100B4E68C
LinkedPos<0xD8> EraseNode(LinkedNodes<0xD8>* list, LinkedNode<0xD8>* node) {
    LinkedNode<0xD8>* nextNode;
    if (node) {
        nextNode = node->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    LinkedPos<0xD8> next = {nextNode, list};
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
