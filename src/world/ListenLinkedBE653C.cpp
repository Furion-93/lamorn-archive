// Registers a listener node on every linked object of type 0xD855B36E that a link query finds
// (filtered iterator Fn_7100085A70, layout as in LinkedActivate488000.cpp). Each node (vtable
// g_71017B7610) holds the owner and a member callback (Fn_71002D4CB8), is appended to the object's
// listener list at +0x40 and kept in the owner's pointer vector at +0x38. Names are guesses.
// Status M (tools/synth/ListenLinkedBE653C.py: REAL-EQUAL 100 %): the original hoists the slot table
// base and &it.mState differently.
#include "util/Heap.h"

struct LinkListBE653C {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct QueryBE653C {
    void* mObjects;          // 0x00
    LinkListBE653C* mList;   // 0x08
};

struct StateBE653C {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48, the current object
};

struct IterBE653C {
    u8* mCur;
    u8* mEnd;
    QueryBE653C* mQuery;
    StateBE653C mState;  // 0x18
};

void AdvanceBE653C(QueryBE653C* q, IterBE653C* it, u8* end, StateBE653C* st) __asm__("Fn_7100085A70");

struct ListenerBE653C;

struct ListenerListBE653C {
    ListenerBE653C* mHead;  // 0x00
    ListenerBE653C* mTail;  // 0x08
    u64 mCount;             // 0x10
};

struct OwnerBE653C;

struct ListenerBE653C {
    void* mVtable;                 // 0x00
    ListenerBE653C* mPrev;         // 0x08
    ListenerBE653C* mNext;         // 0x10
    OwnerBE653C* mOwner;           // 0x18
    void* mFn;                     // 0x20
    u64 mAdj;                      // 0x28
    u64 mUnk30;                    // 0x30
    ListenerListBE653C* mList;     // 0x38
};

struct PtrVecBE653C {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    ListenerBE653C** mData;   // 0x08
};

void ReservePtrsBE653C(PtrVecBE653C* vec, u64 cap)
    __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");

struct OwnerBE653C {
    u8 _00[0x38];
    PtrVecBE653C mListeners;  // 0x38
};

struct EntityBE653C {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x40 - 0x1D];
    ListenerListBE653C mListeners;  // 0x40
};

struct SlotBE653C {
    EntityBE653C* mObject;
    u64 mUnk08;
};

struct WorldBE653C {
    u8 _00[0x570160];
    SlotBE653C mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

extern u8 g_71017B7610[];  // listener vtable
extern "C" void Fn_71002D4CB8();
extern const char g_71013B3A56[];  // "NA(0)"

void ListenLinkedBE653C(OwnerBE653C* self, WorldBE653C* world, QueryBE653C* q) __asm__("fn_7100BE653C");

// 0x7100BE653C
void ListenLinkedBE653C(OwnerBE653C* self, WorldBE653C* world, QueryBE653C* q) {  // hot 1
    IterBE653C it;
    LinkListBE653C* l = q->mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (count != 0)
        AdvanceBE653C(q, &it, it.mEnd, &it.mState);
    for (; it.mCur != it.mEnd; AdvanceBE653C(it.mQuery, &it, it.mEnd, &it.mState)) {
        u32 handle = it.mState.mHandle;
        if (handle == 0xFFFFFFFF)
            continue;
        EntityBE653C* e = world->mSlots[handle & 0x1FFFF].mObject;
        if (!e || e->mId != handle || (e->mFlags & 6) != 2)
            continue;
        if (e->GetTypeId() != 0xD855B36E)
            continue;
        ListenerListBE653C* list = &e->mListeners;
        ListenerBE653C* n = (ListenerBE653C*)operator new(sizeof(ListenerBE653C), g_71013B3A56, nullptr);
        n->mVtable = g_71017B7610;
        n->mPrev = nullptr;
        n->mNext = nullptr;
        n->mOwner = self;
        n->mFn = (void*)&Fn_71002D4CB8;
        n->mAdj = 0;
        n->mUnk30 = 0;
        n->mList = list;
        ListenerBE653C* t = list->mTail;
        n->mPrev = t;
        n->mNext = nullptr;
        if (t)
            t->mNext = n;  // cold
        ++list->mCount;
        if (!list->mHead)
            list->mHead = n;
        if (list->mTail == t)
            list->mTail = n;
        PtrVecBE653C* v = &self->mListeners;
        s32 c = v->mCount;
        if (c >= v->mCapacity) {
            s32 cap = v->mCapacity;  // cold
            ReservePtrsBE653C(v, cap == 0 ? 4 : cap * 2);  // cold
            c = v->mCount;  // cold
        }
        v->mCount = c + 1;
        v->mData[c] = n;
    }
}
