// Appending a listed node (src/shapes/ListedNodeDtor.h) that holds a copied callback to an intrusive
// list {head, tail, count}. Names are guesses.
#include "util/Heap.h"

extern u8 kNodeVtableA[] __asm__("g_71017CC7F8");
extern u8 kNodeVtableB[] __asm__("g_71017C1850");
extern u8 kNodeVtableC[] __asm__("g_71017DD180");
extern u8 kNodeVtableD[] __asm__("g_71017C32C8");
extern u8 kNodeVtableE[] __asm__("g_71017DBA78");

// a callable that points at itself while it holds a target
struct Callback {
    void* mSelf;     // 0x00
    void* mUnk08;    // 0x08
    void* mUnk10;    // 0x10
    void* mTarget;   // 0x18
};

struct NodeList;

struct Node {
    void* mVtable;       // 0x00
    Node* mPrev;         // 0x08
    Node* mNext;         // 0x10
    Callback mCallback;  // 0x18
    NodeList* mList;     // 0x38
};

struct NodeList {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

struct NodeIter {
    Node* mNode;
    NodeIter(Node* n) : mNode(n) {}
    NodeIter(const NodeIter& o) : mNode(o.mNode) {}
};

// an object with such a list at the given offset
template <u32 At>
struct NodeListOwner {
    u8 _00[At];
    NodeList mNodes;  // At
};

NodeIter AddNode(NodeListOwner<0x90>* self, const Callback* cb)
    __asm__("_ZN11Owner78E1643AddEPK14Callback78E164");  // 0x710078E164

// 0x710078E164
NodeIter AddNode(NodeListOwner<0x90>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableA;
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
    Node* tail = list->mTail;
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

NodeIter AddNode(NodeListOwner<0x8F8>* self, const Callback* cb)
    __asm__("_ZN19CallbackOwner8FD9443AddERK8CallbackIFvPvEE");  // 0x71008FD944

// 0x71008FD944
NodeIter AddNode(NodeListOwner<0x8F8>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableB;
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
    Node* tail = list->mTail;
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

NodeIter AddNode(NodeListOwner<0x50>* self, const Callback* cb)
    __asm__("Fn_710062023C");  // 0x710062023C

// 0x710062023C
NodeIter AddNode(NodeListOwner<0x50>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableC;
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
    Node* tail = list->mTail;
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

NodeIter AddNode(NodeListOwner<0x98>* self, const Callback* cb)
    __asm__("Fn_71007ED368");  // 0x71007ED368

// 0x71007ED368
NodeIter AddNode(NodeListOwner<0x98>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableD;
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
    Node* tail = list->mTail;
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

NodeIter AddNode(NodeListOwner<0x268>* self, const Callback* cb)
    __asm__("Fn_7100A702F8");  // 0x7100A702F8

// 0x7100A702F8
NodeIter AddNode(NodeListOwner<0x268>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableE;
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
    Node* tail = list->mTail;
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

NodeIter AddNode(NodeListOwner<0x88>* self, const Callback* cb)
    __asm__("Fn_7100C4BB68");  // 0x7100C4BB68

// 0x7100C4BB68
NodeIter AddNode(NodeListOwner<0x88>* self, const Callback* cb) {
    NodeList* list = &self->mNodes;
    Node* n = static_cast<Node*>(HeapAlloc(sizeof(Node)));
    n->mVtable = kNodeVtableC;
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
    Node* tail = list->mTail;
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


