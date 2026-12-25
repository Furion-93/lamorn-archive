// Per-frame update of a view follower: finds the first entity of the follower's list (+0x38) attached to
// the world's current view or one of its parents (view chain of the view manager), registers the controller
// (+0x20) with its root once, and blends the follower's pose (+0x50 start, +0x6C current, 7 floats) toward
// the entity's pose (+0x38) over a second. A NaN at +0x160 makes the second list (+0x140) pick an entity
// whose parameters (+0x30) and the controller's limits feed Fn_7100DA1238; otherwise +0x160 is the
// current x / y. The current pose goes to the controller (+0x64) with Fn_710073CA80's block (+0x88).
// The second list's flags are cleared at the end. Names are guesses.
#include "util/KeyedSharedPtr.h"
#include "util/Mutex.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Pose3E98 {
    f32 v[7];
};

struct Block3E98 {
    u8 b[0x50];
};

struct IdEntry3E98 {
    s32 mId;
    s32 mFlag;
};

struct Params3E98 {
    u8 _00[0xC];
    f32 mA;     // 0x0C
    f32 mB;     // 0x10
    f32 mC;     // 0x14
    f32 mT;     // 0x18
    f32 mD;     // 0x1C
};

struct ViewObj3E98;

struct View3E98 {
    u8 _00[0x10];
    u64 mKey0;  // 0x10
    u64 mKey1;  // 0x18
    u8 _20[0x58];
    u8* mAlt;   // 0x78, key at +0xC8 when set
};

struct ViewNode3E98 {
    u8 _00[8];
    ViewNode3E98* mNext;          // 0x08
    TKeyedPtr<View3E98> mView;    // 0x10
};

struct ViewMgr3E98 {
    TKeyedPtr<View3E98> mCurrent;  // 0x00
    u8 _10[0x20];
    ViewNode3E98* mBegin;  // 0x30
    ViewNode3E98* mEnd;    // 0x38
};

struct EntObj3E98 {
    u8 _00[0x90];
    View3E98* mView;  // 0x90
};

struct Entity3E98 {
    u8 _00[0x18];
    s32 mHandle;          // 0x18
    u8 mFlags;            // 0x1C
    u8 _1D[3];
    EntObj3E98* mObj;     // 0x20
    u8 _28[8];
    Params3E98* mParams;  // 0x30
    Pose3E98 mPose;       // 0x38
};

struct Slot3E98 {
    Entity3E98* mEntity;
    u64 _08;
};

struct Root3E98;

struct Ctrl3E98 {
    u8 _00[0x18];
    Ctrl3E98* mPrev;   // 0x18
    Ctrl3E98* mNext;   // 0x20
    Root3E98* mRoot;   // 0x28
    u8 _30[8];
    u8 mData[0x10];    // 0x38
    u8 mFlags;         // 0x48
    u8 _49[0x19];
    u8 mDirty;         // 0x62
    u8 _63;
    Pose3E98 mPose;    // 0x64
    u8 mActive;        // 0x80
    u8 _81[3];
    f32 mLimit;        // 0x84
    f32 mMin;          // 0x88
    f32 mMax;          // 0x8C
};

struct Root3E98 {
    Root3E98* mParent;   // 0x00
    u8 _08[0x20];
    Ctrl3E98* mHead;     // 0x28
    Ctrl3E98* mTail;     // 0x30
    u64 mCount;          // 0x38
    u8 _40[0x38];
    nn::os::MutexType mMutex;  // 0x78
};

struct Follower3E98 {
    u8 _00[0x18];
    s32 mState;        // 0x18
    f32 mBlend;        // 0x1C
    Ctrl3E98* mCtrl;   // 0x20
    u8 _28[0x10];
    s32 mCount;        // 0x38
    u8 _3C[4];
    IdEntry3E98* mIds; // 0x40
    u8 _48[8];
    Pose3E98 mStart;   // 0x50
    Pose3E98 mCur;     // 0x6C
    Block3E98 mBlock;  // 0x88
    u8 mRig[0x68];     // 0xD8
    s32 mCount2;       // 0x140
    u8 _144[4];
    IdEntry3E98* mIds2;  // 0x148
    u8 _150[0x10];
    f32 mFixed;        // 0x160
    u8 _164[0x27CC - 0x164];
    u32 mStamp;        // 0x27CC
};

struct Args3E98 {
    f32 mRate;
    f32 mLimit;
    bool mFound;
    bool mChanged;
};

u8* Fn_7100063580(Root3E98* root) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64 a, void* data) __asm__("Fn_71001C0B60");
Block3E98 Fn_710073CA80(const Pose3E98* pose) __asm__("Fn_710073CA80");
void Fn_7100DA1238(void* rig, const Args3E98* args, Block3E98* params, Pose3E98* pose) __asm__("Fn_7100DA1238");

void Fn_7100003E98(Follower3E98* self, u8* world, f32 dt) __asm__("Fn_7100003E98");

namespace {

[[gnu::always_inline]] inline ViewMgr3E98* Mgr(u8* world) {
    return *(ViewMgr3E98**)(world + 0x6F0260);
}

[[gnu::always_inline]] inline TKeyedPtr<View3E98> Parent(ViewMgr3E98* mgr, View3E98* v) {
    const u64* key = v->mAlt ? (const u64*)(v->mAlt + 0xC8) : (const u64*)((u8*)v + 0x3CD0);
    for (ViewNode3E98* n = mgr->mBegin; n != mgr->mEnd; n = n->mNext) {
        View3E98* c = n->mView.mPtr;
        if (c->mKey0 == key[0] && c->mKey1 == key[1])
            return n->mView;
    }
    return TKeyedPtr<View3E98>();
}

// the first entity of the list that is attached to the current view or one of its parents
[[gnu::always_inline]] inline Entity3E98* FindAttached(u8* world, const s32* countp, IdEntry3E98* const* idsp) {
    Slot3E98* table = (Slot3E98*)(world + 0x570160);
    View3E98* v = TKeyedPtr<View3E98>(Mgr(world)->mCurrent).mPtr;
    while (v) {
        s32 count = *countp;
        IdEntry3E98* ids = *idsp;
        for (s32 i = 0; i < count; i++) {
            s32 id = ids[i].mId;
            if (id == -1)
                continue;
            Entity3E98* e = table[id & 0x1FFFF].mEntity;
            if (!e || e->mHandle != id || (e->mFlags & 6) != 2)
                continue;
            if (e->mObj->mView == v)
                return e;
        }
        v = Parent(Mgr(world), v).mPtr;
    }
    return nullptr;
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn3E98.py, 160 states, 94 % covered; MP4_EQUIV_VOIDRET=0, the caller ignores
// the memcpy result left in x0). 19 of 24 mutations caught; survivors: a balanced ref count step, the +0.0,
// the 0x3CD0 key offset and the controller +0x80 stores (no later call reads them).
// 0x7100003E98
void Fn_7100003E98(Follower3E98* self, u8* world, f32 dt) {
    Ctrl3E98* c0 = self->mCtrl;
    if (c0) {
        Entity3E98* e = FindAttached(world, &self->mCount, &self->mIds);
        if (!e) {
            Ctrl3E98* c = self->mCtrl;
            if (c->mFlags & 2)
                c->mFlags &= ~2;
            goto done;
        }
        Ctrl3E98* c = self->mCtrl;
        u8 old = c->mFlags;
        if (!(old & 2)) {
            c->mFlags = old | 2;
            if (!(old & 4) && ((old | 2) & 3) == 3) {
                Root3E98* r = c->mRoot;
                while (r->mParent)
                    r = r->mParent;
                nn::os::LockMutex(&r->mMutex);
                Ctrl3E98* tail = r->mTail;
                c->mPrev = tail;
                c->mNext = nullptr;
                if (tail)
                    tail->mNext = c;
                r->mCount++;
                if (!r->mHead)
                    r->mHead = c;
                if (r->mTail == tail)
                    r->mTail = c;
                Fn_71001C0B60(*(u64*)Fn_7100063580(r), c->mData);
                nn::os::UnlockMutex(&r->mMutex);
                c->mFlags |= 4;
            }
        }
        const Pose3E98* target = &e->mPose;
        s32 state = self->mState;
        f32 t;
        if (state == 0) {
            const f32* s = self->mStart.v;
            if (s[0] == target->v[0] && s[1] == target->v[1] && s[2] == target->v[2] && s[3] == target->v[3] &&
                s[4] == target->v[4] && s[5] == target->v[5]) {
                self->mCur = self->mStart;
                goto posed;
            }
            t = 0.0f;
            self->mState = 1;
            goto blend;
        } else if (state == 1) {
            t = self->mBlend;
        blend:
            t = t + dt;
            t = t > 1.0f ? 1.0f : t;
            self->mBlend = t;
            for (int i = 0; i < 7; i++)
                self->mCur.v[i] = self->mStart.v[i] + (target->v[i] - self->mStart.v[i]) * t;
            if (!(t < 1.0f)) {
                self->mStart = *target;
                self->mState = 0;
            }
        } else if (state == -1) {
            self->mStart = *target;
            self->mCur = *target;
            self->mState = 0;
        }
    posed:
        Block3E98 block;
        u32 bits = __builtin_bit_cast(u32, self->mFixed);
        if ((bits & 0x7F800000) == 0x7F800000 && (bits & 0x7FFFFF) != 0) {
            Entity3E98* e2 = FindAttached(world, &self->mCount2, &self->mIds2);
            if (!e2) {
                Ctrl3E98* cc = self->mCtrl;
                cc->mActive = 0;
                cc->mDirty |= 2;
            } else {
                Params3E98* p = e2->mParams;
                Ctrl3E98* cc = self->mCtrl;
                f32* q = (f32*)block.b;
                q[0] = p->mA;
                q[1] = p->mB;
                q[2] = p->mC;
                f32 mid = p->mB + (p->mC - p->mB) * p->mT;
                q[3] = mid;
                q[4] = p->mD;
                cc->mDirty |= 2;
                cc->mActive = 1;
                f32 limit = c0->mLimit;
                if (!(limit >= 0.0f)) {
                    self->mCur.v[0] = mid;
                    self->mCur.v[1] = mid;
                } else {
                    IdEntry3E98* it = self->mIds2;
                    IdEntry3E98* end = self->mIds2 + self->mCount2;
                    for (; it != end; ++it) {
                        if (it->mId == e2->mHandle)
                            break;
                    }
                    bool found = it != end && it->mFlag == 1;
                    u32 prev = self->mStamp;
                    u32 cur = *(u32*)(*(u8**)(*(u8**)(world + 0x6F0298) + 8) + 0x130);
                    if (prev != cur)
                        self->mStamp = cur;
                    Args3E98 args;
                    args.mRate = __builtin_bit_cast(f32, 0x3E60C9C8u);
                    args.mFound = found;
                    args.mChanged = prev != cur;
                    f32 a = c0->mMin, b = c0->mMax;
                    f32 m = b < a ? a : b;
                    args.mLimit = m < limit ? limit : m;
                    Fn_7100DA1238(self->mRig, &args, &block, &self->mCur);
                }
            }
        } else {
            self->mCur.v[0] = self->mFixed;
            self->mCur.v[1] = self->mFixed;
            Entity3E98* e2 = FindAttached(world, &self->mCount2, &self->mIds2);
            Ctrl3E98* cc = self->mCtrl;
            cc->mActive = e2 != nullptr;
            cc->mDirty |= 2;
        }
        self->mCur.v[0] = self->mCur.v[0] + 0.0f;
        self->mCur.v[1] = self->mCur.v[1] + 0.0f;
        self->mCur.v[6] = *(f32*)(*(u8**)(*(u8**)(*(u8**)(world + 0x10) + 8) + 0x7F5D0) + 0x138);
        new (&block) Block3E98(Fn_710073CA80(&self->mCur));
        __builtin_memcpy(&self->mBlock, &block, sizeof(Block3E98));
        Ctrl3E98* cc = self->mCtrl;
        cc->mDirty |= 1;
        cc->mPose = self->mCur;
    }
done:
    for (s32 i = 0; i < self->mCount2; i++)
        self->mIds2[i].mFlag = 0;
}
