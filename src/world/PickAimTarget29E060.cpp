// Picks the best aim target for an actor among the world's listed entities: an entity in state 0xD8
// that is not the actor's own, not hidden and targetable (only the ones flagged for it when mode >= 1)
// counts when it is within its range; its score is its bias plus how close it is (1 at the actor, 0 at
// the range) plus how well the player's view faces its aim point (1 straight ahead, 0 at the angle
// limit; the current target uses its own range and angle when it has them). Returns the best id or -1.
// Names are guesses.
// M: equiv EQUAL at 99 % with --force 0x710029E204:0,0x710029E218:0,0x710029E220:0,0x710029E22C:0,
// 0x710029E290:1,0x710029E44C:1,0x710029E2E4:1,0x710029E1C0:0.
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" f32 acosf(f32 x);

struct Vec3_29E060 {
    f32 x, y, z;
};

struct Mtx34_29E060 {
    f32 m[3][4];
};

struct AimPoint29E060 {
    Vec3_29E060 mPos;  // 0x00
    bool mValid;       // 0x0C
    u8 _0D[0xB];
};

struct Pose29E060 {
    u8 _00[0x3C];
    Vec3_29E060 mPos;  // 0x3C
};

struct Actor29E060 {
    u8 _00[0x18];
    u32 mId;           // 0x18
    u8 _1C[0x1C];
    Pose29E060* mPose;  // 0x38
};

struct Settings29E060 {
    u8 _00[0x124];
    s32 mMode;  // 0x124
};

struct Owner29E060 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct Targeting29E060 {
    u8 _00[0xE0];
    f32 mBias;          // 0x0E0
    u8 _E4[0xFF - 0xE4];
    bool mFlagged;      // 0x0FF
    u8 _100[8];
    f32 mRange;         // 0x108
    f32 mAngle;         // 0x10C
    f32 mLockedRange;   // 0x110
    f32 mLockedAngle;   // 0x114
    u8 _118;
    bool mHasLocked;    // 0x119
    bool mFlat;         // 0x11A, the angle ignores the view's up axis
    u8 _11B;
    bool mHidden;       // 0x11C
};

struct Node29E060 {
    u8 _00[0x18];
    u32 mId;                     // 0x18
    u8 mFlags;                   // 0x1C
    u8 _1D[3];
    Owner29E060* mOwner;         // 0x20
    u8 _28[8];
    Targeting29E060* mTargeting;  // 0x30
    u8 _38[0x180 - 0x38];
    bool mDisabled;              // 0x180
    u8 _181[0x1C8 - 0x181];
    Node29E060* mNext;           // 0x1C8
};

struct Head29E060 {
    u8 _00[0x10];
    Node29E060* mFirst;  // 0x10
};

struct Bucket29E060 {
    Head29E060* mHead;
    u64 _08;
};

struct Lists29E060 {
    u8 _00[0x1B0];
    s32 mCount;              // 0x1B0
    Bucket29E060* mBuckets;  // 0x1B8
};

struct ViewPose29E060 {
    u8 _00[0x38];
    Mtx34_29E060* mMtx;  // 0x38
};

struct PlayerHandle29E060 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct PlayerSlot29E060 {
    u8 _00[8];
    u32 mHandle;                    // 0x08
    u8 _0C[0x188 - 0x0C];
    PlayerHandle29E060* mOverride;  // 0x188
    PlayerHandle29E060* mVehicle;   // 0x190
};

struct PlayerRef29E060 {
    u8 _00[8];
    PlayerSlot29E060* mSlot;  // 0x08
};

extern const f32 kInvTwoPi29E060 __asm__("g_71013BEE04");  // 0x71013BEE04, 1 / (2 pi)

Mtx34_29E060 AimMatrix29E060(Node29E060* node, EntityWorld* world, Actor29E060* actor) __asm__("Fn_710029E548");
AimPoint29E060 AimPoint29E060Of(Node29E060* node, EntityWorld* world) __asm__("Fn_710029E778");
bool CanTarget29E060(Node29E060* node, EntityWorld* world, Actor29E060* actor) __asm__("_Z10Init29E8D8P9Obj29E8D8PhS1_");

s32 PickAimTarget29E060(EntityWorld* world, Actor29E060* actor, const Settings29E060* settings, const u32* current)
    __asm__("fn_710029E060");

static inline f32 Clamp29E060(f32 x, f32 lo, f32 hi) {
    if (lo - x >= 0.0f)
        x = lo;
    if (x - hi >= 0.0f)
        x = hi;
    return x;
}

// 0x710029E060
s32 PickAimTarget29E060(EntityWorld* world, Actor29E060* actor, const Settings29E060* settings, const u32* current) {
    PlayerSlot29E060* slot = (*(PlayerRef29E060**)((u8*)world + 0x6F0298))->mSlot;
    const u32* handle;
    if (slot->mOverride)
        handle = &slot->mOverride->mHandle;
    else
        handle = slot->mVehicle ? &slot->mVehicle->mHandle : &slot->mHandle;
    Lists29E060* lists = *(Lists29E060**)((u8*)world + 0x6F0178);
    s32 n = lists->mCount;
    if (n == 0)
        return -1;
    Vec3_29E060 me = actor->mPose->mPos;
    const Mtx34_29E060* view = ((ViewPose29E060*)world->mEntries[*handle & 0x1FFFF].mEntity)->mMtx;
    s32 mode = settings->mMode;
    Vec3_29E060 fwd = {view->m[0][2], view->m[1][2], view->m[2][2]};
    Bucket29E060* b = lists->mBuckets;
    Bucket29E060* end = b + n;
    Node29E060* node = nullptr;
    for (; b != end; ++b) {
        if (b->mHead && (node = b->mHead->mFirst))
            break;
    }
    if (b == end)
        return -1;
    s32 best = -1;
    f32 bestScore = -3.4028235e38f;
    f32 fwdSq = fwd.y * fwd.y + fwd.x * fwd.x + fwd.z * fwd.z;
    Node29E060** link = &b->mHead->mFirst;
    for (;;) {
        Node29E060* cur = node;
        node = *(cur ? &cur->mNext : link);
        bool last = false;
        if (!node) {
            for (;;) {
                if (++b == end) {
                    last = true;
                    break;
                }
                if (b->mHead && (node = b->mHead->mFirst)) {
                    link = &b->mHead->mFirst;
                    break;
                }
            }
        }
        if ((cur->mFlags & 0xF8) == 0xD8 && cur->mOwner->mId != actor->mId && !cur->mDisabled) {
            Targeting29E060* t = cur->mTargeting;
            if (!t->mHidden && (mode < 1 || t->mFlagged)) {
                f32 range = t->mRange;
                f32 angle = t->mAngle;
                if (cur->mId == *current && t->mHasLocked) {
                    range = t->mLockedRange;
                    angle = t->mLockedAngle;
                }
                Mtx34_29E060 aim = AimMatrix29E060(cur, world, actor);
                f32 dx = aim.m[0][3] - me.x;
                f32 dy = aim.m[1][3] - me.y;
                f32 dz = aim.m[2][3] - me.z;
                if (dx * dx + dy * dy + dz * dz <= range * range) {
                    AimPoint29E060 p = AimPoint29E060Of(cur, world);
                    f32 facing = 1.0f;
                    bool ok = true;
                    if (p.mValid) {
                        f32 vx = p.mPos.x - view->m[0][3];
                        f32 vy = p.mPos.y - view->m[1][3];
                        f32 vz = p.mPos.z - view->m[2][3];
                        if (cur->mTargeting->mFlat) {
                            f32 d = vx * view->m[0][1] + vy * view->m[1][1] + vz * view->m[2][1];
                            vx -= Product(view->m[0][1], d);
                            vy -= Product(view->m[1][1], d);
                            vz -= Product(view->m[2][1], d);
                        }
                        f32 len = FastSqrt(vx * vx + vy * vy + vz * vz);
                        f32 a = 0.0f;
                        if (fwdSq > 0.0f && len > 1.1920929e-7f) {
                            f32 fl = FastSqrt(fwdSq);
                            if (fl > 1.1920929e-7f)
                                a = acosf(Clamp29E060((fwd.x * vx + fwd.y * vy + fwd.z * vz) / (len * fl), -1.0f, 1.0f));
                        }
                        f32 deg = a * kInvTwoPi29E060 * 360.0f;
                        facing = Clamp29E060(1.0f - deg / angle, 0.0f, 1.0f);
                        ok = deg < angle;
                    }
                    if (ok && CanTarget29E060(cur, world, actor)) {
                        f32 dist = FastSqrt(dy * dy + dx * dx + dz * dz);
                        f32 near = Clamp29E060(1.0f - dist / range, 0.0f, 1.0f);
                        f32 score = cur->mTargeting->mBias + (facing + near);
                        if (score > bestScore) {
                            best = cur->mId;
                            bestScore = score;
                        }
                    }
                }
            }
        }
        if (last)
            return best;
    }
}
