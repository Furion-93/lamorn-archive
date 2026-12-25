// The first linked object of a kind (filtered iterator Fn_7100085A70 over the owner's links, type
// 0x327E6E8A) when it is alive and of type 0x0C7DA72D, else null. Layout of the query and the iterator
// as in ResolveSharedType0691E0. Names are guesses.
#include "types.h"

struct LinkList74EB60 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct Owner74EB60 {
    u8 _00[0x40];
    LinkList74EB60 mLinks;  // 0x40
};

struct Self74EB60 {
    u8 _00[0x10];
    Owner74EB60* mOwner;  // 0x10
};

struct Linked74EB60 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
};

struct ObjectSlot74EB60 {
    Linked74EB60* mObject;
    u64 mUnk08;
};

struct Objects74EB60 {
    u8 _00[0x570128];
    ObjectSlot74EB60 mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};

struct Query74EB60 {
    Objects74EB60* mObjects;  // 0x00
    LinkList74EB60* mList;    // 0x08
    Self74EB60* mSelf;        // 0x10
    Objects74EB60* mObjects2; // 0x18
    u32 mKind;                // 0x20
    u64 mUnk28;               // 0x28
    u32 mType;                // 0x30
    u64 mFilter;              // 0x38
};

struct State74EB60 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48, the current object
};

struct Iter74EB60 {
    u8* mCur;
    u8* mEnd;
    Query74EB60* mQuery;
    State74EB60 mState;  // 0x18
};

void Advance74EB60(Query74EB60* q, Iter74EB60* it, u8* end, State74EB60* st) __asm__("Fn_7100085A70");

Linked74EB60* FindLinked74EB60(Self74EB60* self, Objects74EB60* objects, u32 kind);  // 0x710074EB60

// 0x710074EB60
Linked74EB60* FindLinked74EB60(Self74EB60* self, Objects74EB60* objects, u32 kind) {
    Query74EB60 q;
    q.mObjects = objects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = objects;
    q.mKind = kind;
    q.mUnk28 = 0;
    q.mType = 0x327E6E8A;
    q.mFilter = 0;
    Iter74EB60 it;
    LinkList74EB60* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    Linked74EB60* o;
    u32 handle;
    if (count == 0 || (Advance74EB60(&q, &it, it.mEnd, &it.mState), it.mCur == it.mEnd) ||
        (handle = it.mState.mHandle) == 0xFFFFFFFF || !(o = objects->mSlots[handle & 0x1FFFF].mObject) ||
        o->mId != handle || (o->mFlags & 6) != 2 || o->GetTypeId() != 0x0C7DA72D)
        o = nullptr;
    return o;
}
