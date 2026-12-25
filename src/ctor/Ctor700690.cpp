// Target choice of an aiming behaviour: follows the owner's (type 0xD5DCB013) target (+0x204, else the first
// of its target delegates that names one, else its parent's +0x120), keeping the buffers of +0x18 in step;
// keeps a query result (+0xD0, refreshed once its time +0xD8 has passed) and, in states 0/1/6 (+0xEC), scores
// the candidates (+0xC0/+0xC8: distance to the preferred range, inside the world's planes, in front of the
// owner, closer than the current target; -2 / -1 for the current and the previous one), shuffles and sorts
// them and takes the first one that neither the owner's scanner (0x5BA03233) rejects nor the line of fire
// blocks. The chosen target's position goes to +0x98. Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

struct Vec3_700690 {
    f32 x, y, z;
};

struct Query700690 {
    u32 mUnk00[2];  // 0x00
    f32 mTime;      // 0x08
    u32 mUnk0C;     // 0x0C
    u32 mUnk10;     // 0x10
};

struct Candidate700690 {
    u32 mHandle;
    f32 mScore;
};

struct Settings700690 {
    u8 _00[0x34];
    Vec3_700690 mAimOffset;  // 0x34
    f32 mRangeMin;           // 0x40
    f32 mRangeMax;           // 0x44
    f32 mRangeWeight;        // 0x48
    f32 mInsideBonus;        // 0x4C
    f32 mCloserBonus;        // 0x50
    f32 mFrontBonus;         // 0x54
    u8 _58;
    u8 mCheckFire;           // 0x59
    u8 mScoreRange;          // 0x5A
    u8 mScoreInside;         // 0x5B
    u8 mScoreCloser;         // 0x5C
    u8 mScoreFront;          // 0x5D
};

struct Plane700690 {
    Vec3_700690 mNormal;
    f32 mDist;
};

struct Planes700690 {
    u8 _00[0x18];
    u32 mCount;              // 0x18
    Plane700690 mPlanes[8];  // 0x1C
    u8 _9C[0xE0 - 0x9C];
    u8 mMask;                // 0xE0, the planes in use
};

struct Clock700690 {
    u8 _00[0xA4];
    f32 mTime;  // 0xA4
};

struct Mtx700690 {
    f32 m[3][4];
};

struct Model700690 {
    u8 _00[0x38];
    Mtx700690* mMtx;  // 0x38 (position in the last column, read as m[0][3].. through +0x3C)
};

struct Ent700690 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mHandle;          // 0x18
    u8 mFlags;            // 0x1C
    u8 _1D[0x3];
    u8* mModel;           // 0x20: +0x38 matrix (position at +0x3C), +0x90 random state, +0x18 id
};

struct Delegate700690 {
    void* mObject;
    u32 (Ent700690::*mFn)(EntityWorld* world);
    u64 _18;
};

struct Obj700690 {
    u8 _00[0x8];
    Settings700690* mSettings;  // 0x08
    u8 _10[0x8];
    u32 mBuffers[0x5];          // 0x18 (a BufferSet29DA70, its id first)
    Vec3_700690 mHomeX;         // 0x2C: x at +0x2C, y at +0x3C, z at +0x4C (one float of each)
    u8 _38[0x50 - 0x38];
    u8 mUseHome;                // 0x50
    u8 _51[0x90 - 0x51];
    u8 mRefresh;                // 0x90
    u8 _91[0x7];
    u64 mTargetPosXY;           // 0x98
    u32 mTargetPosZ;            // 0xA0
    u8 mHasTargetPos;           // 0xA4
    u8 _A5[0x3];
    u32 mOwner;                 // 0xA8
    u32 mShooter;               // 0xAC
    u32 mHolder;                // 0xB0
    u32 mSignal;                // 0xB4
    u32 mTarget;                // 0xB8
    u32 mLastTarget;            // 0xBC
    s32 mCount;                 // 0xC0
    u8 _C4[0x4];
    Candidate700690* mCandidates;  // 0xC8
    Query700690 mQuery;         // 0xD0
    u8 mHasQuery;               // 0xE4
    u8 _E5[0x7];
    u32 mState;                 // 0xEC
};

void Refresh700690(u32* buffers, EntityWorld* world, u8* holder) __asm__("Fn_710029D588");  // 0x710029D588
void ResetBuffers700690(u32* buffers) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");  // 0x710029DA70
Query700690 QueryAt700690(u8* mgr, u32 id, EntityWorld* world, u32 kind, f32 f0, f32 f1,
                          f32 f2) __asm__("Fn_71001C4968");  // 0x71001C4968
Query700690 Requery700690(u8* mgr, u32 id, EntityWorld* world, u32 kind) __asm__("_Z10Init85B17CP9Obj85B17CjPhj");  // 0x710085B17C
void Sort700690(Candidate700690* first, Candidate700690* last) __asm__("_Z10Init701250P9Obj701250Phf");  // 0x7100701250
u32 Scan700690(Ent700690* scanner, EntityWorld* world, const f32* pos, u32* args,
               f32 range) __asm__("Fn_710030A084");  // 0x710030A084
u32 Blocked700690(Ent700690* shooter, EntityWorld* world, u8* target, Mtx700690* from) __asm__("Fn_710023CD28");  // 0x710023CD28

extern const u32 kParamDefault;  // 0x71013CE3C0
extern const f32 kQueryWait700690 __asm__("g_71013BE780");
extern const Vec3_700690 kZero700690 __asm__("g_71013BFA7C");

static inline Ent700690* Slot700690(EntityWorld* world, u32 handle) {
    return (Ent700690*)world->mEntries[handle & 0x1FFFF].mEntity;
}

// FindAliveEntity with the -1 check first
static inline Ent700690* Alive700690(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    return (Ent700690*)FindAliveEntity(world, handle);
}

static inline Ent700690* Typed700690(EntityWorld* world, u32 handle, u32 type) {
    return (Ent700690*)FindTypedEntityOnce(world, handle, type);
}

static inline const f32* Pos700690(u8* model) {
    return (const f32*)((u8*)*(Mtx700690**)(model + 0x38) + 0x3C);
}

void Choose700690(Obj700690* self, EntityWorld* world) __asm__("_Z10Init700690P9Obj700690Ph");

// M: synth states tools/synth/Choose700690.py (--real --no-step-in) REAL-EQUAL 98 %. The one break not caught
// is neutral: the state is set to 0, 3 or 5 right before the 0/1/6 test.
// 0x7100700690
void Choose700690(Obj700690* self, EntityWorld* world) {
    Ent700690* owner = Typed700690(world, self->mOwner, 0xD5DCB013);
    u32 target = *(u32*)((u8*)owner + 0x204);
    if (target == 0xFFFFFFFF) {
        s32 n = *(s32*)((u8*)owner + 0x108);
        Delegate700690* d = *(Delegate700690**)((u8*)owner + 0x1C8) + n;
        while (n != 0 && d != *(Delegate700690**)((u8*)owner + 0x1C8)) {
            Delegate700690* e = d - 1;
            target = (((Ent700690*)e->mObject)->*e->mFn)(world);
            d = e;
            if (target != 0xFFFFFFFF)
                goto have;
        }
        {
            Ent700690* parent = Slot700690(world, *(u32*)((u8*)owner + 0xC0));
            parent->GetTypeId();
            target = *(u32*)((u8*)parent + 0x120);
        }
    }
have:
    Ent700690* holder = Slot700690(world, self->mHolder);
    holder->GetTypeId();
    u8* holderData = *(u8**)((u8*)holder + 0xA8);
    if (self->mBuffers[0] != target) {
        if (target == 0xFFFFFFFF && self->mBuffers[0] != 0xFFFFFFFF)
            ResetBuffers700690(self->mBuffers);
        self->mBuffers[0] = target;
    }
    if (target != 0xFFFFFFFF && self->mRefresh)
        Refresh700690(self->mBuffers, world, holderData);

    Clock700690** clock = (Clock700690**)((u8*)world + 0x6F0268);
    u32 state = self->mHasTargetPos;
    if (state) {
        Ent700690* o = Slot700690(world, self->mOwner);
        o->GetTypeId();
        state = 3;
        if (*(f32*)((u8*)o + 0x210) > 0.0f) {
            Ent700690* sig = Slot700690(world, self->mSignal);
            sig->GetTypeId();
            *((u8*)sig + 0xE8) = 1;
            state = 5;
        }
    }
    self->mState = state;
    Ent700690* o = Slot700690(world, self->mOwner);
    o->GetTypeId();
    u8 busy = *((u8*)o + 0x237);
    u8 had = self->mHasQuery;
    if (!(had | busy)) {
        u8* mgr = *(u8**)(*(u8**)(*(u8**)((u8*)world + 0x10) + 8) + 0x7F5D0) + 0x338;
        Ent700690* q = Slot700690(world, self->mOwner);
        q->GetTypeId();
        u32 id = q->mModel ? *(u32*)(q->mModel + 0x18) : kParamDefault;
        self->mQuery = QueryAt700690(mgr, id, world, 6, 0.0f, 1.0f, kQueryWait700690);
        if (!self->mHasQuery)
            self->mHasQuery = 1;
    } else {
        if (had) {
            if (self->mQuery.mTime + kQueryWait700690 < (*clock)->mTime) {
                u8* mgr = *(u8**)(*(u8**)(*(u8**)((u8*)world + 0x10) + 8) + 0x7F5D0) + 0x338;
                Ent700690* q = Slot700690(world, self->mOwner);
                q->GetTypeId();
                u32 id = q->mModel ? *(u32*)(q->mModel + 0x18) : kParamDefault;
                self->mQuery = Requery700690(mgr, id, world, 6);
                if (!self->mHasQuery)
                    self->mHasQuery = 1;
            }
        }
        if (busy)
            goto choose;
        if (!had)
            return;
    }
    if (!((*clock)->mTime >= self->mQuery.mTime))
        return;
choose:
    if (self->mState <= 6 && ((1u << self->mState) & 0x43)) {
        Ent700690* me = Slot700690(world, self->mOwner);
        me->GetTypeId();
        const f32* mine = Pos700690(me->mModel);
        const f32* px = &mine[0];
        const f32* py = &mine[1];
        const f32* pz = &mine[2];
        if (self->mBuffers[0] != 0xFFFFFFFF) {
            if (self->mUseHome) {
                px = (const f32*)((u8*)self + 0x2C);
                py = (const f32*)((u8*)self + 0x3C);
                pz = (const f32*)((u8*)self + 0x4C);
            } else {
                px = &kZero700690.x;
                py = &kZero700690.y;
                pz = &kZero700690.z;
            }
        }
        if (self->mCount != 0) {
            f32 x = *px, y = *py, z = *pz;
            Settings700690* s = self->mSettings;
            Planes700690* planes = *(Planes700690**)((u8*)world + 0x6F0298);
            f32 mid = (s->mRangeMin + s->mRangeMax) * 0.5f;
            f32 range = s->mRangeMax - s->mRangeMin;
            Candidate700690* end = self->mCandidates + self->mCount;
            for (Candidate700690* c = self->mCandidates; c != end; c++) {
                c->mScore = 0.0f;
                if (c->mHandle == self->mTarget) {
                    c->mScore = -2.0f;
                    continue;
                }
                if (c->mHandle == self->mLastTarget) {
                    c->mScore = -1.0f;
                    continue;
                }
                Ent700690* e = Alive700690(world, c->mHandle);
                if (!e || !e->mModel)
                    continue;
                const f32* ep = Pos700690(e->mModel);
                f32 dx = x - ep[0];
                f32 dy = y - ep[1];
                f32 dz = z - ep[2];
                f32 score = 0.0f;
                s = self->mSettings;
                if (s->mScoreRange && self->mBuffers[0] != 0xFFFFFFFF) {
                    f32 len = FastSqrt(dy * dy + dx * dx + dz * dz);
                    f32 diff = __builtin_fabsf(len - mid);
                    f32 f = 1.0f;
                    if (!(diff < 1e-5f)) {
                        f = 1.0f - diff / range;
                        f = 0.0f - f >= 0.0f ? 0.0f : f;
                        f = f + -1.0f >= 0.0f ? 1.0f : f;
                    }
                    score = f * s->mRangeWeight + 0.0f;
                    c->mScore = score;
                    s = self->mSettings;
                }
                if (s->mScoreInside) {
                    bool inside = true;
                    u32 n = planes->mCount;
                    const f32* tp = Pos700690(e->mModel);
                    for (u32 k = 0; k < n; k++) {
                        if (!((planes->mMask >> k) & 1))
                            continue;
                        const Plane700690* p = &planes->mPlanes[k];
                        if (p->mNormal.x * tp[0] + tp[1] * p->mNormal.y + p->mNormal.z * tp[2] >= p->mDist) {
                            inside = false;
                            break;
                        }
                    }
                    if (inside) {
                        c->mScore = score + s->mInsideBonus;
                        s = self->mSettings;
                    }
                }
                if (s->mScoreFront) {
                    const f32* tp = Pos700690(e->mModel);
                    f32 fx = tp[0] - mine[0];
                    f32 fy = tp[1] - mine[1];
                    f32 fz = tp[2] - mine[2];
                    Ent700690* m = Slot700690(world, self->mOwner);
                    m->GetTypeId();
                    Mtx700690* mt = *(Mtx700690**)(m->mModel + 0x38);
                    s = self->mSettings;
                    if (fx * mt->m[0][2] + fy * mt->m[1][2] + fz * mt->m[2][2] > 0.0f) {
                        c->mScore = s->mFrontBonus + c->mScore;
                        s = self->mSettings;
                    }
                }
                if (s->mScoreCloser && self->mBuffers[0] != 0xFFFFFFFF) {
                    f32 ox = mine[0] - x;
                    f32 oy = mine[1] - y;
                    f32 oz = mine[2] - z;
                    if (-(dy * oy) - ox * dx - oz * dz > 0.0f)
                        c->mScore = s->mCloserBonus + c->mScore;
                }
            }
        }
        Ent700690* r = Slot700690(world, self->mOwner);
        r->GetTypeId();
        Candidate700690* cs = self->mCandidates;
        s32 n = self->mCount;
        if ((u32)n >= 2) {
            u32* rng = *(u32**)(r->mModel + 0x90);
            for (u64 i = 1; i < (u64)n; i++) {
                u32 v = *rng * 0x41C64E6D + 0x3039;
                *rng = v;
                s32 hi = (s32)(v >> 16);
                s32 m = (s32)(i + 1);
                u32 j = (u32)(hi - hi / m * m);
                Candidate700690 t = cs[i];
                cs[i] = cs[j];
                cs[j] = t;
            }
            cs = self->mCandidates;
            n = self->mCount;
        }
        Sort700690(cs, cs + n);
        if (self->mCount != 0) {
            Candidate700690* c = self->mCandidates;
            for (s64 left = (s64)self->mCount * 8; left != 0; left -= 8, c++) {
                Ent700690* e = Alive700690(world, c->mHandle);
                u8* model;
                if (!e || !(model = e->mModel))
                    goto take;
                {
                    Ent700690* own = Typed700690(world, self->mOwner, 0xD5DCB013);
                    Ent700690* scanner = Typed700690(world, *(u32*)((u8*)own + 0xBC), 0x5BA03233);
                    if (scanner) {
                        u32 args[2] = {1, own->mHandle};
                        const f32* range = *((u8*)own + 0x20C) ? (const f32*)((u8*)own + 0x208)
                                                                : (const f32*)(*(u8**)((u8*)own + 0x30) + 0x54);
                        if (Scan700690(scanner, world, Pos700690(model), args, *range) & 1)
                            continue;
                    }
                }
                if (!self->mSettings->mCheckFire)
                    goto take;
                {
                    Ent700690* cur = Alive700690(world, self->mBuffers[0]);
                    u8* curModel;
                    if (!cur || !(curModel = cur->mModel))
                        goto take;
                    const f32* tp = Pos700690(model);
                    Settings700690* s = self->mSettings;
                    f32 ax = tp[0] + s->mAimOffset.x;
                    f32 ay = tp[1] + s->mAimOffset.y;
                    f32 az = tp[2] + s->mAimOffset.z;
                    Ent700690* m = Slot700690(world, self->mOwner);
                    m->GetTypeId();
                    Mtx700690* mt = *(Mtx700690**)(m->mModel + 0x38);
                    Ent700690* shooter = Slot700690(world, self->mShooter);
                    shooter->GetTypeId();
                    struct {
                        Mtx700690 mMtx;
                        u8 mValid;
                    } from;
                    for (s32 k = 0; k < 3; k++) {
                        from.mMtx.m[k][0] = mt->m[k][0];
                        from.mMtx.m[k][1] = mt->m[k][1];
                        from.mMtx.m[k][2] = mt->m[k][2];
                    }
                    from.mMtx.m[0][3] = ax;
                    from.mMtx.m[1][3] = ay;
                    from.mMtx.m[2][3] = az;
                    from.mValid = 1;
                    if (Blocked700690(shooter, world, curModel, &from.mMtx) & 1)
                        goto take;
                }
                continue;
            take:
                self->mLastTarget = self->mTarget;
                self->mTarget = c->mHandle;
                break;
            }
        }
    }
    {
        Ent700690* t = Alive700690(world, self->mTarget);
        if (t && t->mModel) {
            const u8* p = (const u8*)Pos700690(t->mModel);
            self->mTargetPosXY = *(const u64*)p;
            self->mTargetPosZ = *(const u32*)(p + 8);
            if (!self->mHasTargetPos)
                self->mHasTargetPos = 1;
        }
    }
    self->mHasQuery = 0;
}
