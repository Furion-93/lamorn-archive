// Resolves the owner's id references, remembers the first object linked under kind g_7101967864 and
// link type 0x25D40AC3 (FirstLinked.h) at +0xA0 and, when it is a live entity of type 0xC04D4753,
// passes it to Fn_7100593DFC and tells the component at +0x48 whether it is active. An active owner
// then notifies the scene's listener. Names are guesses.
#include "world/FirstLinked.h"

extern u32 g_7101967864;  // 0x7101967864
extern u8 g_71013CB294;   // 0x71013CB294

struct ComponentC4F304 {
    virtual void V00();
    virtual void V08();
    virtual void SetActive(void* slot, bool active);  // +0x10
};

struct ListenerC4F304 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void OnActivated(void* objects, void* owner, s32 arg);  // +0x30
};

struct SceneC4F304 {
    u8 _00[0x20];
    ListenerC4F304* mListener;  // 0x20
};
struct Scene38C4F304 {
    u8 _00[0x38];
    SceneC4F304* mScene;  // 0x38
};
struct Scene88C4F304 {
    u8 _00[0x88];
    Scene38C4F304* mNext;  // 0x88
};
struct Scene90C4F304 {
    u8 _00[0x90];
    Scene88C4F304* mNext;  // 0x90
};

struct OwnerC4F304 : LinkEntityFL {
    u8 _1D[0x20 - 0x1D];
    Scene90C4F304* mScene;         // 0x20
    u8 _28[0x40 - 0x28];
    u8 mSlot[8];                   // 0x40
    ComponentC4F304* mComponent;   // 0x48
    u8 _50[0xA0 - 0x50];
    u32 mLinked;                   // 0xA0

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
};

void ResolveHandlesC4F304(OwnerC4F304* self, LinkWorldFL* world)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void PassC4F304(LinkEntityFL* target, LinkWorldFL* world, s32 mode, const void* info) __asm__("Fn_7100593DFC");

// 0x7100C4F304
void ActivateLinkedC4F304(OwnerC4F304* self, LinkWorldFL* world) {
    ResolveHandlesC4F304(self, world);
    LinkQueryFL q;
    q.mObjects = world->mObjects;
    q.mList = &self->mOwner->mLinks;
    q.mSelf = self;
    q.mObjects2 = world->mObjects;
    q.mKind = g_7101967864;
    q.mUnk28 = 0;
    q.mType = 0x25D40AC3;
    q.mFilter = 0;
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
    if (count != 0)
        AdvanceLinkFL(&q, &it, it.mEnd, &it.mState);
    u32 handle = it.mCur != it.mEnd ? it.mState.mHandle : 0xFFFFFFFF;
    self->mLinked = handle;
    if (handle != 0xFFFFFFFF) {
        LinkEntityFL* e = world->mSlots[handle & 0x1FFFF].mObject;
        if (e && e->mId == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0xC04D4753) {
            PassC4F304(e, world, 1, &g_71013CB294);
            if (self->mComponent)
                self->mComponent->SetActive(self->mSlot, self->IsActive() & (self->mLinked != 0xFFFFFFFF));
        }
    }
    if (!self->IsActive())
        return;
    ListenerC4F304* listener = self->mScene->mNext->mNext->mScene->mListener;
    TAIL_NEXT();
    listener->OnActivated(world->mObjects, self, 0);
}
