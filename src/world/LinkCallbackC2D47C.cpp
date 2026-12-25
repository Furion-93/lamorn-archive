// Resolves the owner's id references and, when the first object linked under kind 0x3EEAA5E1 and
// link type 0x079E2181 (FirstLinked.h) is a live entity of type 0x4FE57689, appends a callback node
// (fn_71007F8D7C for the owner) to that entity's node list at +0x40 and keeps it at +0x80 of the
// owner, destroying the node kept before. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/LinkCallbackC2D47C.py,
// equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong node field, list link, tail test or type
// id is caught as weak differences (stores into the fixed allocation, a missing call).
#include "world/FirstLinked.h"

extern u8 g_71013B3A56[];  // 0x71013B3A56, "NA(0)"
extern u8 g_71017D2D40[];  // 0x71017D2D40
void* OperatorNewC2D47C(u64 size, const void* tag, void* heap) __asm__("_ZnwmPKcPv");

struct NodeListC2D47C;
struct OwnerC2D47C;

typedef void CallbackC2D47C();
CallbackC2D47C CallbackFnC2D47C __asm__("fn_71007F8D7C");

struct NodeC2D47C {
    const void* mVtable;        // 0x00
    struct Link {
        NodeC2D47C* mPrev;
        NodeC2D47C* mNext;
    } mLink;                    // 0x08
    OwnerC2D47C* mOwner;        // 0x18
    CallbackC2D47C* mCallback;  // 0x20
    u64 mUnk28;                 // 0x28
    u64 mUnk30;                 // 0x30
    NodeListC2D47C* mList;      // 0x38
};


struct NodeListC2D47C {
    NodeC2D47C* mHead;  // 0x00
    NodeC2D47C* mTail;  // 0x08
    s64 mCount;         // 0x10
};

struct DestroyableC2D47C {
    virtual void V00();
    virtual void Destroy();  // +0x08
};

struct TargetC2D47C : LinkEntityFL {
    u8 _1D[0x40 - 0x1D];
    NodeListC2D47C mNodes;  // 0x40
};

struct OwnerC2D47C : LinkEntityFL {
    u8 _1D[0x80 - 0x1D];
    NodeC2D47C* mNode;  // 0x80
};

void ResolveHandlesC2D47C(OwnerC2D47C* self, LinkWorldFL* world)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

// 0x7100C2D47C
void LinkCallbackC2D47C(OwnerC2D47C* self, LinkWorldFL* world) {
    ResolveHandlesC2D47C(self, world);
    LinkEntityFL* found = FindFirstLinked(self, world, 0x3EEAA5E1, 0x079E2181, 0x4FE57689);
    if (!found)
        return;
    TargetC2D47C* target = static_cast<TargetC2D47C*>(found);
    NodeListC2D47C* list = &target->mNodes;
    NodeC2D47C* n = (NodeC2D47C*)OperatorNewC2D47C(0x40, g_71013B3A56, nullptr);
    n->mVtable = g_71017D2D40;
    n->mLink.mPrev = nullptr;
    n->mLink.mNext = nullptr;
    n->mOwner = self;
    n->mCallback = CallbackFnC2D47C;
    n->mUnk28 = 0;
    n->mUnk30 = 0;
    n->mList = list;
    NodeC2D47C* tail = list->mTail;
    if (tail)
        tail->mLink.mNext = n;  // cold
    n->mLink.mPrev = tail;
    n->mLink.mNext = nullptr;
    list->mCount++;
    if (!list->mHead)
        list->mHead = n;
    if (list->mTail == tail)
        list->mTail = n;
    NodeC2D47C* old = self->mNode;
    if (old != n) {
        self->mNode = n;  // warm 1
        if (old)  // warm 1
            ((DestroyableC2D47C*)old)->Destroy();  // warm 1
    }
}
