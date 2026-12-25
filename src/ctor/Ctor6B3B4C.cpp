// Per-frame update of a target picker built around a Tracker6B43FC (+0x18): it updates the tracker,
// then in states 3/4 (+0x24C) hands each entry of its target table (+0x270, 0x2C bytes each) its
// position (on the first frame or while the world flag +0x212 is set) and checks in state 3 that all
// targets are in range of their owner. In state 4 it takes queued entries (ring +0x280) one at a time
// while the tracker has budget and tries to add their targets; when the queue runs dry it switches the
// tracker to state 5. When everything was in range in state 3 the tracker moves on to state 4.
// Names are guesses.
#include "game/EntityWorld.h"

struct Pos6B3B4C {
    f32 x, y, z;
};

struct PosParam6B3B4C {
    Pos6B3B4C mPos;
    bool mSet;
};

struct Holder6B3B4C {
    u8 _00[0x8];
    f32 mX;  // 0x08
    u8 _0C[0xC];
    f32 mY;  // 0x18
    u8 _1C[0xC];
    f32 mZ;  // 0x28
    u8 _2C[0x3C - 0x2C];
    Pos6B3B4C mPos;  // 0x3C
};

struct Model6B3B4C {
    u8 _00[0x38];
    Holder6B3B4C* mHolder;  // 0x38
};


struct Owner6B3B4C {
    u8 _00[0x484];
    f32 mRangeB;  // 0x484
    f32 mRangeA;  // 0x488
    u8 _48C[0x550 - 0x48C];
    u8 mUseB;     // 0x550
    u8 _551[0x55B - 0x551];
    u8 mNoRange;  // 0x55B
};

struct Ent6B3B4C {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mHandle;           // 0x18
    u8 mFlags;             // 0x1C
    u8 _1D[0x3];
    Model6B3B4C* mModel;   // 0x20
    u8 _28[0x64 - 0x28];
    u32 mOwner;            // 0x64
    u8 _68[0x74 - 0x68];
    u32 mReceiver;         // 0x74
};

struct Entry6B3B4C {
    u32 mSource;     // 0x00
    u32 mTarget;     // 0x04
    Pos6B3B4C mPos;  // 0x08
    u8 _14[0x2C - 0x14];
};

struct Ids6B3B4C {
    s32 mCount;     // 0x00
    u8 _04[0x5C];
    u32* mBegin;    // 0x60
};

struct Ring6B3B4C {
    u32* mData;      // 0x00
    u64 mHead;       // 0x08
    u64 mTail;       // 0x10
    s32 mCapacity;   // 0x18
    s32 mCount;      // 0x1C
};

struct Flags6B3B4C {
    u8 _00[0x1BA];
    u8 mActive;  // 0x1BA
};

struct Settings6B3B4C {
    u8 _00[0x211];
    u8 mSendTransform;  // 0x211
    u8 mAlwaysUpdate;   // 0x212
};

struct Tracker6B3B4C {
    Flags6B3B4C* mFlags;  // 0x00 (+0x18)
    u8 _08[0x10];
    Ids6B3B4C mIds;       // 0x18 (+0x30)
    u8 _80[0x68 - sizeof(Ids6B3B4C)];
    Ids6B3B4C mPending;   // 0x80 (+0x98)
    u8 _E8[0x68 - sizeof(Ids6B3B4C)];
    Ids6B3B4C mTracked;   // 0xE8 (+0x100)
};

struct Obj6B3B4C {
    u8 _00[0x8];
    Settings6B3B4C* mSettings;  // 0x08
    u8 _10[0x8];
    Tracker6B3B4C mTracker;     // 0x18
    u8 _168[0x24C - 0x18 - sizeof(Tracker6B3B4C)];
    u32 mState;                 // 0x24C
    u8 _250[0x4];
    s32 mBudget;                // 0x254
    u8 _258[0x8];
    u8 mUnlimited;              // 0x260
    u8 _261[0x7];
    s32 mEntryCount;            // 0x268
    u8 _26C[0x4];
    Entry6B3B4C* mEntries;      // 0x270
    u32 mOwner;                 // 0x278
    u8 mQueued;                 // 0x27C
    u8 mPlaced;                 // 0x27D
    u8 _27E[0x2];
    Ring6B3B4C mQueue;          // 0x280
};

void Update6B3B4C(Tracker6B3B4C* t, EntityWorld* world, Ent6B3B4C* owner, Ids6B3B4C* ids,
                  f32 dt) __asm__("_ZN13Tracker6B43FC6UpdateEP11World6B43FCPvPK12IdList6B43FCf");  // 0x71006B43FC
void Goto6B3B4C(Tracker6B3B4C* t, EntityWorld* world, Ent6B3B4C* owner, u32 state,
                Ids6B3B4C* ids) __asm__("Fn_71006B5A90");  // 0x71006B5A90
void SetPos6B3B4C(Ent6B3B4C* receiver, EntityWorld* world, PosParam6B3B4C* p) __asm__("Fn_71006B419C");  // 0x71006B419C
Ent6B3B4C* Notify6B3B4C(Ent6B3B4C* target, EntityWorld* world) __asm__("Fn_71008871CC");  // 0x71008871CC
void SetTransform6B3B4C(Ent6B3B4C* target, EntityWorld* world, PosParam6B3B4C* p) __asm__("Fn_71006B4EC0");  // 0x71006B4EC0
u8 CanTrack6B3B4C(Ent6B3B4C* target, EntityWorld* world) __asm__("Fn_71006B4194");  // 0x71006B4194
void Drop6B3B4C(Tracker6B3B4C* t, u32 handle) __asm__("Fn_71006B4D0C");  // 0x71006B4D0C
void Skip6B3B4C(Tracker6B3B4C* t) __asm__("Fn_71006B43D0");  // 0x71006B43D0
u32 Add6B3B4C(Obj6B3B4C* self, EntityWorld* world, Ent6B3B4C* target) __asm__("_Z10Init6B540CP9Obj6B540CPhS1_");  // 0x71006B540C
void Erase6B3B4C(Ring6B3B4C* ring, Ring6B3B4C* it, u64 pos, u64 n) __asm__("_Z10Init6B4DA0P9Obj6B4DA0mPhm");  // 0x71006B4DA0
void Insert6B3B4C(Ring6B3B4C* ring, s64 pos, u64 n, const u32* value,
                  u64 unk) __asm__("_ZN2b514RingU32InsertBEP7RingU32lmPKj");  // 0x71006B5060
void Enter6B3B4C(EntityWorld* world, Ids6B3B4C* ids) __asm__("_Z17EnterLinked6B5820P11EntityWorldPK16HandleList6B5820");  // 0x71006B5820

void Get6B3B4C(Obj6B3B4C* self, EntityWorld* world, Ids6B3B4C* ids, f32 dt);

static inline Ent6B3B4C* Slot6B3B4C(EntityWorld* world, u32 handle) {
    return (Ent6B3B4C*)world->mEntries[handle & 0x1FFFF].mEntity;
}

static inline Ent6B3B4C* Alive6B3B4C(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Ent6B3B4C* e = Slot6B3B4C(world, handle);
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

static inline bool Contains6B3B4C(const u32* begin, s32 count, u32 h) {
    const u32* end = begin + count;
    const u32* p = begin;
    for (; p != end; p++)
        if (*p == h)
            break;
    return p != end;
}

// 0x71006B3B4C
void Get6B3B4C(Obj6B3B4C* self, EntityWorld* world, Ids6B3B4C* ids, f32 dt) {
    Ent6B3B4C* owner = Slot6B3B4C(world, self->mOwner);
    owner->GetTypeId();
    Update6B3B4C(&self->mTracker, world, owner, ids, dt);
    if (self->mState - 3 > 1)
        return;

    bool inRange = true;
    if (self->mSettings->mAlwaysUpdate || !self->mQueued) {
        for (s64 i = 0; i < self->mEntryCount; i++) {
            Ent6B3B4C* target = Alive6B3B4C(world, self->mEntries[i].mTarget);
            if (!target || target->GetTypeId() != 0xB2BEEA9F)
                continue;
            Entry6B3B4C* entry = &self->mEntries[i];
            Ent6B3B4C* source = Alive6B3B4C(world, entry->mSource);
            if (!source)
                continue;
            Model6B3B4C* model = source->mModel;
            if (!model)
                continue;
            Pos6B3B4C pos = model->mHolder->mPos;
            if (self->mSettings->mAlwaysUpdate) {
                Ent6B3B4C* receiver = Slot6B3B4C(world, target->mReceiver);
                receiver->GetTypeId();
                PosParam6B3B4C p = {pos, true};
                SetPos6B3B4C(receiver, world, &p);
            } else if (!self->mPlaced) {
                entry->mPos = pos;
                Ent6B3B4C* receiver = Notify6B3B4C(target, world);
                PosParam6B3B4C p = {pos, true};
                SetPos6B3B4C(receiver, world, &p);
            } else {
                pos = entry->mPos;
            }
            if (self->mState == 3) {
                Owner6B3B4C* o = (Owner6B3B4C*)Slot6B3B4C(world, target->mOwner);
                ((Ent6B3B4C*)o)->GetTypeId();
                if (o->mNoRange) {
                    inRange = false;
                } else {
                    Pos6B3B4C tp = target->mModel->mHolder->mPos;
                    f32 dx = tp.x - pos.x;
                    f32 dy = tp.y - pos.y;
                    f32 dz = tp.z - pos.z;
                    [[gnu::nodebug]] f32 d2 = dx * dx + dy * dy + dz * dz;
                    o = (Owner6B3B4C*)Slot6B3B4C(world, target->mOwner);
                    ((Ent6B3B4C*)o)->GetTypeId();
                    f32 r = o->mUseB ? o->mRangeB : o->mRangeA;
                    if (d2 > r * r)
                        inRange = false;
                }
            }
            if (self->mSettings->mSendTransform) {
                Holder6B3B4C* h = model->mHolder;
                PosParam6B3B4C p = {{h->mX, h->mY, h->mZ}, true};
                SetTransform6B3B4C(target, world, &p);
            }
        }
        if (!self->mSettings->mAlwaysUpdate)
            self->mPlaced = 1;
    }

    if (self->mState == 4) {
        if (self->mQueued) {
            for (s32 n = 0;; n++) {
                if (!self->mTracker.mFlags->mActive)
                    goto done;
                if (self->mBudget <= 0 && !self->mUnlimited)
                    goto done;
                if (n >= ids->mCount)
                    goto done;
                if (self->mEntryCount < 1 || self->mQueue.mCount < 1) {
                    if (self->mTracker.mTracked.mCount || self->mTracker.mPending.mCount ||
                        self->mTracker.mIds.mCount)
                        goto done;
                    Ent6B3B4C* o = Slot6B3B4C(world, self->mOwner);
                    o->GetTypeId();
                    Goto6B3B4C(&self->mTracker, world, o, 5, ids);
                    if (self->mQueued)
                        goto done;
                    break;
                }
                Ring6B3B4C* q = &self->mQueue;
                u64 head = q->mHead;
                s32 index = q->mData[head - (head < (u64)(s64)q->mCapacity ? 0 : (s64)q->mCapacity)];
                Erase6B3B4C(q, q, 0, 1);
                u32 h = self->mEntries[index].mTarget;
                Ent6B3B4C* target = Alive6B3B4C(world, h);
                if (target && target->GetTypeId() == 0xB2BEEA9F) {
                    if (Contains6B3B4C(ids->mBegin, ids->mCount, h) && (CanTrack6B3B4C(target, world) & 1) &&
                        !Contains6B3B4C(self->mTracker.mIds.mBegin, self->mTracker.mIds.mCount, h) &&
                        (self->mSettings->mAlwaysUpdate || inRange) &&
                        !Contains6B3B4C(self->mTracker.mPending.mBegin, self->mTracker.mPending.mCount, h) &&
                        (Add6B3B4C(self, world, target) & 1)) {
                        if (!self->mQueued)
                            break;
                        continue;
                    }
                    Drop6B3B4C(&self->mTracker, h);
                }
                Skip6B3B4C(&self->mTracker);
                u32 v = index;
                Insert6B3B4C(q, self->mQueue.mCount, 1, &v, 0);
                if (!self->mQueued)
                    break;
            }
        }
        Enter6B3B4C(world, ids);
        self->mQueued = 1;
    }
done:
    if (inRange && self->mState == 3) {
        Ent6B3B4C* o = Slot6B3B4C(world, self->mOwner);
        o->GetTypeId();
        Goto6B3B4C(&self->mTracker, world, o, 4, ids);
    }
}
