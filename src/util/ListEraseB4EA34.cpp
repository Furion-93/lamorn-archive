// Intrusive list erase {head, tail, count} for nodes with the links at various offsets, returning the
// iterator {next, list}. Names are guesses.
#include "util/LinkedNodes.h"
#include "util/Opaque.h"

LinkedPos<0x128> EraseNodeB4EA34(LinkedNodes<0x128>* list, LinkedNode<0x128>* node)
    __asm__("_ZN10ListB4EA345EraseEP10NodeB4EA34");  // 0x7100B4EA34

// 0x7100B4EA34
LinkedPos<0x128> EraseNodeB4EA34(LinkedNodes<0x128>* list, LinkedNode<0x128>* node) {  // hot
    LinkedNode<0x128>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    LinkedNode<0x128>* n = *(LinkedNode<0x128>* volatile*)&node->mNext;
    LinkedNode<0x128>** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0xA8 / +0xB0
LinkedPos<0xA8> EraseNodeB4ECB8(LinkedNodes<0xA8>* list, LinkedNode<0xA8>* node)
    __asm__("_ZN10ListB4ECB85EraseEP10NodeB4ECB8");  // 0x7100B4ECB8

// 0x7100B4ECB8
LinkedPos<0xA8> EraseNodeB4ECB8(LinkedNodes<0xA8>* list, LinkedNode<0xA8>* node) {  // hot
    LinkedNode<0xA8>* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 2
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    LinkedNode<0xA8>* n = *(LinkedNode<0xA8>* volatile*)&node->mNext;
    LinkedNode<0xA8>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0xC8 / +0xD0
LinkedPos<0xC8> EraseNodeB4EDF4(LinkedNodes<0xC8>* list, LinkedNode<0xC8>* node)
    __asm__("_ZN10ListB4EDF45EraseEP10NodeB4EDF4");  // 0x7100B4EDF4

// 0x7100B4EDF4
LinkedPos<0xC8> EraseNodeB4EDF4(LinkedNodes<0xC8>* list, LinkedNode<0xC8>* node) {  // hot
    LinkedNode<0xC8>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    LinkedNode<0xC8>* n = *(LinkedNode<0xC8>* volatile*)&node->mNext;
    LinkedNode<0xC8>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x1E8 / +0x1F0
LinkedPos<0x1E8> EraseNodeB4EF30(LinkedNodes<0x1E8>* list, LinkedNode<0x1E8>* node)
    __asm__("_ZN10ListB4EF305EraseEP10NodeB4EF30");  // 0x7100B4EF30

// 0x7100B4EF30
LinkedPos<0x1E8> EraseNodeB4EF30(LinkedNodes<0x1E8>* list, LinkedNode<0x1E8>* node) {  // hot
    LinkedNode<0x1E8>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    LinkedNode<0x1E8>* n = *(LinkedNode<0x1E8>* volatile*)&node->mNext;
    LinkedNode<0x1E8>** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x38 / +0x40
LinkedPos<0x38> EraseNodeB4F06C(LinkedNodes<0x38>* list, LinkedNode<0x38>* node)
    __asm__("_ZN10ListB4F06C5EraseEP10NodeB4F06C");  // 0x7100B4F06C

// 0x7100B4F06C
LinkedPos<0x38> EraseNodeB4F06C(LinkedNodes<0x38>* list, LinkedNode<0x38>* node) {  // hot
    LinkedNode<0x38>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    LinkedNode<0x38>* n = *(LinkedNode<0x38>* volatile*)&node->mNext;
    LinkedNode<0x38>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x2A8 / +0x2B0
LinkedPos<0x2A8> EraseNodeB4F1A8(LinkedNodes<0x2A8>* list, LinkedNode<0x2A8>* node)
    __asm__("_ZN10ListB4F1A85EraseEP10NodeB4F1A8");  // 0x7100B4F1A8

// 0x7100B4F1A8
LinkedPos<0x2A8> EraseNodeB4F1A8(LinkedNodes<0x2A8>* list, LinkedNode<0x2A8>* node) {  // hot
    LinkedNode<0x2A8>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    LinkedNode<0x2A8>* n = *(LinkedNode<0x2A8>* volatile*)&node->mNext;
    LinkedNode<0x2A8>** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x180 / +0x188
LinkedPos<0x180> EraseNodeB4F2E4(LinkedNodes<0x180>* list, LinkedNode<0x180>* node)
    __asm__("_ZN10ListB4F2E45EraseEP10NodeB4F2E4");  // 0x7100B4F2E4

// 0x7100B4F2E4
LinkedPos<0x180> EraseNodeB4F2E4(LinkedNodes<0x180>* list, LinkedNode<0x180>* node) {  // hot
    LinkedNode<0x180>* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 2
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    LinkedNode<0x180>* n = *(LinkedNode<0x180>* volatile*)&node->mNext;
    LinkedNode<0x180>** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0xD8 / +0xE0
LinkedPos<0xD8> EraseNodeB4F420(LinkedNodes<0xD8>* list, LinkedNode<0xD8>* node)
    __asm__("_ZN10ListB4F4205EraseEP10NodeB4F420");  // 0x7100B4F420

// 0x7100B4F420
LinkedPos<0xD8> EraseNodeB4F420(LinkedNodes<0xD8>* list, LinkedNode<0xD8>* node) {  // hot
    LinkedNode<0xD8>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    LinkedNode<0xD8>* n = *(LinkedNode<0xD8>* volatile*)&node->mNext;
    LinkedNode<0xD8>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x40 / +0x48
LinkedPos<0x40> EraseNodeB4F55C(LinkedNodes<0x40>* list, LinkedNode<0x40>* node)
    __asm__("_ZN10ListB4F55C5EraseEP10NodeB4F55C");  // 0x7100B4F55C

// 0x7100B4F55C
LinkedPos<0x40> EraseNodeB4F55C(LinkedNodes<0x40>* list, LinkedNode<0x40>* node) {  // hot
    LinkedNode<0x40>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    LinkedNode<0x40>* n = *(LinkedNode<0x40>* volatile*)&node->mNext;
    LinkedNode<0x40>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x48 / +0x50
LinkedPos<0x48> EraseNodeB4F698(LinkedNodes<0x48>* list, LinkedNode<0x48>* node)
    __asm__("_ZN10ListB4F6985EraseEP10NodeB4F698");  // 0x7100B4F698

// 0x7100B4F698
LinkedPos<0x48> EraseNodeB4F698(LinkedNodes<0x48>* list, LinkedNode<0x48>* node) {  // hot
    LinkedNode<0x48>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    LinkedNode<0x48>* n = *(LinkedNode<0x48>* volatile*)&node->mNext;
    LinkedNode<0x48>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x2E0 / +0x2E8
LinkedPos<0x2E0> EraseNodeB4F7D4(LinkedNodes<0x2E0>* list, LinkedNode<0x2E0>* node)
    __asm__("_ZN10ListB4F7D45EraseEP10NodeB4F7D4");  // 0x7100B4F7D4

// 0x7100B4F7D4
LinkedPos<0x2E0> EraseNodeB4F7D4(LinkedNodes<0x2E0>* list, LinkedNode<0x2E0>* node) {  // hot
    LinkedNode<0x2E0>* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 300
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    LinkedNode<0x2E0>* n = *(LinkedNode<0x2E0>* volatile*)&node->mNext;
    LinkedNode<0x2E0>** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x08 / +0x10
LinkedPos<0x8> EraseNode10164B0(LinkedNodes<0x8>* list, LinkedNode<0x8>* node)
    __asm__("_ZN11List10164B05EraseEP11Node10164B0");  // 0x71010164B0

// 0x71010164B0
LinkedPos<0x8> EraseNode10164B0(LinkedNodes<0x8>* list, LinkedNode<0x8>* node) {  // hot
    LinkedNode<0x8>* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm 2
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    LinkedNode<0x8>* n = *(LinkedNode<0x8>* volatile*)&node->mNext;
    LinkedNode<0x8>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

// --- links at +0x08 / +0x10, tail update inline
LinkedPos<0x8> EraseNode1019E38(LinkedNodes<0x8>* list, LinkedNode<0x8>* node)
    __asm__("_ZN11List1019E385EraseEP11Node1019E38");  // 0x7101019E38

// 0x7101019E38
LinkedPos<0x8> EraseNode1019E38(LinkedNodes<0x8>* list, LinkedNode<0x8>* node) {  // hot
    LinkedNode<0x8>* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 3
    LinkedNode<0x8>* n = *(LinkedNode<0x8>* volatile*)&node->mNext;
    LinkedNode<0x8>** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];  // warm 1
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, list};
}

