// PCContextInteraction_SearchForInteraction: the interaction in front of the player, -1 for none. Those count that are
// active, don't belong to the player's own entity, are not hidden or off and, in mode 1 and later, are meant for it;
// the player must be within their range and look at them within their angle (the current one can have its own range and
// angle, so that it is kept longer). The best has the highest sum of its own bias, how near it is and how straight the
// player looks at it (0 to 1 each). Names are guesses, except that of the script function.
// M: equiv EQUAL at 99 % with --force 0x710029E204:0,0x710029E218:0,0x710029E220:0,0x710029E22C:0,
// 0x710029E290:1,0x710029E44C:1,0x710029E2E4:1,0x710029E1C0:0.
#include "ai/AiEntity.h"
#include "camera/View.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" f32 acosf(f32 x);

struct Vec3 {
    f32 x, y, z;
};

struct LookPoint {
    Vec3 mPos;    // 0x00
    bool mValid;  // 0x0C
    u8 _0D[0xB];
};

struct Transform {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};

struct PlayerEntity {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x1C];
    Transform* mTransform;  // 0x38
};

struct SearchProps {
    u8 _00[0x124];
    s32 mMode;  // 0x124
};

struct InteractionEntity {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct InteractionProps {
    u8 _00[0xE0];
    f32 mBias;  // 0x0E0
    u8 _E4[0xFF - 0xE4];
    bool mCountsInMode1;  // 0x0FF
    u8 _100[8];
    f32 mRange;         // 0x108
    f32 mAngle;         // 0x10C
    f32 mCurrentRange;  // 0x110
    f32 mCurrentAngle;  // 0x114
    u8 _118;
    bool mHasCurrentLimits;  // 0x119
    bool mIgnoresHeight;     // 0x11A, the angle ignores the view's up axis
    u8 _11B;
    bool mIsHidden;  // 0x11C
};

struct Interaction {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
    u8 _1D[3];
    InteractionEntity* mEntity;  // 0x20
    u8 _28[8];
    InteractionProps* mProps;  // 0x30
    u8 _38[0x180 - 0x38];
    bool mIsOff;  // 0x180
    u8 _181[0x1C8 - 0x181];
    Interaction* mNext;  // 0x1C8
};

struct InteractionList {
    u8 _00[0x10];
    Interaction* mFirst;  // 0x10
};

struct Bucket {
    InteractionList* mHead;
    u64 _08;
};

struct InteractionTable {
    u8 _00[0x1B0];
    s32 mCount;        // 0x1B0
    Bucket* mBuckets;  // 0x1B8
};

extern const f32 kInvTwoPi __asm__("g_71013BEE04");  // 0x71013BEE04, 1 / (2 pi)

Matrix34 GetPlace(Interaction* node, EntityWorld* world, PlayerEntity* player) __asm__("Fn_710029E548");
LookPoint GetLookPoint(Interaction* node, EntityWorld* world) __asm__("Fn_710029E778");
bool CanInteract(Interaction* node, EntityWorld* world, PlayerEntity* player) __asm__("_Z10Init29E8D8P9Obj29E8D8PhS1_");

s32 FindBestInteraction(EntityWorld* world, PlayerEntity* player, const SearchProps* props,
                        const u32* current) __asm__("fn_710029E060");

static inline f32 Clamp(f32 x, f32 lo, f32 hi) {
    if (lo - x >= 0.0f)
        x = lo;
    if (x - hi >= 0.0f)
        x = hi;
    return x;
}

// 0x710029E060
s32 FindBestInteraction(EntityWorld* world, PlayerEntity* player, const SearchProps* props, const u32* current) {
    CameraDirector* director = MainViewOf(world)->mDirector;
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    InteractionTable* table = *(InteractionTable**)((u8*)world + 0x6F0178);
    s32 n = table->mCount;
    if (n == 0)
        return -1;
    Vec3 here = player->mTransform->mPos;
    const Matrix34* view = &((CameraEntity*)world->mEntries[*handle & 0x1FFFF].mEntity)->mTransform->mMatrix;
    s32 mode = props->mMode;
    Vec3 fwd = {view->m[0][2], view->m[1][2], view->m[2][2]};
    Bucket* bucket = table->mBuckets;
    Bucket* end = bucket + n;
    Interaction* node = nullptr;
    for (; bucket != end; ++bucket) {
        if (bucket->mHead && (node = bucket->mHead->mFirst))
            break;
    }
    if (bucket == end)
        return -1;
    s32 best = -1;
    f32 bestScore = -3.4028235e38f;
    f32 fwdSq = fwd.y * fwd.y + fwd.x * fwd.x + fwd.z * fwd.z;
    Interaction** link = &bucket->mHead->mFirst;
    for (;;) {
        Interaction* cur = node;
        node = *(cur ? &cur->mNext : link);
        bool last = false;
        if (!node) {
            for (;;) {
                if (++bucket == end) {
                    last = true;
                    break;
                }
                if (bucket->mHead && (node = bucket->mHead->mFirst)) {
                    link = &bucket->mHead->mFirst;
                    break;
                }
            }
        }
        if (IsActive(cur) && cur->mEntity->mId != player->mId && !cur->mIsOff) {
            InteractionProps* interaction = cur->mProps;
            if (!interaction->mIsHidden && (mode < 1 || interaction->mCountsInMode1)) {
                f32 range = interaction->mRange;
                f32 angle = interaction->mAngle;
                if (cur->mId == *current && interaction->mHasCurrentLimits) {
                    range = interaction->mCurrentRange;
                    angle = interaction->mCurrentAngle;
                }
                Matrix34 place = GetPlace(cur, world, player);
                f32 dx = place.m[0][3] - here.x;
                f32 dy = place.m[1][3] - here.y;
                f32 dz = place.m[2][3] - here.z;
                if (dx * dx + dy * dy + dz * dz <= range * range) {
                    LookPoint look = GetLookPoint(cur, world);
                    f32 facing = 1.0f;
                    bool isInAngle = true;
                    if (look.mValid) {
                        f32 vx = look.mPos.x - view->m[0][3];
                        f32 vy = look.mPos.y - view->m[1][3];
                        f32 vz = look.mPos.z - view->m[2][3];
                        if (cur->mProps->mIgnoresHeight) {
                            f32 d = vx * view->m[0][1] + vy * view->m[1][1] + vz * view->m[2][1];
                            vx -= Product(view->m[0][1], d);
                            vy -= Product(view->m[1][1], d);
                            vz -= Product(view->m[2][1], d);
                        }
                        f32 len = FastSqrt(vx * vx + vy * vy + vz * vz);
                        f32 turn = 0.0f;
                        if (fwdSq > 0.0f && len > 1.1920929e-7f) {
                            f32 fwdLen = FastSqrt(fwdSq);
                            if (fwdLen > 1.1920929e-7f)
                                turn =
                                    acosf(Clamp((fwd.x * vx + fwd.y * vy + fwd.z * vz) / (len * fwdLen), -1.0f, 1.0f));
                        }
                        f32 degrees = turn * kInvTwoPi * 360.0f;
                        facing = Clamp(1.0f - degrees / angle, 0.0f, 1.0f);
                        isInAngle = degrees < angle;
                    }
                    if (isInAngle && CanInteract(cur, world, player)) {
                        f32 distance = FastSqrt(dy * dy + dx * dx + dz * dz);
                        f32 nearness = Clamp(1.0f - distance / range, 0.0f, 1.0f);
                        f32 score = cur->mProps->mBias + (facing + nearness);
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
