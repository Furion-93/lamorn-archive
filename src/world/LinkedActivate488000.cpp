// Activation of the components linked to an entity (filtered iterator Fn_7100085A70 over the owner's
// links, kind 'COMP', type 0x749749F1; layout as in FindLinked74EB60). The message handler ignores
// 'LACT', marks the tree for anything but 'TACT' and then sends every live linked component a 'TACT'
// message. The marker copies bit 7 of the entity's flags (set when the state bits 3..7 are 0xD8) into
// each component and into the objects the component refers to, and recurses into referred objects of
// type 0xD645278A. Names are guesses.
#include "util/RefCounted.h"

struct LinkList488000 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};

struct Owner488000 {
    u8 _00[0x40];
    LinkList488000 mLinks;  // 0x40
};

struct Component488000;

struct Entity488000 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[8];
    Owner488000* mOwner;      // 0x10
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1..2: 2 = alive; bit 7: the marker
    u8 _1D[3];
    Component488000* mComponent;  // 0x20
};

struct Message488000 {
    u32 mSender;  // 0x00
    u32 mTarget;  // 0x04
    u32 mSource;  // 0x08
    u8 _0C[0x3C - 0x0C];
    bool mHandled;  // 0x3C
    u32 mType;      // 0x40
    u32 mUnk44;     // 0x44
    u64 mUnk48;     // 0x48
    TRef<RefCounted> mData;  // 0x50

    Message488000(u32 sender, u32 target, u32 type, const TRef<RefCounted>& data)
        : mSender(sender), mTarget(target), mSource(sender), mHandled(false), mType(type), mUnk44(0),
          mUnk48(0), mData(data) {}
};

struct World488000;

struct Component488000 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void Receive(World488000* world, Message488000* msg);  // +0x38
    u8 _08[0x1C - 0x08];
    u8 mFlags;        // 0x1C, bit 7: the marker
    u8 _1D[0xA8 - 0x1D];
    s32 mRefCount;    // 0xA8
    u8 _AC[4];
    u32* mRefs;       // 0xB0, handles

    u32* RefsBegin() const { return mRefs; }
    u32* RefsEnd() const { return mRefs + mRefCount; }
};

struct Slot488000 {
    Entity488000* mObject;
    u64 mUnk08;
};

struct World488000 {
    u8 _00[0x38];
    u8 mObjects[0x570160 - 0x38];  // 0x38, what the iterator gets
    Slot488000 mSlots[1];           // 0x570160, indexed by handle & 0x1FFFF
};

struct Query488000 {
    void* mObjects;            // 0x00
    LinkList488000* mList;     // 0x08
    Entity488000* mSelf;       // 0x10
    void* mObjects2;           // 0x18
    u32 mKind;                 // 0x20
    u64 mUnk28;                // 0x28
    u32 mType;                 // 0x30
    u64 mFilter;               // 0x38
};

struct State488000 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48, the current object
};

struct Iter488000 {
    u8* mCur;
    u8* mEnd;
    Query488000* mQuery;
    State488000 mState;  // 0x18
};

void Advance488000(Query488000* q, Iter488000* it, u8* end, State488000* st) __asm__("Fn_7100085A70");

void HandleActivate488000(Entity488000* self, World488000* world, Message488000* msg);  // 0x7100488000
void MarkLinked48823C(Entity488000* self, World488000* world);                           // 0x710048823C

// 0x710048823C
// 0x7100488000
void MarkLinked48823C(Entity488000* self, World488000* world);                           // 0x710048823C

// 0x710048823C
// 0x7100488000
void MarkLinked48823C(Entity488000* self, World488000* world);                           // 0x710048823C

// 0x710048823C
// 0x7100488000
void MarkLinked48823C(Entity488000* self, World488000* world);                           // 0x710048823C

// 0x710048823C
[[gnu::cold]] [[gnu::noinline]] void MarkLinked48823C(Entity488000* self, World488000* world) {
    Query488000 q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = 0x434F4D50;
    q.mUnk28 = 0;
    q.mType = 0x749749F1;
    q.mFilter = 0;
    u8 flags = self->mFlags;
    Iter488000 it;
    LinkList488000* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mHandle = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    if (count != 0)
        Advance488000(&q, &it, it.mEnd, &it.mState);
    u8 mark = (flags & 0xF8) == 0xD8 ? 0x80 : 0;
    for (; it.mCur != it.mEnd; Advance488000(it.mQuery, &it, it.mEnd, &it.mState)) {
        u32 handle = it.mState.mHandle;
        if (handle == 0xFFFFFFFF)
            continue;
        Entity488000* e = world->mSlots[handle & 0x1FFFF].mObject;
        if (!e || e->mId != handle || (e->mFlags & 6) != 2)
            continue;
        Component488000* c = e->mComponent;
        if (!c)
            continue;
        c->mFlags = (c->mFlags & 0x7F) | mark;
        if (c->mRefCount == 0)
            continue;
        for (u32* p = c->RefsBegin(); p != c->RefsEnd(); ++p) {
            u32 h = *p;
            if (h == 0xFFFFFFFF)
                continue;
            Entity488000* o = world->mSlots[h & 0x1FFFF].mObject;
            if (o && o->mId == h)
                o->mFlags = (o->mFlags & 0x7F) | mark;
        }
        if (c->mRefCount == 0)
            continue;
        u32* end = c->RefsEnd();
        for (u32* p = c->RefsBegin(); p != end; ++p) {
            u32 h = *p;
            if (h == 0xFFFFFFFF)
                continue;
            Entity488000* o = world->mSlots[h & 0x1FFFF].mObject;
            if (o && o->mId == h && o->GetTypeId() == 0xD645278A)
                MarkLinked48823C(o, world);
        }
    }
}

// 0x7100488000
void HandleActivate488000(Entity488000* self, World488000* world, Message488000* msg) {  // hot 1
    u32 type = msg->mType;
    if (type == 0x4C414354)  // 'LACT'
        return;
    Query488000 q;
    q.mObjects = world->mObjects;  // hot
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = 0x434F4D50;
    q.mUnk28 = 0;
    q.mType = 0x749749F1;
    q.mFilter = 0;
    if (type != 0x54414354)  // 'TACT'
        MarkLinked48823C(self, world);
    Iter488000 it;
    LinkList488000* l = q.mList;
    u8* data = l->mData;
    s32 count = l->mCount;
    it.mCur = data;
    it.mEnd = data + count * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (count != 0)
        Advance488000(&q, &it, it.mEnd, &it.mState);
    for (; it.mCur != it.mEnd; Advance488000(it.mQuery, &it, it.mEnd, &it.mState)) {
        u32 handle = it.mState.mHandle;
        if (handle == 0xFFFFFFFF)
            continue;
        Entity488000* e = world->mSlots[handle & 0x1FFFF].mObject;
        if (!e || e->mId != handle || (e->mFlags & 6) != 2)
            continue;
        Component488000* c = e->mComponent;
        if (!c)
            continue;
        Message488000 out(self->mId, handle, 0x54414354, TRef<RefCounted>(&gNullResource));  // warm 100
        c->Receive(world, &out);
    }
}
