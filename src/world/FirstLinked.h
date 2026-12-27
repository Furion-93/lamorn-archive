#pragma once
// The first object linked to an entity (filtered iterator Fn_7100085A70 over the owner's links of a
// kind and link type) when it is alive and reports a type id, else null. Layout of the query and the
// iterator as in LinkedActivate488000.cpp. The original jumps to the call that uses the result: mark
// that callee TAILCALL (include/prefix.h). Names are guesses.
#include "types.h"

struct LinkListFL {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;  // 0x18, 0x30 bytes per link
};

struct LinkOwnerFL {
    u8 _00[0x40];
    LinkListFL mLinks;  // 0x40
};

struct LinkEntityFL {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[8];
    LinkOwnerFL* mOwner;  // 0x10
    u32 mId;              // 0x18
    u8 mFlags;            // 0x1C, bits 1..2: 2 = alive
};

struct LinkSlotFL {
    LinkEntityFL* mObject;
    u64 mUnk08;
};

struct LinkWorldFL {
    u8 _00[0x38];
    u8 mObjects[0x570160 - 0x38];  // 0x38
    LinkSlotFL mSlots[1];          // 0x570160, indexed by handle & 0x1FFFF
};

struct LinkQueryFL {
    void* mObjects;       // 0x00
    LinkListFL* mList;    // 0x08
    LinkEntityFL* mSelf;  // 0x10
    void* mObjects2;      // 0x18
    u32 mKind;            // 0x20
    u64 mUnk28;           // 0x28
    u32 mType;            // 0x30
    u64 mFilter;          // 0x38
};

struct LinkStateFL {
    u8 _00[0x18];
    u8 mUnk18;  // 0x18
    u8 _19[7];
    u32 mUnk20;  // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct LinkIterFL {
    u8* mCur;
    u8* mEnd;
    LinkQueryFL* mQuery;
    LinkStateFL mState;  // 0x18
};

void AdvanceLinkFL(LinkQueryFL* q, LinkIterFL* it, u8* end, LinkStateFL* st) __asm__("Fn_7100085A70");

// what the iterator asks about each link; without one every link of the kind and type counts
struct LinkFilterFL {
    const void* mVtable;
};
extern const u8 gLinkFilterVtableFL[] __asm__("g_71017BDB50");  // 0x71017BDB50

[[gnu::always_inline]] inline LinkEntityFL* FindFirstLinked(LinkEntityFL* self, LinkWorldFL* world, u32 kind, u32 type,
                                                            u32 typeId, const LinkFilterFL* filter = nullptr) {
    LinkQueryFL q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = type;
    q.mFilter = (u64)filter;
    LinkIterFL it;
    LinkListFL* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count == 0)
        return nullptr;
    AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
    if (it.mCur == it.mEnd)
        return nullptr;
    u32 handle = it.mState.mHandle;
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkEntityFL* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    if (e->GetTypeId() != typeId)
        return nullptr;
    return e;
}

// the handle of the first object linked with a link of that kind and type, -1 when there is none; whether it is alive
// is not checked. The kind is a reference so that a variable is read as late as in the original.
[[gnu::always_inline]] inline u32 FindFirstLinkedHandle(LinkEntityFL* self, LinkWorldFL* world, const u32& kind,
                                                        u32 type) {
    LinkQueryFL q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = type;
    q.mFilter = 0;
    LinkIterFL it;
    it.mCur = q.mList->mData;
    s32 count = q.mList->mCount;
    it.mEnd = it.mCur + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count != 0)
        AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
    return it.mCur == it.mEnd ? 0xFFFFFFFF : it.mState.mHandle;
}
