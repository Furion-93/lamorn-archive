// Is a candidate entity a better target than the current one: it must be of type 0x3254E042 (looked up
// through its own parameter of that name), in state 0xD8 and accepted by Fn_71001CBC40; unless the
// current target's 0xB692D28B entity already lists the candidate, the candidate wins when it is farther
// in x/z from the player than the owner is. Names are guesses.
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

extern const f32 kEps2192C0;  // 0x71013BEEAC, 1e-5

struct Pose2192C0 {
    u8 mUnk00[0x3C];
    f32 mX;  // 0x3C
    f32 mY;  // 0x40
    f32 mZ;  // 0x44
};

struct Located2192C0 {
    u8 mUnk00[0x38];
    Pose2192C0* mPose;  // 0x38
};

struct HandleHolder2192C0 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
};

struct PlayerSlot2192C0 {
    u8 mUnk00[8];
    u32 mHandle;                    // 0x08
    u8 mUnk0C[0x188 - 0x0C];
    HandleHolder2192C0* mOverride;  // 0x188
    HandleHolder2192C0* mVehicle;   // 0x190
};

struct PlayerRef2192C0 {
    u8 mUnk00[8];
    PlayerSlot2192C0* mSlot;  // 0x08
};

struct Target2192C0 {
    u8 mUnk00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct Lister2192C0 {
    u8 mUnk00[0x758];
    s32 mCount;   // 0x758
    u8 mUnk75C[0x7F8 - 0x75C];
    u32* mIds;    // 0x7F8
};

struct Owner2192C0 {
    u8 mUnk00[0x20];
    Located2192C0* mBody;  // 0x20
    u8 mUnk28[0xBC - 0x28];
    u32 mTarget;           // 0xBC
};

bool IsCandidate1CBC40(EntityWorld* world, const ParamSet* candidate) __asm__("Fn_71001CBC40");

static inline PlayerRef2192C0* PlayerRefOf(EntityWorld* world) {
    return *(PlayerRef2192C0**)((u8*)world + 0x6F0298);
}

static inline bool Lists2192C0(const Lister2192C0* l, u32 id) {
    const u32* begin = l->mIds;
    s32 n = l->mCount;
    const u32* end = begin + n;
    const u32* it = begin;
    if (n != 0) {
        for (; it != end; ++it)
            if (*it == id)
                break;
    }
    return it != end;
}

bool CloserTarget2192C0(Owner2192C0* self, EntityWorld* world, const ParamSet* candidate);  // 0x71002192C0

// M: equiv.py --real --no-step-in on tools/synth/CloserTarget2192C0.py: REAL-EQUAL, 93 % / 90 %; a flipped
// distance compare, a dropped "already listed" return and the vehicle tested first are caught (DIFFERENT).
// 0x71002192C0
bool CloserTarget2192C0(Owner2192C0* self, EntityWorld* world, const ParamSet* candidate) {
    if (!candidate)
        return false;
    EntityBase* e = FindTypedEntity(world, candidate->GetCounted(0x3254E042), 0x3254E042);
    if (!e || (e->mFlags & 0xF8) != 0xD8)
        return false;
    if (!IsCandidate1CBC40(world, candidate))
        return false;
    if (EntityBase* t = FindLiveEntity(world, self->mTarget)) {
        if (const ParamSet* params = ((Target2192C0*)t)->mParams) {
            EntityBase* l = FindTypedEntity(world, params->GetCounted(0xB692D28B), 0xB692D28B);
            if (l && Lists2192C0((Lister2192C0*)l, ((const HandleHolder2192C0*)candidate)->mHandle))
                return false;
        }
    }
    PlayerSlot2192C0* slot = PlayerRefOf(world)->mSlot;
    const u32* handle;
    if (slot->mOverride)
        handle = &slot->mOverride->mHandle;
    else
        handle = slot->mVehicle ? &slot->mVehicle->mHandle : &slot->mHandle;
    const Pose2192C0* player = ((Located2192C0*)world->mEntries[*handle & 0x1FFFF].mEntity)->mPose;
    const Pose2192C0* c = ((const Located2192C0*)candidate)->mPose;
    const Pose2192C0* o = self->mBody->mPose;
    f32 cx = c->mX - player->mX;
    f32 cz = c->mZ - player->mZ;
    f32 dc = cx * cx + cz * cz;
    f32 ox = o->mX - player->mX;
    f32 oz = o->mZ - player->mZ;
    f32 dOwn = ox * ox + oz * oz;
    bool farther = dc > dOwn;
    if (__builtin_fabsf(dOwn - dc) < kEps2192C0)
        return false;
    return farther;
}
