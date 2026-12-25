// Re-attaches self's four callback listeners: deletes the old ones (+0x38..+0x50), then finds two live
// objects linked to self's owner with the filtered link iterator (Fn_7100085A70): one of kind 0xC38629C0
// and type 0x3F069BE4 whose own type is 0x97E65DDD (listeners on its lists +0x150 and +0x180), and one of
// kind 0x3A2B9AC9 and type 0x69091B92 (listeners on +0x68 and +0x80, each when self's options at +0x30
// enable it). Same layout as src/world/AttachTracker5FE714.cpp. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Attach59A180.py (--real --no-step-in --native 0x71010265D0,0x7100FCEF90,0x710122CFE4).
#include "world/AttachTracker5FE714.h"

struct Typed59A180 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x68 - 0x1D];
    ListenerList5FE714 mListsB[2];  // 0x68
    u8 _98[0x150 - 0x98];
    ListenerList5FE714 mListsA[3];  // 0x150, +0x180
};

struct Options59A180 {
    u8 _00[8];
    bool mFirst;   // 0x08
    bool mSecond;  // 0x09
};

struct Self59A180 {
    u8 _00[0x10];
    Owner5FE714* mOwner;      // 0x10
    u8 _18[0x30 - 0x18];
    Options59A180* mOptions;  // 0x30
    Node5FE714* mListeners[4];  // 0x38
};

extern const u8 gVtableA59A180[] __asm__("g_71017DCE68");  // 0x71017DCE68
extern const u8 gVtableB59A180[] __asm__("g_71017DCE90");  // 0x71017DCE90
extern const u8 gVtableC59A180[] __asm__("g_71017D4850");  // 0x71017D4850
void CallbackA59A180() __asm__("_Z10Init7728C8P9Obj7728C8mPhS1_");  // 0x71007728C8
void CallbackB59A180() __asm__("Fn_710040A6A4");                    // 0x710040A6A4
void CallbackC59A180() __asm__("Fn_7100F53660");                    // 0x7100F53660

[[gnu::always_inline]] static inline void Attach59A180(Self59A180* self, int slot, ListenerList5FE714* l,
                                                       const void* vtable, void (*callback)()) {
    Listener5FE714* node = (Listener5FE714*)operator new(sizeof(Listener5FE714), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mOwner = self;
    node->mCallback = (void*)callback;
    node->m28 = 0;
    node->m30 = 0;
    node->mList = l;
    Listener5FE714* tail = l->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // cold
    l->mCount++;
    if (!l->mHead)
        l->mHead = node;
    if (l->mTail == tail)
        l->mTail = node;
    Node5FE714* old = self->mListeners[slot];
    if (old != (Node5FE714*)node) {
        self->mListeners[slot] = (Node5FE714*)node;  // cold
        if (old)
            old->Delete();  // cold
    }
}

// the first live object of the given kind and type linked to self's owner, or null
[[gnu::always_inline]] static inline Typed59A180* FindLinked59A180(Self59A180* self, World5FE714* world, u32 kind,
                                                                    u32 type) {
    SharedEntry30Vector* links = &self->mOwner->mLinks;
    Objects5FE714* objects = &world->mObjects;
    Query5FE714 q;
    q.mObjects = objects;
    q.mList = links;
    q.mSelf = (Self5FE714*)self;
    q.mObjects2 = objects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = type;
    q.mFilter = 0;
    s32 count = links->mCount;
    u8* data = (u8*)links->mData;
    Iter5FE714 it;
    it.mCur = data;
    it.mEnd = data + (s64)count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count == 0)
        return nullptr;
    Advance5FE714(&q, &it, data + (s64)count * 0x30, &it.mState);
    u32 handle = it.mState.mHandle;
    if (it.mCur == it.mEnd || handle == 0xFFFFFFFF)
        return nullptr;
    Typed59A180* o = (Typed59A180*)objects->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

void Attach59A180(Self59A180* self, World5FE714* world) __asm__("Fn_710059A180");  // 0x710059A180

// 0x710059A180
void Attach59A180(Self59A180* self, World5FE714* world) {
    for (int i = 0; i < 4; i++) {
        if (Node5FE714* p = self->mListeners[i]) {
            self->mListeners[i] = nullptr;  // cold
            p->Delete();  // cold
        }
    }

    Typed59A180* a = FindLinked59A180(self, world, 0xC38629C0, 0x3F069BE4);
    if (a && a->GetTypeId() == 0x97E65DDD) {
        Attach59A180(self, 0, &a->mListsA[0], gVtableA59A180, CallbackA59A180);
        Attach59A180(self, 1, &a->mListsA[2], gVtableB59A180, CallbackB59A180);
    }

    Typed59A180* b = FindLinked59A180(self, world, 0x3A2B9AC9, 0x69091B92);
    if (b && b->GetTypeId() == 0x69091B92) {
        if (self->mOptions->mFirst)
            Attach59A180(self, 2, &b->mListsB[0], gVtableC59A180, CallbackC59A180);
        if (self->mOptions->mSecond)
            Attach59A180(self, 3, &b->mListsB[1], gVtableC59A180, CallbackC59A180);
    }
}
