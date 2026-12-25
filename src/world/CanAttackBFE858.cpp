// Decides whether an aimer may act on its target this frame: the target (type 0xC0366DC7, linked from
// the owner at +0xB4) must share the body's id and be in state 0xD8; flags at +0x3FD..0x3FE, +0x400 and
// the timers +0x3C8..0x3D4 gate it; an optional pre-check (config +0x9D) and a second one (+0x9E) can
// refuse; then, with the follower ready (+0x54F) and a positive range (+0x94), the request from the
// body's to the target's position decides. Names are guesses.
// Status M (tools/synth/CanAttackBFE858.py: REAL-EQUAL 99 %). Not byte for byte (230 differences): the original keeps the force flag as a value and branches on it again
// (no jump threading), puts the early returns of +0x400/+0x3FE before the rest and the pre-checks last.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Vec3BFE858 {
    f32 x, y, z;
};

struct InfoBFE858 {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};
struct XformBFE858 {
    u8 _00[0x3C];
    Vec3BFE858 mPos;  // 0x3C
};
struct BodyBFE858 {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x38 - 0x1C];
    XformBFE858* mXform;  // 0x38
    u8 _40[0x90 - 0x40];
    InfoBFE858* mInfo;  // 0x90
};

class EntityBFE858 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive), bits 3-7 = kind
    u8 _1D[3];
    BodyBFE858* mBody;  // 0x20
    u8 _28[0x38 - 0x28];
    u32 mLinked;  // 0x38
    u8 _3C[0x88 - 0x3C];
    s32 mMode;  // 0x88
    u8 _8C[0x54F - 0x8C];
    bool mReady;  // 0x54F
};

struct SlotBFE858 {
    EntityBFE858* mObject;
    u64 _08;
};
struct WorldBFE858 {
    u8 _000000[0x570160];
    SlotBFE858 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct ConfigBFE858 {
    u8 _00[0x94];
    f32 mRange;  // 0x94
    u8 _98[2];
    bool mCheckTimers;  // 0x9A
    u8 _9B[2];
    bool mPreCheck;     // 0x9D
    bool mSecondCheck;  // 0x9E
};

struct AimerBFE858 {
    u8 _000[0x20];
    BodyBFE858* mBody;  // 0x20
    u8 _028[0x30 - 0x28];
    ConfigBFE858* mConfig;  // 0x30
    u8 _038[0x94 - 0x38];
    u32 mCheckObj;  // 0x94
    u8 _098[0xA0 - 0x98];
    u32 mFollower;  // 0xA0
    u8 _0A4[0xB4 - 0xA4];
    u32 mOwner;  // 0xB4
    u32 mOther;  // 0xB8
    u8 _0BC[0x3C8 - 0xBC];
    f32 mTimeC8;  // 0x3C8
    f32 mTimeCC;  // 0x3CC
    f32 mTimeD0;  // 0x3D0
    f32 mTimeD4;  // 0x3D4
    u8 _3D8[0x3F8 - 0x3D8];
    bool mEnabled;  // 0x3F8
    u8 _3F9;
    bool mForce;    // 0x3FA
    u8 _3FB[2];
    bool mRefuse;   // 0x3FD
    bool mBusy;     // 0x3FE
    u8 _3FF;
    u32 mPending;   // 0x400
};

// an optional id (0x7100198C50, through x8)
struct OptIdBFE858 {
    u32 mValue;
    bool mHas;
    u8 _05[0x18 - 5];
};
OptIdBFE858 BodyIdBFE858(WorldBFE858* world, BodyBFE858* body) __asm__("Fn_7100198C50");

// the state Fn_7100600E90 builds (two buffers)
struct StateBFE858 {
    u64 _00;
    void* mA;  // 0x08
    u64 _10;
    void* mB;  // 0x18
    u8 _20[0x50 - 0x20];
    ~StateBFE858() {
        Free(mB);
        Free(mA);
    }
};
StateBFE858 MakeStateBFE858(EntityBFE858* obj, WorldBFE858* world) __asm__("_Z10Init600E90P9Obj600E90m");
bool PreCheckBFE858(AimerBFE858* self, WorldBFE858* world, EntityBFE858* target, StateBFE858* state)
    __asm__("Fn_71005B05A8");
bool SecondCheckBFE858(WorldBFE858* world, EntityBFE858* target) __asm__("Fn_71005B0334");
const u32* KeyBFE858(WorldBFE858* world) __asm__("Fn_71005EBEE0");

struct RequestBFE858 {
    u32 mKind;  // 0x00
    u32 mId;    // 0x04
    u8 _08[0x1C - 0x08];
    Vec3BFE858 mFrom;  // 0x1C
    Vec3BFE858 mTo;    // 0x28
    f32 mRange;        // 0x34
    bool mFlag;        // 0x38
    u8 _39[7];
    u64 mExtra;        // 0x40
    u32 mKey;          // 0x48
};
bool SendRequestBFE858(WorldBFE858* world, RequestBFE858* request) __asm__("Fn_71002B8AC0");

[[gnu::always_inline]] inline EntityBFE858* LookupBFE858(SlotBFE858* slots, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBFE858* e = slots[handle & 0x1FFFF].mObject;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBFE858* AtBFE858(SlotBFE858* slots, u32 handle) {
    EntityBFE858* e = slots[handle & 0x1FFFF].mObject;
    e->TypeId();
    return e;
}

bool CanAttackBFE858(AimerBFE858* self, WorldBFE858* world);  // 0x7100BFE858

// 0x7100BFE858
bool CanAttackBFE858(AimerBFE858* self, WorldBFE858* world) {  // hot
    if (!self->mEnabled)
        return true;
    SlotBFE858* slots = world->mSlots;
    EntityBFE858* target = LookupBFE858(slots, AtBFE858(slots, self->mOwner)->mLinked);
    if (!target || target->TypeId() != 0xC0366DC7)
        return true;  // cold
    BodyBFE858* body = self->mBody;
    {
        OptIdBFE858 id = BodyIdBFE858(world, body);
        const u32* def = &body->mInfo->mId;
        const u32* p = id.mHas ? &id.mValue : def;
        if (target->mBody->mInfo->mId != *p)
            return true;  // cold
    }
    if ((target->mFlags & 0xF8) != 0xD8)
        return true;  // cold
    if (self->mPending != 0xFFFFFFFF)
        return false;
    if (self->mBusy)
        return false;
    if (self->mRefuse)
        return true;  // cold
    bool force = false;
    EntityBFE858* t2 = LookupBFE858(slots, AtBFE858(slots, self->mOwner)->mLinked);
    if (t2 && t2->TypeId() == 0xC0366DC7) {
        force = AtBFE858(slots, self->mOther)->mMode == 8 || self->mForce;
        if (force && self->mTimeCC < 1.0f)
            return false;
    }
    if (!force && self->mTimeD0 < 2.0f)
        return false;
    ConfigBFE858* cfg = self->mConfig;
    if (cfg->mCheckTimers) {
        if (self->mTimeD4 > 0.25f)
            return true;  // cold
        if (cfg->mPreCheck && self->mTimeC8 > 10.0f)
            return true;  // cold
    }
    bool ready = AtBFE858(slots, self->mFollower)->mReady;
    if ((ready || !force) && self->mConfig->mPreCheck) {
        StateBFE858 state = MakeStateBFE858(AtBFE858(slots, self->mCheckObj), world);  // cold
        if (!PreCheckBFE858(self, world, target, &state))  // cold
            return true;  // cold
    }
    if (self->mConfig->mSecondCheck)
        if (!SecondCheckBFE858(world, target))  // cold
        return true;  // cold
    if (!ready)
        return false;
    f32 range = self->mConfig->mRange;
    if (!(range > 0.0f))
        return false;
    RequestBFE858 r;
    r.mFrom = self->mBody->mXform->mPos;
    r.mTo = target->mBody->mXform->mPos;
    r.mRange = range;
    r.mFlag = false;
    r.mExtra = 0;
    r.mKey = *KeyBFE858(world);
    r.mKind = 1;
    r.mId = self->mBody->mId;
    if (!SendRequestBFE858(world, &r))
        return false;
    return true;
}
