// Per-step update of a carried object: the entity behind +0x24 names the 0x21C57D2B target (+0xE0) and the
// 0x02C9D30B anchor (+0xD8); the entity behind +0x30 gives the mode (+0x98). With the target's record:
// mode 2 sets the record's velocity (+0xE4) to the downward pull (record scale * target weight), scaled by the
// params' curve over the remaining time unless the target is idle or its record holds it; mode 3 selects slot
// 1 on the target, any other mode pulls the record toward +0x40 (unless the params say not) and selects slot
// 2; both then clear the velocity. A changed velocity marks the record (0x4000). Finally the linked mover
// (through +0x24 / +0xC8 / +0x2E8) steps toward the anchor's point. Names are guesses.
// Status M: equiv REAL-EQUAL (94 % / 96 %, MP4_EQUIV_VOIDRET=1) with tools/synth/Fn12D6B30.py; the uncovered blocks
// are the null target / anchor and missing record table paths the original cannot take. 23 of 24 mutants
// caught, the other one is in such a path.
#define fabsf __builtin_fabsf

#include "audio/Curve.h"
#include "game/EntityWorld.h"

extern const f32 kEps12D6B30 __asm__("g_71013BEE0C");  // 0x71013BEE0C

struct Vec3_12D6B30 {
    f32 x, y, z;
};

struct Params12D6B30 {
    u8 _000[0x100];
    SoundCurve mCurve;  // 0x100
    u8 _130[0x1B4 - 0x130];
    u8 mNoPull;         // 0x1B4
};

struct Self12D6B30 {
    u8 _00[8];
    Params12D6B30* mParams;  // 0x08
    u8 _10[0x24 - 0x10];
    u32 mOwner;              // 0x24
    u8 _28[0x30 - 0x28];
    u32 mModeOwner;          // 0x30
    u8 _34[0x40 - 0x34];
    Vec3_12D6B30 mGoal;      // 0x40
    u8 _4C[0x70 - 0x4C];
    f32 mTime;               // 0x70
    f32 mDuration;           // 0x74
};

struct Owner12D6B30 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x98 - 8];
    s32 mMode;                // 0x98
    u8 _9C[0xC8 - 0x9C];
    u32 mLinkHandle;          // 0xC8
    u8 _CC[0xD8 - 0xCC];
    u32 mAnchor;              // 0xD8
    u8 _DC[4];
    u32 mTarget;              // 0xE0
    u8 _E4[0x2E8 - 0xE4];
    void** mMover;            // 0x2E8
};

struct Target12D6B30 {
    u8 _000[0x140];
    u32 mLinkHandle;  // 0x140
    u8 _144[0x1C0 - 0x144];
    s32 mBusy;        // 0x1C0
    u8 _1C4[4];
    f32 mWeight;      // 0x1C8
};

struct Anchor12D6B30 {
    u8 _00[0xEC];
    Vec3_12D6B30 mPoint;  // 0xEC
};

struct Record12D6B30 {
    u32 mHandle;             // 0x000
    u8 _004[0x18 - 0x4];
    u64 mFlags;              // 0x018
    u8 _020[4];
    f32 mScale;              // 0x024
    u8 _028[0x84 - 0x28];
    Vec3_12D6B30 mPos;       // 0x084
    u8 _090[0x9C - 0x90];
    Vec3_12D6B30 mPull;      // 0x09C
    u8 _0A8[0xE4 - 0xA8];
    Vec3_12D6B30 mVel;       // 0x0E4
    u8 _0F0[0x14C - 0xF0];
    s32 mHold;               // 0x14C
};

struct Records12D6B30 {
    RecordTable* mTable;
};

struct World12D6B30 {
    u8 _000[0x6F0924];
    s32 mPaused;  // 0x6F0924
};

void EnsureRecords12D6B30(EntityWorld* world) __asm__("Fn_710017316C");
void SetSlot12D6B30(Target12D6B30* self, Records12D6B30* records, void* arg, s32 slot, s32 value)
    __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
void StepMover12D6B30(void* mover, EntityWorld* world, const Vec3_12D6B30* point, f32 dt, f32 dt2)
    __asm__("Fn_71001ED608");

void Update12D6B30(Self12D6B30* self, EntityWorld* world, f32 dt) __asm__("Fn_71012D6B30");

// the entity behind a handle without checks (its type id is asked and dropped)
static inline Owner12D6B30* Unchecked12D6B30(EntityWorld* world, u32 h) {
    Owner12D6B30* e = (Owner12D6B30*)world->mEntries[h & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

static inline Record12D6B30* RecordOf12D6B30(RecordTable* rt, u32 h) {
    Record12D6B30* r;
    if (!rt || h == 0xFFFFFFFF || !(r = (Record12D6B30*)rt->mRecords[h & 0x7FF]) || r->mHandle != h)
        return nullptr;
    return r;
}

static inline void SetVel12D6B30(Record12D6B30* rec, f32 x, f32 y, f32 z) {
    if (!(fabsf(rec->mVel.x - x) < kEps12D6B30 && fabsf(rec->mVel.y - y) < kEps12D6B30 &&
          fabsf(rec->mVel.z - z) < kEps12D6B30)) {
        rec->mVel.x = x;
        rec->mVel.y = y;
        rec->mVel.z = z;
        rec->mFlags |= 0x4000;
    }
}

static inline void SelectSlot12D6B30(Target12D6B30* target, EntityWorld* world, s32 slot) {
    if (!world->mRecords)
        EnsureRecords12D6B30(world);  // cold
    Records12D6B30 records = {world->mRecords};
    SetSlot12D6B30(target, &records, world, slot, 0);
}

// 0x71012D6B30
void Update12D6B30(Self12D6B30* self, EntityWorld* world, f32 dt) {
    Owner12D6B30* linked = Unchecked12D6B30(world, Unchecked12D6B30(world, self->mOwner)->mLinkHandle);
    void** mover = linked->mMover;
    Target12D6B30* target =
        (Target12D6B30*)FindTypedEntityOnceIn(world->mEntries, Unchecked12D6B30(world, self->mOwner)->mTarget, 0x21C57D2B);
    Record12D6B30* rec = RecordOf12D6B30(world->mRecords, target->mLinkHandle);
    if (rec) {
        s32 mode = Unchecked12D6B30(world, self->mModeOwner)->mMode;
        if (mode == 3) {
            SelectSlot12D6B30(target, world, 1);
            SetVel12D6B30(rec, 0.0f, 0.0f, 0.0f);
        } else if (mode == 2) {
            f32 k = rec->mScale * target->mWeight;
            f32 x = k * 0.0f;
            f32 y = -k;
            if (((World12D6B30*)world)->mPaused != 0 || target->mBusy != 0) {
                Record12D6B30* r2 = RecordOf12D6B30(world->mRecords, target->mLinkHandle);
                if (!(r2 && r2->mHold == 1) && self->mDuration != 0.0f) {
                    Params12D6B30* p = self->mParams;
                    f32 c = p->mCurve.Evaluate(1.0f - self->mTime / self->mDuration, nullptr);
                    x = x * c;
                    y = y * c;
                }
            }
            SetVel12D6B30(rec, x, y, x);
        } else {
            if (!self->mParams->mNoPull) {
                f32 s = rec->mScale;
                f32 dx = (self->mGoal.x - rec->mPos.x) * s;
                f32 dy = (self->mGoal.y - rec->mPos.y) * s;
                f32 dz = (self->mGoal.z - rec->mPos.z) * s;
                if (!(fabsf(dx) < kEps12D6B30 && fabsf(dy) < kEps12D6B30 && fabsf(dz) < kEps12D6B30)) {
                    rec->mFlags |= 0x100;
                    rec->mPull.y = dy + rec->mPull.y;
                    rec->mPull.x = dx + rec->mPull.x;
                    rec->mPull.z = dz + rec->mPull.z;
                }
            }
            SelectSlot12D6B30(target, world, 2);
            SetVel12D6B30(rec, 0.0f, 0.0f, 0.0f);
        }
    }
    Anchor12D6B30* anchor =
        (Anchor12D6B30*)FindTypedEntityOnceIn(world->mEntries, Unchecked12D6B30(world, self->mOwner)->mAnchor, 0x02C9D30B);
    Vec3_12D6B30 point = anchor->mPoint;
    StepMover12D6B30(*mover, world, &point, dt, dt);
}
