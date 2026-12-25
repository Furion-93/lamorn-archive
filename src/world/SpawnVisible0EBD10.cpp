// Visibility/distance gate: the target must lie inside the view frustum of the owner's thing (unless the
// config skips that test), within [min, max] squared distance, and then passes a random roll whose
// chance blends from mNearChance to mFarChance over the config's distance range. Names are guesses.
#include "types.h"

struct PhaseOwner22F684;
struct PhaseOffset22F684;
f32 SumPhase22F684(const PhaseOwner22F684* a, const PhaseOffset22F684* b);  // 0x710022F684
f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974
f32 FastSqrtOutOfLine(f32 x);  // 0x710060AC90

struct Plane1B51E0 {
    f32 x, y, z, d;
};

struct PlaneSet1B51E0 {
    u32 mCount;               // 0x00
    Plane1B51E0 mPlanes[12];  // 0x04
    u8 unkC4[4];
    u8 mMask;                 // 0xC8
};

struct Box1B51E0 {
    f32 min[3];
    f32 max[3];
};

bool TestBox1B51E0(const PlaneSet1B51E0* set, const Box1B51E0* box);  // 0x71001B51E0

struct Xform0EBD10 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Target0EBD10 {
    u8 _00[0x38];
    Xform0EBD10* mXform;  // 0x38
};

struct Handle0EBD10 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct Sub0EBD10 {
    u8 _00[8];
    u32 mId;  // 0x08
    u8 _0C[0x188 - 0xC];
    Handle0EBD10* mOverride;  // 0x188
    Handle0EBD10* mHandle;    // 0x190
};

struct Ctx0EBD10 {
    u8 _00[8];
    Sub0EBD10* mSub;  // 0x08
};

struct Thing0EBD10 {
    u8 _00[0x38];
    Xform0EBD10* mXform;  // 0x38
};

struct Slot0EBD10 {
    Thing0EBD10* mThing;
    u64 unk8;
};

struct World0EBD10 {
    u8 _00[0x570160];
    Slot0EBD10 mSlots[(0x6F0290 - 0x570160) / 16];  // 0x570160
    u8 _6F0290[8];
    Ctx0EBD10* mCtx;                                 // 0x6F0298
};

struct Config0EBD10 {
    u8 _00[0x280];
    f32 mNearDist;  // 0x280
    f32 mFarDist;   // 0x284
    u8 _288[0x2AE - 0x288];
    u8 mCheckBusy;     // 0x2AE
    u8 _2AF;
    u8 mSkipFrustum;   // 0x2B0
};

struct Random0EBD10 {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct Owner0EBD10 {
    u8 _00[0x20];
    Random0EBD10* mRandom;  // 0x20
    u8 _28[8];
    Config0EBD10* mConfig;  // 0x30
    u8 _38[4];
    f32 mMinDistSq;   // 0x3C
    f32 mMaxDistSq;   // 0x40
    f32 mNearChance;  // 0x44
    f32 mFarChance;   // 0x48
};

extern const f32 kChanceEps __asm__("g_71013BEEAC");

f32 ViewAspect0EBD10(Ctx0EBD10* ctx) __asm__("Fn_710027EF54");
f32 ThingFov0EBD10(Thing0EBD10* t) __asm__("Fn_710089E00C");
f32 ThingRange0EBD10(Thing0EBD10* t) __asm__("Fn_71000EC924");
PlaneSet1B51E0 MakeFrustum0EBD10(const Xform0EBD10* xf, const f32* phase, u8 mask, f32 aspect, f32 fov,
                                 f32 range) __asm__("Fn_71000ECA10");
void TargetBox0EBD10(Box1B51E0* out, const Target0EBD10* t) __asm__("Fn_71000ED1B0");
bool SubBusy0EBD10(Sub0EBD10* sub) __asm__("Fn_7100820570");

bool CanSee0EBD10(Owner0EBD10* self, World0EBD10* world, const Target0EBD10* target);  // 0x71000EBD10

// 0x71000EBD10
bool CanSee0EBD10(Owner0EBD10* self, World0EBD10* world, const Target0EBD10* target) {  // hot 100000
    Ctx0EBD10* ctx = world->mCtx;
    Sub0EBD10* sub = ctx->mSub;
    const u32* id;
    if (sub->mOverride)
        id = &sub->mOverride->mId;  // cold
    else
        id = sub->mHandle ? &sub->mHandle->mId : &sub->mId;
    Thing0EBD10* thing = world->mSlots[*id & 0x1FFFF].mThing;
    const Xform0EBD10* mine = thing->mXform;
    const Xform0EBD10* theirs = target->mXform;
    f32 tx = theirs->mPos[0], ty = theirs->mPos[1], tz = theirs->mPos[2];
    f32 mx = mine->mPos[0], my = mine->mPos[1], mz = mine->mPos[2];
    if (!self->mConfig->mSkipFrustum) {
        f32 phase = SumPhase22F684((const PhaseOwner22F684*)thing, (const PhaseOffset22F684*)sub);  // cold
        f32 aspect = ViewAspect0EBD10(ctx);  // cold
        f32 fov = ThingFov0EBD10(thing);  // cold
        PlaneSet1B51E0 planes = MakeFrustum0EBD10(mine, &phase, 0xFF, aspect, fov, ThingRange0EBD10(thing));  // cold
        Box1B51E0 box;  // cold
        TargetBox0EBD10(&box, target);  // cold
        if (!TestBox1B51E0(&planes, &box))  // cold
            return false;  // cold
    }
    f32 dx = tx - mx;
    f32 dy = ty - my;
    f32 dz = tz - mz;
    f32 distSq = dx * dx + dy * dy + dz * dz;
    if (distSq < self->mMinDistSq || distSq > self->mMaxDistSq)
        return false;
    if (__builtin_fabsf(self->mNearChance - 1.0f) < kChanceEps && __builtin_fabsf(self->mFarChance - 1.0f) < kChanceEps)
        return true;
    Config0EBD10* cfg = self->mConfig;  // cold
    if (cfg->mCheckBusy && SubBusy0EBD10(ctx->mSub))  // cold
        return false;  // cold
    f32 t = (FastSqrtOutOfLine(distSq) - cfg->mNearDist) / (cfg->mFarDist - cfg->mNearDist);  // cold
    f32 chance = self->mNearChance * (1.0f - t) + self->mFarChance * t;  // cold
    return RandomRangeF(self->mRandom->mSeed, 0.0f, 1.0f) <= chance;  // cold
}
