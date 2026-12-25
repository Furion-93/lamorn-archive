// Starts a component (type 0xC9EEBC83) for the given id when it waits for that id (+0x80): notifies it
// (Fn_71006048D4); when it is still to be placed (+0x8C, not +0x8F) and the world has no active scene
// object, its first 0x834166A9 link (type 0x89F426F2) gets a 'start' event instead and the component stops
// waiting. Otherwise it fires its 0xE7BF4DB7 connections, clears its flags, resets the world's camera
// state (+0x5C), sends 'ACTV' to its 0x5EA7FCFB links and 'ICTV' to its 0x43889601 links and to the
// children found under 0x3D44A0CC / 0xD298FC35, and registers its GUID (+0x4C/+0x4D) when it is not the
// default one. Names are guesses.
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/PostStateEvent5EE138.h"
#include "ui/Component.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"

struct LinkQuery7FA198 {
    LinkListFL* mList;      // 0x00
    void* mCtx;             // 0x08
    void* mDb;              // 0x10, world + 0x38
    u32 mKind;              // 0x18
    void* mFilter;          // 0x20
};

struct LinkIter7FA198 {
    u8* mCur;
    u8* mEnd;
    LinkQuery7FA198* mQuery;
    LinkStateFL mState;  // 0x18
};

void Advance7FA198(LinkQuery7FA198* q, u8** it, u8* end, LinkStateFL* st) __asm__("Fn_7100065950");  // 0x7100065950

struct FilterQuery7FA198 {
    void* mDb;             // 0x00
    LinkListFL* mList;     // 0x08
    void* mCtx;            // 0x10
    void* mDb2;            // 0x18
    u32 mKind;             // 0x20
    u64 mUnk28;            // 0x28
    u32 mType;             // 0x30
    const void* mFilter;   // 0x38
};
void AdvanceFiltered7FA198(FilterQuery7FA198* q, u8** it, u8* end, LinkStateFL* st) __asm__("Fn_7100085A70");  // 0x7100085A70
extern const u8 gLinkFilterVtbl7FA198[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct HandleList7FA198 {
    s32 mCount;   // 0x00
    s32 mCapacity;  // 0x04, read by the callee
    u32* mData;   // 0x08
};

struct Def7FA198 {
    u8 _00[0x10];
    u64 mGuid[2];         // 0x10
    u8 _20[0x10];
    s32 mNumConnections;  // 0x30
    u8 _34[0x4];
    Connection* mConnections;  // 0x38
    LinkListFL mLinks;    // 0x40
};

struct Settings7FA198 {
    u8 _00[0x4C];
    u8 mNoGuid;    // 0x4C
    u8 mHasGuid;   // 0x4D
    u8 _4E[0xE];
    u8 mResetCamera;  // 0x5C
};

struct Comp7FA198 {
    u8 _00[0x10];
    Def7FA198* mDef;            // 0x10
    u32 mId;                    // 0x18
    u8 mFlags;                  // 0x1C
    u8 _1D[0x3];
    EventPostOwner* mOwner;     // 0x20
    u8 _28[0x8];
    Settings7FA198* mSettings;  // 0x30
    u8 _38[0x80 - 0x38];
    u32 mWaitId;                // 0x80
    u8 _84[0x8];
    u8 mToPlace;                // 0x8C
    u8 mFlag8D;                 // 0x8D
    u8 mFlag8E;                 // 0x8E
    u8 mPlaced;                 // 0x8F
};

struct Scene7FA198 {
    u8 _00[0x64];
    u32 mPending;  // 0x64
    u8 _68[0x8];
    u32 mActive;   // 0x70
    u8 mBusy;      // 0x74
};

struct Camera7FA198 {
    u8 _00[0x1E0];
    u32 mMode;      // 0x1E0
    u8 _1E4[0x14];
    u32 mLock;      // 0x1F8
    u8 _1FC[0x4];
    u32 mHas;       // 0x200
    u8 _204[0x14];
    u32 mReset;     // 0x218
    u8 _21C[0x58];
    u8 mBlend;      // 0x274
    u8 _275[0x13];
    u8 mDirty;      // 0x288
};

void Notify7FA198(Comp7FA198* self, EntityWorld* world, u32 a, u32 id) __asm__("Fn_71006048D4");  // 0x71006048D4
void Clear7FA198(Comp7FA198* self, EntityWorld* world) __asm__("Fn_7100C2D764");  // 0x7100C2D764
void FindChildren7FA198(Comp7FA198* self, void* db, u32 hashA, u32 hashB, HandleList7FA198* out)
    __asm__("fn_71001C2C70");  // 0x71001C2C70
void Register7FA198(void* registry, const u64* guid) __asm__("Fn_7100727E80");  // 0x7100727E80

extern const u32 kParamDefault;  // 0x71013CE3C0
extern const u32 kStartA7FA198 __asm__("g_71013D1738");
extern const u32 kStartB7FA198 __asm__("g_71013D173C");
extern const u64 kDefaultGuidLo7FA198 __asm__("g_71013CE3B0");
extern const u64 kDefaultGuidHi7FA198 __asm__("g_71013CE3B8");

static inline u8* Big7FA198(EntityWorld* world) {
    return *(u8**)(*(u8**)((u8*)world + 0x10) + 8);
}

// posts an empty event of `value` to self from `sender` about `handle`
[[gnu::always_inline]] static inline void Post7FA198(Comp7FA198* self, u32 handle, u32 value) {
    PostEmptyEvent((StateEventTarget*)self, self->mId, handle, value);
}

[[gnu::always_inline]] static inline void PostLinked7FA198(Comp7FA198* self, EntityWorld* world, u32 kind,
                                                          u32 value) {
    LinkQuery7FA198 q;
    q.mList = &self->mDef->mLinks;
    q.mCtx = self;
    q.mDb = (u8*)world + 0x38;
    q.mKind = kind;
    q.mFilter = nullptr;
    LinkIter7FA198 it;
    it.mCur = q.mList->mData;
    it.mEnd = q.mList->mData + q.mList->mCount * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (q.mList->mCount != 0)
        Advance7FA198(&q, &it.mCur, it.mEnd, &it.mState);
    while (it.mCur != it.mEnd) {
        Post7FA198(self, it.mState.mHandle, value);
        Advance7FA198(it.mQuery, &it.mCur, it.mEnd, &it.mState);
    }
}

void Start7FA198(Comp7FA198* self, EntityWorld* world, u32 id) __asm__("Fn_71007FA198");

// M: synth states tools/synth/Start7FA198.py (--real --no-step-in) REAL-EQUAL 90 % (the rest: releases of
// shared pointers that drop to zero). Breaks are caught (mostly weakly: the stubs get self) except the value
// chosen on the scene path, which lies past the event's unwritten middle and is not compared; checked by hand
// (cmp mWaitId, handle; csel 0x71013D173C / 0x71013D1738).
// 0x71007FA198
void Start7FA198(Comp7FA198* self, EntityWorld* world, u32 id) {
    if (self->mWaitId != id)
        return;
    Notify7FA198(self, world, 0xFFFFFFFF, id);
    if (self->mToPlace && !self->mPlaced) {
        Scene7FA198* scene = *(Scene7FA198**)(*(u8**)((u8*)world + 0x6F0298) + 8);
        if (scene->mActive == 0xFFFFFFFF && !scene->mBusy) {
            bool none = scene->mPending == 0xFFFFFFFF;
            self->mToPlace = none;
            if (none) {
                const void* filter = gLinkFilterVtbl7FA198;
                FilterQuery7FA198 q;
                q.mDb = (u8*)world + 0x38;
                q.mList = &self->mDef->mLinks;
                q.mCtx = self;
                q.mDb2 = (u8*)world + 0x38;
                q.mKind = 0x834166A9;
                q.mUnk28 = 0;
                q.mType = 0x89F426F2;
                q.mFilter = &filter;
                LinkIter7FA198 it;
                it.mCur = q.mList->mData;
                it.mEnd = q.mList->mData + q.mList->mCount * 0x30;
                it.mQuery = (LinkQuery7FA198*)&q;
                it.mState.mUnk18 = 0;
                it.mState.mUnk20 = 0xFFFFFFFF;
                it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
                it.mState.mHandle = 0xFFFFFFFF;
                if (q.mList->mCount != 0) {
                    AdvanceFiltered7FA198(&q, &it.mCur, it.mEnd, &it.mState);
                    u32 handle = it.mState.mHandle;
                    if (it.mCur != it.mEnd && handle != 0xFFFFFFFF) {
                        u32 value = self->mWaitId == handle ? kStartB7FA198 : kStartA7FA198;
                        {
                            gNullResource.AddRef();
                            TSharedPtr<void> empty(nullptr, &gNullResource, TSharedPtr<void>::AdoptTag{});
                            SharedPayloadEvent e(self->mId, handle, self->mId, value, empty);
                            EventHandlerSlot* h = self->mOwner->mHandler;
                            (h->mObject->*h->mHandler)(e);
                        }
                        self->mWaitId = 0xFFFFFFFF;
                        return;
                    }
                }
            }
            goto fire;
        }
    }
    self->mToPlace = 0;
fire:
    {
        SenderInfo sender;
        sender.sender = id;
        sender.valid = false;
        ConnectionArgs args(ConnectionArgs::Direct{});
        Def7FA198* def = self->mDef;
        for (s32 i = 0, n = def->mNumConnections; i < n; i++) {
            Connection* conn = &def->mConnections[i];
            if (conn->state == 0xE7BF4DB7)
                FireConnection((CEntityComponent*)self, (StateContext*)world, conn, &args, &sender);
        }
    }
    self->mFlag8D = 0;
    self->mFlag8E = 0;
    Clear7FA198(self, world);
    if (self->mSettings->mResetCamera) {
        Camera7FA198* cam = *(Camera7FA198**)(Big7FA198(world) + 0x7F5D0);
        if (!(cam->mMode == 0x1344B4AA && cam->mLock == 0)) {
            if (cam->mHas != 0 && cam->mReset == 0)
                cam->mReset = 1;
            cam->mBlend = 0;
            cam->mDirty = 1;
        }
    }
    PostLinked7FA198(self, world, 0x5EA7FCFB, 0x41435456);
    PostLinked7FA198(self, world, 0x43889601, 0x49435456);
    HandleList7FA198 children = {0, 0, nullptr};
    FindChildren7FA198(self, (u8*)world + 0x38, 0x3D44A0CC, 0xD298FC35, &children);
    for (u32 *p = children.mData, *e = p + children.mCount; children.mCount != 0 && p != e; p++) {
        EntityBase* c = FindLiveEntity(world, *p);
        if (!c)
            continue;
        u8* info = *(u8**)((u8*)c + 0x20);
        const u32* cid = info ? (const u32*)(info + 0x18) : &kParamDefault;
        Post7FA198(self, *cid, 0x49435456);
    }
    Settings7FA198* s = self->mSettings;
    if (!s->mNoGuid && s->mHasGuid) {
        Def7FA198* def = self->mDef;
        if (def->mGuid[0] != kDefaultGuidLo7FA198 || def->mGuid[1] != kDefaultGuidHi7FA198)
            Register7FA198(Big7FA198(world) + 0x7F658, def->mGuid);
    }
    HeapFree(children.mData);
}
