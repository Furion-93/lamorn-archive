// Appending a listed node (src/shapes/ListedNodeDtor.h) that holds a copied callback to an intrusive
// list {head, tail, count}. Names are guesses.
#include "util/Heap.h"

extern u8 G_71017CC7F8[] __asm__("g_71017CC7F8");
extern u8 G_71017C1850[] __asm__("g_71017C1850");
extern u8 G_71017DD180[] __asm__("g_71017DD180");
extern u8 G_71017C32C8[] __asm__("g_71017C32C8");
extern u8 G_71017DBA78[] __asm__("g_71017DBA78");

// a callable that points at itself while it holds a target
struct Callback78E164 {
    void* mSelf;     // 0x00
    void* mUnk08;    // 0x08
    void* mUnk10;    // 0x10
    void* mTarget;   // 0x18
};

struct NodeList78E164;

struct Node78E164 {
    void* mVtable;            // 0x00
    Node78E164* mPrev;        // 0x08
    Node78E164* mNext;        // 0x10
    Callback78E164 mCallback; // 0x18
    NodeList78E164* mList;    // 0x38
};

struct NodeList78E164 {
    Node78E164* mHead;  // 0x00
    Node78E164* mTail;  // 0x08
    u64 mCount;         // 0x10
};

struct NodeIter78E164 {
    Node78E164* mNode;
    NodeIter78E164(Node78E164* n) : mNode(n) {}
    NodeIter78E164(const NodeIter78E164& o) : mNode(o.mNode) {}
};

struct Owner78E164 {
    u8 mUnk00[0x90];
    NodeList78E164 mNodes;  // 0x90

    NodeIter78E164 Add(const Callback78E164* cb);  // 0x710078E164
};

// 0x710078E164
NodeIter78E164 Owner78E164::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017CC7F8;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}

struct Owner8FD944 {
    u8 mUnk00[0x8F8];
    NodeList78E164 mNodes;  // 0x8F8

    NodeIter78E164 Add(const Callback78E164* cb) __asm__("_ZN19CallbackOwner8FD9443AddERK8CallbackIFvPvEE");  // 0x71008FD944
};

// 0x71008FD944
NodeIter78E164 Owner8FD944::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017C1850;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}

struct Owner62023C {
    u8 mUnk00[0x50];
    NodeList78E164 mNodes;  // 0x50

    NodeIter78E164 Add(const Callback78E164* cb) __asm__("Fn_710062023C");  // 0x710062023C
};

// 0x710062023C
NodeIter78E164 Owner62023C::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017DD180;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}

struct Owner7ED368 {
    u8 mUnk00[0x98];
    NodeList78E164 mNodes;  // 0x98

    NodeIter78E164 Add(const Callback78E164* cb) __asm__("Fn_71007ED368");  // 0x71007ED368
};

// 0x71007ED368
NodeIter78E164 Owner7ED368::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017C32C8;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}

struct OwnerA702F8 {
    u8 mUnk00[0x268];
    NodeList78E164 mNodes;  // 0x268

    NodeIter78E164 Add(const Callback78E164* cb) __asm__("Fn_7100A702F8");  // 0x7100A702F8
};

// 0x7100A702F8
NodeIter78E164 OwnerA702F8::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017DBA78;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}

struct OwnerC4BB68 {
    u8 mUnk00[0x88];
    NodeList78E164 mNodes;  // 0x88

    NodeIter78E164 Add(const Callback78E164* cb) __asm__("Fn_7100C4BB68");  // 0x7100C4BB68
};

// 0x7100C4BB68
NodeIter78E164 OwnerC4BB68::Add(const Callback78E164* cb) {
    NodeList78E164* list = &mNodes;
    Node78E164* n = static_cast<Node78E164*>(operator new(sizeof(Node78E164), "NA(0)", nullptr));
    n->mVtable = G_71017DD180;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    n->mCallback = {};
    n->mCallback.mSelf = cb->mSelf;
    void* a = cb->mUnk08;
    void* b = cb->mUnk10;
    n->mCallback.mUnk08 = a;
    n->mCallback.mUnk10 = b;
    n->mCallback.mTarget = cb->mTarget;
    if (n->mCallback.mTarget)
        n->mCallback.mSelf = &n->mCallback;  // cold
    n->mList = list;
    Node78E164* tail = list->mTail;
    if (tail) {
        n->mPrev = tail;  // warm 1
        n->mNext = nullptr;  // cold
        tail->mNext = n;  // cold
    } else {
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    return n;
}


