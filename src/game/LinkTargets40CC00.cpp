// Resolves the component's handles, then hooks it up to the linked objects: a callback on the first
// linked object of type kTypeLife, a listener node on the first of type kTypeDamage (else one of the
// fallbacks), and finally the two squared ranges of its parameters, ordered when the parameters ask for
// it. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "memory/Alloc.h"
#include "util/CallbackList.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"

static constexpr u32 kLinkTarget = 0x0731D951;

struct GuidIdWorld;
struct GuidRefOwner {
    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

struct Handle {
    CallbackNode* mNode;

    [[gnu::always_inline]] ~Handle() {
        if (mNode) {
            CallbackNode* n = mNode;
            mNode = nullptr;
            n->Delete();
        }
    }
    [[gnu::always_inline]] Handle& operator=(Handle&& other) {
        CallbackNode* n = other.mNode;
        other.mNode = nullptr;
        CallbackNode* old = mNode;
        if (old != n) {
            mNode = n;
            if (old)
                old->Delete();
        }
        return *this;
    }
};

struct CallbackOwner {
    Handle AddCallback(const BoundCallback& cb)
        __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");  // 0x710040CFA4
};

struct Target {
    u8 _00[0x8B0];
    CallbackList mListeners;  // 0x8B0
};

struct Params {
    u8 _00[0x5C];
    f32 mRangeA;    // 0x5C
    f32 mRangeB;    // 0x60
    u8 _64[6];
    bool mOrdered;  // 0x6A
};

struct Comp : ComponentWith<Params> {
    u8 _38[0xC0 - 0x38];
    u8 mFallback[0x40];     // 0xC0
    Handle mListener;  // 0x100
    Handle mCallback;  // 0x108
    u32 mTargetId;           // 0x110
    u8 _114[0x1CC - 0x114];
    f32 mRangeASq;  // 0x1CC
    f32 mRangeBSq;  // 0x1D0
};

// what the component has called
void OnLifeChange() __asm__("Fn_7100BE0810");
void OnDamage() __asm__("Fn_71005CFEA4");  // does the same as OnLifeChange
extern u8 kCallbackNodeVtable[] __asm__("g_71017C1878");  // listener node vtable

LinkEntityFL* FindFallbackA(Comp* self, void* objects, u32 kind) __asm__("Fn_710040D074");
LinkEntityFL* FindFallbackB(Comp* self, void* objects, u32 kind) __asm__("Fn_710040D0E8");
void AttachFallbackA(LinkEntityFL* target, void* slot) __asm__("Fn_710040CF94");
void AttachFallbackB(LinkEntityFL* target, void* slot) __asm__("Fn_710040CF9C");

void LinkTargets(Comp* self, EntityWorld* world)
    __asm__("_Z17LinkTargets40CC00P10Comp40CC00P11LinkWorldFL");

// M: equiv on 12 hand-made states (tools/synth/LinkTargets40CC00.py, --real --no-step-in --max-insns 200000):
// no difference at 95 % / 95 %; a wrong tail link, fallback id, range order or callback field is caught.
// 0x710040CC00
void LinkTargets(Comp* self, EntityWorld* world) {
    ((GuidRefOwner*)self)->ResolveHandles((GuidIdWorld*)world);
    if (LinkEntityFL* e = FindFirstLinked((LinkEntityFL*)self, world, kLinkTarget, kTypeLife, kTypeLife)) {
        BoundCallback cb;
        cb.mSelf = self;
        cb.mFn = (void*)OnLifeChange;
        cb.mUnk10 = 0;
        cb.mPlain = 0;
        Handle h = ((CallbackOwner*)e)->AddCallback(cb);
        CallbackNode* n = h.mNode;
        h.mNode = nullptr;
        CallbackNode* old = self->mCallback.mNode;
        if (old != n) {
            self->mCallback.mNode = n;  // cold
            if (old)  // cold
                old->Delete();  // cold
        }
    }
    if (LinkEntityFL* e = FindFirstLinked((LinkEntityFL*)self, world, kLinkTarget, kTypeDamage, kTypeDamage)) {
        self->mTargetId = e->mHandle;
        CallbackList* list = &((Target*)e)->mListeners;
        CallbackNode* node = AllocFor<CallbackNode>();
        node->SetVtable(kCallbackNodeVtable);
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node->mCallback.mSelf = self;
        node->mCallback.mFn = (void*)OnDamage;
        node->mCallback.mUnk10 = 0;
        node->mCallback.mPlain = 0;
        node->mList = list;
        CallbackNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        CallbackNode* old = self->mListener.mNode;
        if (old != node) {
            self->mListener.mNode = node;  // cold
            if (old)  // cold
                old->Delete();  // cold
        }
    } else if (LinkEntityFL* a = FindFallbackA(self, world->mObjectTable, kLinkTarget)) {  // cold
        self->mTargetId = a->mHandle;  // cold
        AttachFallbackA(a, self->mFallback);  // cold
    } else if (LinkEntityFL* b = FindFallbackB(self, world->mObjectTable, kLinkTarget)) {  // cold
        self->mTargetId = b->mHandle;  // cold
        AttachFallbackB(b, self->mFallback);  // cold
    }
    Params* p = self->mProps;
    f32 a = p->mRangeA * p->mRangeA;
    self->mRangeASq = a;
    f32 b = p->mRangeB * p->mRangeB;
    self->mRangeBSq = b;
    if (p->mOrdered && a > b) {
        self->mRangeASq = b;  // cold
        self->mRangeBSq = a;  // cold
    }
}
