// Resolves the component's handles, then hooks it up to the linked objects: a callback on the first
// linked object of type kTypeLife, a listener node on the first of type kTypeDamage (else one of the
// fallbacks), and finally the two squared ranges of its parameters, ordered when the parameters ask for
// it. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"

static constexpr u32 kLinkTarget = 0x0731D951;

struct GuidIdWorld;
struct GuidRefOwner {
    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

struct InlineCallback {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mFunc;
};

struct HandleNode {
    virtual void Unk00();
    virtual void Release();  // +0x08
};

struct Handle {
    HandleNode* mNode;

    [[gnu::always_inline]] ~Handle() {
        if (mNode) {
            HandleNode* n = mNode;
            mNode = nullptr;
            n->Release();
        }
    }
    [[gnu::always_inline]] Handle& operator=(Handle&& other) {
        HandleNode* n = other.mNode;
        other.mNode = nullptr;
        HandleNode* old = mNode;
        if (old != n) {
            mNode = n;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct CallbackOwner {
    Handle AddCallback(const InlineCallback& cb)
        __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");  // 0x710040CFA4
};

struct ListenerList;

struct ListenerNode {
    const void* mVtable;  // 0x00
    ListenerNode* mPrev;  // 0x08
    ListenerNode* mNext;  // 0x10
    void* mSelf;          // 0x18
    void* mFn;            // 0x20
    u64 mUnk28;           // 0x28
    u64 mFunc;            // 0x30
    ListenerList* mList;  // 0x38
};

struct ListenerList {
    ListenerNode* mHead;  // 0x00
    ListenerNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};

struct Target {
    u8 _00[0x8B0];
    ListenerList mListeners;  // 0x8B0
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
        InlineCallback cb;
        cb.mSelf = self;
        cb.mFn = (void*)OnLifeChange;
        cb.mUnk10 = 0;
        cb.mFunc = 0;
        Handle h = ((CallbackOwner*)e)->AddCallback(cb);
        HandleNode* n = h.mNode;
        h.mNode = nullptr;
        HandleNode* old = self->mCallback.mNode;
        if (old != n) {
            self->mCallback.mNode = n;  // cold
            if (old)  // cold
                old->Release();  // cold
        }
    }
    if (LinkEntityFL* e = FindFirstLinked((LinkEntityFL*)self, world, kLinkTarget, kTypeDamage, kTypeDamage)) {
        self->mTargetId = e->mHandle;
        ListenerList* list = &((Target*)e)->mListeners;
        ListenerNode* node = AllocFor<ListenerNode>();
        node->mVtable = kCallbackNodeVtable;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node->mSelf = self;
        node->mFn = (void*)OnDamage;
        node->mUnk28 = 0;
        node->mFunc = 0;
        node->mList = list;
        ListenerNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        HandleNode* old = self->mListener.mNode;
        if (old != (HandleNode*)node) {
            self->mListener.mNode = (HandleNode*)node;  // cold
            if (old)  // cold
                old->Release();  // cold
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
