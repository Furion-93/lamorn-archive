// Intrusive list erase {head, tail, count} for nodes with the links at various offsets, returning the
// iterator {next, list}. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct NodeB4EA34 {
    u8 mUnk00[0x128];
    NodeB4EA34* mPrev;  // 0x128
    NodeB4EA34* mNext;  // 0x130
};

struct ListB4EA34;

struct IterB4EA34 {
    NodeB4EA34* mNode;
    ListB4EA34* mList;
};

struct ListB4EA34 {
    NodeB4EA34* mHead;  // 0x00
    NodeB4EA34* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4EA34 Erase(NodeB4EA34* node) __asm__("_ZN10ListB4EA345EraseEP10NodeB4EA34");  // 0x7100B4EA34
};

// 0x7100B4EA34
IterB4EA34 ListB4EA34::Erase(NodeB4EA34* node) {  // hot
    NodeB4EA34* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    NodeB4EA34* n = *(NodeB4EA34* volatile*)&node->mNext;
    NodeB4EA34** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0xA8 / +0xB0
struct NodeB4ECB8 {
    u8 mUnk00[0xA8];
    NodeB4ECB8* mPrev;  // 0xA8
    NodeB4ECB8* mNext;  // 0xB0
};

struct ListB4ECB8;

struct IterB4ECB8 {
    NodeB4ECB8* mNode;
    ListB4ECB8* mList;
};

struct ListB4ECB8 {
    NodeB4ECB8* mHead;  // 0x00
    NodeB4ECB8* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4ECB8 Erase(NodeB4ECB8* node);  // 0x7100B4ECB8
};

// 0x7100B4ECB8
IterB4ECB8 ListB4ECB8::Erase(NodeB4ECB8* node) {  // hot
    NodeB4ECB8* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 2
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    NodeB4ECB8* n = *(NodeB4ECB8* volatile*)&node->mNext;
    NodeB4ECB8** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0xC8 / +0xD0
struct NodeB4EDF4 {
    u8 mUnk00[0xC8];
    NodeB4EDF4* mPrev;  // 0xC8
    NodeB4EDF4* mNext;  // 0xD0
};

struct ListB4EDF4;

struct IterB4EDF4 {
    NodeB4EDF4* mNode;
    ListB4EDF4* mList;
};

struct ListB4EDF4 {
    NodeB4EDF4* mHead;  // 0x00
    NodeB4EDF4* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4EDF4 Erase(NodeB4EDF4* node);  // 0x7100B4EDF4
};

// 0x7100B4EDF4
IterB4EDF4 ListB4EDF4::Erase(NodeB4EDF4* node) {  // hot
    NodeB4EDF4* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    NodeB4EDF4* n = *(NodeB4EDF4* volatile*)&node->mNext;
    NodeB4EDF4** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x1E8 / +0x1F0
struct NodeB4EF30 {
    u8 mUnk00[0x1E8];
    NodeB4EF30* mPrev;  // 0x1E8
    NodeB4EF30* mNext;  // 0x1F0
};

struct ListB4EF30;

struct IterB4EF30 {
    NodeB4EF30* mNode;
    ListB4EF30* mList;
};

struct ListB4EF30 {
    NodeB4EF30* mHead;  // 0x00
    NodeB4EF30* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4EF30 Erase(NodeB4EF30* node);  // 0x7100B4EF30
};

// 0x7100B4EF30
IterB4EF30 ListB4EF30::Erase(NodeB4EF30* node) {  // hot
    NodeB4EF30* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    NodeB4EF30* n = *(NodeB4EF30* volatile*)&node->mNext;
    NodeB4EF30** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x38 / +0x40
struct NodeB4F06C {
    u8 mUnk00[0x38];
    NodeB4F06C* mPrev;  // 0x38
    NodeB4F06C* mNext;  // 0x40
};

struct ListB4F06C;

struct IterB4F06C {
    NodeB4F06C* mNode;
    ListB4F06C* mList;
};

struct ListB4F06C {
    NodeB4F06C* mHead;  // 0x00
    NodeB4F06C* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F06C Erase(NodeB4F06C* node);  // 0x7100B4F06C
};

// 0x7100B4F06C
IterB4F06C ListB4F06C::Erase(NodeB4F06C* node) {  // hot
    NodeB4F06C* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    NodeB4F06C* n = *(NodeB4F06C* volatile*)&node->mNext;
    NodeB4F06C** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x2A8 / +0x2B0
struct NodeB4F1A8 {
    u8 mUnk00[0x2A8];
    NodeB4F1A8* mPrev;  // 0x2A8
    NodeB4F1A8* mNext;  // 0x2B0
};

struct ListB4F1A8;

struct IterB4F1A8 {
    NodeB4F1A8* mNode;
    ListB4F1A8* mList;
};

struct ListB4F1A8 {
    NodeB4F1A8* mHead;  // 0x00
    NodeB4F1A8* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F1A8 Erase(NodeB4F1A8* node);  // 0x7100B4F1A8
};

// 0x7100B4F1A8
IterB4F1A8 ListB4F1A8::Erase(NodeB4F1A8* node) {  // hot
    NodeB4F1A8* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    NodeB4F1A8* n = *(NodeB4F1A8* volatile*)&node->mNext;
    NodeB4F1A8** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x180 / +0x188
struct NodeB4F2E4 {
    u8 mUnk00[0x180];
    NodeB4F2E4* mPrev;  // 0x180
    NodeB4F2E4* mNext;  // 0x188
};

struct ListB4F2E4;

struct IterB4F2E4 {
    NodeB4F2E4* mNode;
    ListB4F2E4* mList;
};

struct ListB4F2E4 {
    NodeB4F2E4* mHead;  // 0x00
    NodeB4F2E4* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F2E4 Erase(NodeB4F2E4* node);  // 0x7100B4F2E4
};

// 0x7100B4F2E4
IterB4F2E4 ListB4F2E4::Erase(NodeB4F2E4* node) {  // hot
    NodeB4F2E4* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 2
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    NodeB4F2E4* n = *(NodeB4F2E4* volatile*)&node->mNext;
    NodeB4F2E4** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0xD8 / +0xE0
struct NodeB4F420 {
    u8 mUnk00[0xD8];
    NodeB4F420* mPrev;  // 0xD8
    NodeB4F420* mNext;  // 0xE0
};

struct ListB4F420;

struct IterB4F420 {
    NodeB4F420* mNode;
    ListB4F420* mList;
};

struct ListB4F420 {
    NodeB4F420* mHead;  // 0x00
    NodeB4F420* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F420 Erase(NodeB4F420* node);  // 0x7100B4F420
};

// 0x7100B4F420
IterB4F420 ListB4F420::Erase(NodeB4F420* node) {  // hot
    NodeB4F420* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    NodeB4F420* n = *(NodeB4F420* volatile*)&node->mNext;
    NodeB4F420** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x40 / +0x48
struct NodeB4F55C {
    u8 mUnk00[0x40];
    NodeB4F55C* mPrev;  // 0x40
    NodeB4F55C* mNext;  // 0x48
};

struct ListB4F55C;

struct IterB4F55C {
    NodeB4F55C* mNode;
    ListB4F55C* mList;
};

struct ListB4F55C {
    NodeB4F55C* mHead;  // 0x00
    NodeB4F55C* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F55C Erase(NodeB4F55C* node);  // 0x7100B4F55C
};

// 0x7100B4F55C
IterB4F55C ListB4F55C::Erase(NodeB4F55C* node) {  // hot
    NodeB4F55C* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    NodeB4F55C* n = *(NodeB4F55C* volatile*)&node->mNext;
    NodeB4F55C** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x48 / +0x50
struct NodeB4F698 {
    u8 mUnk00[0x48];
    NodeB4F698* mPrev;  // 0x48
    NodeB4F698* mNext;  // 0x50
};

struct ListB4F698;

struct IterB4F698 {
    NodeB4F698* mNode;
    ListB4F698* mList;
};

struct ListB4F698 {
    NodeB4F698* mHead;  // 0x00
    NodeB4F698* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F698 Erase(NodeB4F698* node);  // 0x7100B4F698
};

// 0x7100B4F698
IterB4F698 ListB4F698::Erase(NodeB4F698* node) {  // hot
    NodeB4F698* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    NodeB4F698* n = *(NodeB4F698* volatile*)&node->mNext;
    NodeB4F698** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x2E0 / +0x2E8
struct NodeB4F7D4 {
    u8 mUnk00[0x2E0];
    NodeB4F7D4* mPrev;  // 0x2E0
    NodeB4F7D4* mNext;  // 0x2E8
};

struct ListB4F7D4;

struct IterB4F7D4 {
    NodeB4F7D4* mNode;
    ListB4F7D4* mList;
};

struct ListB4F7D4 {
    NodeB4F7D4* mHead;  // 0x00
    NodeB4F7D4* mTail;  // 0x08
    u64 mCount;         // 0x10

    IterB4F7D4 Erase(NodeB4F7D4* node);  // 0x7100B4F7D4
};

// 0x7100B4F7D4
IterB4F7D4 ListB4F7D4::Erase(NodeB4F7D4* node) {  // hot
    NodeB4F7D4* next = nullptr;  // warm 200
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 300
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 400
    NodeB4F7D4* n = *(NodeB4F7D4* volatile*)&node->mNext;
    NodeB4F7D4** links = &node->mPrev;
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

// --- links at +0x08 / +0x10
struct Node10164B0 {
    u8 mUnk00[0x8];
    Node10164B0* mPrev;  // 0x08
    Node10164B0* mNext;  // 0x10
};

struct List10164B0;

struct Iter10164B0 {
    Node10164B0* mNode;
    List10164B0* mList;
};

struct List10164B0 {
    Node10164B0* mHead;  // 0x00
    Node10164B0* mTail;  // 0x08
    u64 mCount;         // 0x10

    Iter10164B0 Erase(Node10164B0* node);  // 0x71010164B0
};

// 0x71010164B0
Iter10164B0 List10164B0::Erase(Node10164B0* node) {  // hot
    Node10164B0* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;  // warm 2
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    Node10164B0* n = *(Node10164B0* volatile*)&node->mNext;
    Node10164B0** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}


// --- links at +0x08 / +0x10, tail update inline
struct Node1019E38 {
    u8 mUnk00[0x8];
    Node1019E38* mPrev;  // 0x08
    Node1019E38* mNext;  // 0x10
};

struct List1019E38;

struct Iter1019E38 {
    Node1019E38* mNode;
    List1019E38* mList;
};

struct List1019E38 {
    Node1019E38* mHead;  // 0x00
    Node1019E38* mTail;  // 0x08
    u64 mCount;         // 0x10

    Iter1019E38 Erase(Node1019E38* node);  // 0x7101019E38
};

// 0x7101019E38
Iter1019E38 List1019E38::Erase(Node1019E38* node) {  // hot
    Node1019E38* next = nullptr;  // warm 2
    if (node)
        next = node->mNext;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 3
    Node1019E38* n = *(Node1019E38* volatile*)&node->mNext;
    Node1019E38** links = &node->mPrev;
    asm("" : "+r"(links) : "r"(n));
    if (n)
        n->mPrev = links[0];  // warm 1
    links[0] = nullptr;
    links[1] = nullptr;
    return {next, this};
}

