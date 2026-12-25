// Resolves the component's handles, then hooks it up to the linked objects: a callback on the first
// linked object of type 0xC0AF4F1D, a listener node on the first of type 0xE860F513 (else one of the
// fallbacks), and finally the two squared ranges of its parameters, ordered when the parameters ask for
// it. Names are guesses.
#include "util/Heap.h"
#include "world/FirstLinked.h"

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

struct HandleNode40CC00 {
    virtual void V00();
    virtual void Release();  // +0x08
};

struct Handle40CC00 {
    HandleNode40CC00* mNode;

    [[gnu::always_inline]] ~Handle40CC00() {
        if (mNode) {
            HandleNode40CC00* n = mNode;
            mNode = nullptr;
            n->Release();
        }
    }
    [[gnu::always_inline]] Handle40CC00& operator=(Handle40CC00&& other) {
        HandleNode40CC00* n = other.mNode;
        other.mNode = nullptr;
        HandleNode40CC00* old = mNode;
        if (old != n) {
            mNode = n;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct CallbackOwner40CFA4 {
    Handle40CC00 AddCallback(const InlineCallback& cb);  // 0x710040CFA4
};

struct ListenerList40CC00;

struct ListenerNode40CC00 {
    const void* mVtable;          // 0x00
    ListenerNode40CC00* mPrev;    // 0x08
    ListenerNode40CC00* mNext;    // 0x10
    void* mSelf;                  // 0x18
    void* mFn;                    // 0x20
    u64 mUnk28;                   // 0x28
    u64 mFunc;                    // 0x30
    ListenerList40CC00* mList;    // 0x38
};

struct ListenerList40CC00 {
    ListenerNode40CC00* mHead;  // 0x00
    ListenerNode40CC00* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct Target40CC00 {
    u8 _00[0x8B0];
    ListenerList40CC00 mListeners;  // 0x8B0
};

struct Params40CC00 {
    u8 _00[0x5C];
    f32 mRangeA;    // 0x5C
    f32 mRangeB;    // 0x60
    u8 _64[6];
    bool mOrdered;  // 0x6A
};

struct Comp40CC00 {
    u8 _00[0x30];
    Params40CC00* mParams;  // 0x30
    u8 _38[0xC0 - 0x38];
    u8 mFallback[0x40];     // 0xC0
    Handle40CC00 mListener;  // 0x100
    Handle40CC00 mCallback;  // 0x108
    u32 mTargetId;           // 0x110
    u8 _114[0x1CC - 0x114];
    f32 mRangeASq;  // 0x1CC
    f32 mRangeBSq;  // 0x1D0
};

extern "C" void Fn_7100BE0810();
extern "C" void Fn_71005CFEA4();
extern u8 g_71017C1878[];  // listener node vtable

LinkEntityFL* FindFallbackA40CC00(Comp40CC00* self, void* objects, u32 kind) __asm__("Fn_710040D074");
LinkEntityFL* FindFallbackB40CC00(Comp40CC00* self, void* objects, u32 kind) __asm__("Fn_710040D0E8");
void AttachFallbackA40CC00(LinkEntityFL* target, void* slot) __asm__("Fn_710040CF94");
void AttachFallbackB40CC00(LinkEntityFL* target, void* slot) __asm__("Fn_710040CF9C");

void LinkTargets40CC00(Comp40CC00* self, LinkWorldFL* world);

// M: equiv on 12 hand-made states (tools/synth/LinkTargets40CC00.py, --real --no-step-in --max-insns 200000):
// no difference at 95 % / 95 %; a wrong tail link, fallback id, range order or callback field is caught.
// 0x710040CC00
void LinkTargets40CC00(Comp40CC00* self, LinkWorldFL* world) {
    ((GuidRefOwner*)self)->ResolveHandles((GuidIdWorld*)world);
    if (LinkEntityFL* e = FindFirstLinked((LinkEntityFL*)self, world, 0x0731D951, 0xC0AF4F1D, 0xC0AF4F1D)) {
        InlineCallback cb;
        cb.mSelf = self;
        cb.mFn = (void*)Fn_7100BE0810;
        cb.mUnk10 = 0;
        cb.mFunc = 0;
        Handle40CC00 h = ((CallbackOwner40CFA4*)e)->AddCallback(cb);
        HandleNode40CC00* n = h.mNode;
        h.mNode = nullptr;
        HandleNode40CC00* old = self->mCallback.mNode;
        if (old != n) {
            self->mCallback.mNode = n;  // cold
            if (old)  // cold
                old->Release();  // cold
        }
    }
    if (LinkEntityFL* e = FindFirstLinked((LinkEntityFL*)self, world, 0x0731D951, 0xE860F513, 0xE860F513)) {
        self->mTargetId = e->mId;
        ListenerList40CC00* list = &((Target40CC00*)e)->mListeners;
        ListenerNode40CC00* node = (ListenerNode40CC00*)operator new(sizeof(ListenerNode40CC00), "NA(0)", nullptr);
        node->mVtable = g_71017C1878;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node->mSelf = self;
        node->mFn = (void*)Fn_71005CFEA4;
        node->mUnk28 = 0;
        node->mFunc = 0;
        node->mList = list;
        ListenerNode40CC00* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        HandleNode40CC00* old = self->mListener.mNode;
        if (old != (HandleNode40CC00*)node) {
            self->mListener.mNode = (HandleNode40CC00*)node;  // cold
            if (old)  // cold
                old->Release();  // cold
        }
    } else if (LinkEntityFL* a = FindFallbackA40CC00(self, world->mObjects, 0x0731D951)) {  // cold
        self->mTargetId = a->mId;  // cold
        AttachFallbackA40CC00(a, self->mFallback);  // cold
    } else if (LinkEntityFL* b = FindFallbackB40CC00(self, world->mObjects, 0x0731D951)) {  // cold
        self->mTargetId = b->mId;  // cold
        AttachFallbackB40CC00(b, self->mFallback);  // cold
    }
    Params40CC00* p = self->mParams;
    f32 a = p->mRangeA * p->mRangeA;
    self->mRangeASq = a;
    f32 b = p->mRangeB * p->mRangeB;
    self->mRangeBSq = b;
    if (p->mOrdered && a > b) {
        self->mRangeASq = b;  // cold
        self->mRangeBSq = a;  // cold
    }
}
