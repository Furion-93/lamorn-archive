// The shared object an entity keeps at +0x38, refreshed (when +0x4C is set) from the first linked entity
// of kind 0xBDEAA539 and link type 0x9042A665 that a stack filter object (vtable 0x71017BDB50, as in
// FilteredParamLink29F1D0.cpp) accepts: its virtual +0x68 hands out the new object. The search is
// FindFirstLinked (world/FirstLinked.h) with a filter and the type id asked through +0x18. Names are guesses.
#include "util/SharedPtr.h"
#include "world/FirstLinked.h"

struct LinkFilter740D64 {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl740D64[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct Shared740D64;

struct Linked740D64 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetTypeId();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual TSharedPtr<Shared740D64> MakeShared(LinkWorldFL* world);  // +0x68
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
};

struct Owner740D64 : LinkEntityFL {
    u8 _1D[0x38 - 0x1D];
    TSharedPtr<Shared740D64> mShared;  // 0x38
    u8 _48[4];
    bool mRefresh;  // 0x4C
};

[[gnu::always_inline]] static inline Linked740D64* FindLinked740D64(Owner740D64* self, LinkWorldFL* world) {
    LinkFilter740D64 filter;
    filter.mVtbl = gLinkFilterVtbl740D64;
    LinkQueryFL q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = 0xBDEAA539;
    q.mUnk28 = 0;
    q.mType = 0x9042A665;
    q.mFilter = (u64)&filter;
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
    Linked740D64* e = (Linked740D64*)world->mSlots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    if (e->GetTypeId() != 0x9042A665)
        return nullptr;
    return e;
}

TSharedPtr<Shared740D64> LinkedShared740D64(Owner740D64* self, LinkWorldFL* world);  // 0x7100740D64

// 0x7100740D64
TSharedPtr<Shared740D64> LinkedShared740D64(Owner740D64* self, LinkWorldFL* world) {
    if (self->mRefresh) {
        if (Linked740D64* e = FindLinked740D64(self, world)) {
            TSharedPtr<Shared740D64> fresh = e->MakeShared(world);
            self->mShared.MoveFrom(static_cast<TSharedPtr<Shared740D64>&&>(fresh));
        }
    }
    return self->mShared;
}
