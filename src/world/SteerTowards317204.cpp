// Steering push for a follower: the follower (+0x48) links an owner (param 0xB9CAA8E0) whose mode
// object picks a direction: mode 2 the right axis toward the owner's best target (the listed target
// whose forward axis is closest to the follower's, within 100 degrees), mode 1 the flat direction to the
// leader (+0x40 -> +0x120) turned by +0x7C, mode 3 and up a stored axis (+0x54); without a mode object
// the direction to the leader, turned to at most 60 degrees from the follower's forward axis (no push
// inside that cone). The push is added to the mover (+0x44) unless it is locked, and the rotation of
// +0x38 is copied to its node in degrees. Caller: fn_7100316240. Names are guesses.
// M (equiv --real over tools/synth/SteerTowards317204.py, type functions native: REAL-EQUAL, 97 %/98 %
// covered; wrong push, turn, side and cone tests are caught): ~540 lines differ.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float acosf(float);

extern const u32 kNoParam317204 __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const f32 kGraphPi;                                  // 0x71013BED30
extern const f32 kGraphDegToRad;                            // 0x71013BEF24
extern const f32 kRadToDeg317204 __asm__("g_71013BE4D4");  // 57.2958

struct Xf317204 {
    f32 m[3][4];   // 0x00
    u8 _30[0xC];
    f32 mPos[3];   // 0x3C
};

struct Comp317204 {
    u8 _00[0x18];
    u32 mHandle;   // 0x18
    u8 mKind;      // 0x1C
    u8 _1D[0x38 - 0x1D];
    Xf317204* mXf;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0
};

static inline Comp317204* CompOf(EntityBase* e) {
    return *(Comp317204**)((u8*)e + 0x20);
}

struct Owner317204 {
    u8 _00[0x88];
    EntityBase* mModeObj;  // 0x88 (of the mode entity)
};

struct ModeObj317204 : EntityBase {};

struct Mover317204 {
    u8 _00[0xB0];
    f32 mOffset[3];  // 0xB0
    u8 _BC[0xC8 - 0xBC];
    f32 mPush[3];    // 0xC8
    u8 _D4[0x10C - 0xD4];
    f32 mPushCount;  // 0x10C
    s32 mLocked;     // 0x110
    bool mPushed;    // 0x114
};

struct AngleNode317204 {
    u8 _00[0x24];
    f32 mDegrees;  // 0x24
};

struct Self317204 {
    u8 _00[0x20];
    Comp317204* mComp;  // 0x20
    u8 _28[0x38 - 0x28];
    u32 mRotSource;  // 0x38
    u8 _3C[4];
    u32 mLeader;     // 0x40
    u32 mMover;      // 0x44
    u32 mFollower;   // 0x48
    f32 mAxis[3][4];  // 0x4C
    f32 mTurn;       // 0x7C
};

static inline u32 U32At(const void* p, u32 off) {
    return *(const u32*)((const u8*)p + off);
}
template <class T>
static inline T PtrAt(const void* p, u32 off) {
    return *(T const*)((const u8*)p + off);
}

static inline f32 DegToRad317204(f32 deg) {
    return deg * 0.017453292f;
}

// function statics of the original, written out so that they keep their addresses
extern f32 sMaxSide317204 __asm__("g_7101AA94F0");      // 100 degrees
extern u64 sMaxSideGuard317204 __asm__("g_7101AA94F8");
extern f32 sMaxCone317204 __asm__("g_7101AA9500");      // 60 degrees
extern u64 sMaxConeGuard317204 __asm__("g_7101AA9508");
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

[[gnu::always_inline]] static inline f32 StaticAngle(f32* value, u64* guard, f32 deg) {
    if (!(__atomic_load_n((u8*)guard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(guard)) {  // cold
            *value = DegToRad317204(deg);  // cold
            __cxa_guard_release(guard);  // cold
        }
    }
    return *value;
}

static inline EntityBase* AliveIn(EntityEntry* table, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[h & 0x1FFFF].mEntity;
    if (e && e->mHandle == h && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

[[gnu::always_inline]] static inline u32 ParamOf(Comp317204* c, u32 key) {
    u32* keys = c->mParamKeys;
    u32* end = keys + c->mParamCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)c->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam317204;
    return *v;
}

// the angle between the xz parts of two vectors, 0 when one is too short
static inline f32 AngleXZ(f32 ax, f32 az, f32 bx, f32 bz) {
    f32 la = FastSqrt(ax * ax + 0.0f * 0.0f + az * az);
    f32 lb = FastSqrt(bx * bx + 0.0f * 0.0f + bz * bz);
    if (la > 1.1920929e-7f && lb > 1.1920929e-7f) {
        f32 c = (ax * bx + az * bz) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c - 1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

// v turned about the y axis
static inline void TurnY(f32 out[3], const AudioVec3& v, f32 angle) {
    f32 s = sinf(angle);
    f32 c = cosf(angle);
    out[0] = c * v.x + v.y * 0.0f + s * v.z;
    out[1] = v.x * 0.0f + v.y + v.z * 0.0f;
    out[2] = -s * v.x + v.y * 0.0f + c * v.z;
}

void SteerTowards317204(Self317204* self, EntityWorld* world) __asm__("fn_7100317204");

// 0x7100317204
void SteerTowards317204(Self317204* self, EntityWorld* world) {
    EntityEntry* table = world->mEntries;
    EntityBase* follower = AliveIn(table, self->mFollower);
    if (!follower)
        return;
    Comp317204* fc = CompOf(follower);
    if (!fc)
        return;
    u32 ownerHandle = ParamOf(fc, 0xB9CAA8E0);
    EntityBase* owner = AliveIn(table, ownerHandle);
    if (!owner || owner->GetTypeId() != 0xB9CAA8E0 || owner->GetTypeId() != 0xB9CAA8E0)
        return;
    EntityBase* leaderRef = table[self->mLeader & 0x1FFFF].mEntity;
    leaderRef->GetTypeId();
    EntityBase* leader = AliveIn(table, U32At(leaderRef, 0x120));
    if (!leader)
        return;
    Comp317204* lc = CompOf(leader);
    if (!lc || (lc->mKind & 0xF8) != 0xD8)
        return;

    const Xf317204* sx = self->mComp->mXf;
    AudioVec3 d;
    d.x = lc->mXf->mPos[0] - sx->mPos[0];
    d.y = 0.0f;
    d.z = lc->mXf->mPos[2] - sx->mPos[2];
    AudioVec3 n;
    if (CanNormalize(d)) {
        n = NormalizedInline(d);
    } else {
        n.x = 0.0f;
        n.y = 0.0f;
        n.z = 0.0f;
    }
    f32 fwdX = sx->m[0][2], fwdY = sx->m[1][2], fwdZ = sx->m[2][2];
    f32 rightX = sx->m[0][0], rightY = sx->m[1][0], rightZ = sx->m[2][0];
    const Xf317204* ox = CompOf(owner)->mXf;
    f32 oRightX = ox->m[0][0], oRightY = ox->m[1][0], oRightZ = ox->m[2][0];

    EntityBase* modeEnt = AliveIn(table, U32At(owner, 0x8C));
    if (modeEnt && modeEnt->GetTypeId() != 0x91E6BDC4)
        modeEnt = nullptr;
    EntityBase* modeObj = PtrAt<EntityBase*>(modeEnt, 0x88);

    f32 push[3];
    bool inCone;
    if (modeObj->GetTypeId() == 0xA6491363) {
        s32 mode = (s32)U32At(PtrAt<EntityBase*>(modeEnt, 0x88), 0x18);
        if (mode >= 3) {
            push[0] = self->mAxis[0][2];
            push[1] = self->mAxis[1][2];
            push[2] = self->mAxis[2][2];
            inCone = false;
        } else if (mode == 2) {
            f32 nRightX = -rightX, nRightY = -rightY, nRightZ = -rightZ;
            f32 best = kGraphPi;
            f32 side = 0.0f;
            s32 count = (s32)U32At(owner, 0xB0);
            const u32* targets = PtrAt<const u32*>(owner, 0xB8);
            for (s64 i = 0; i < count; i++) {
                u32 h = targets[i];
                EntityBase* t = AliveIn(table, h);
                if (!t)
                    continue;
                Comp317204* tc = CompOf(t);
                if (!tc || (tc->mKind & 0xF8) != 0xD8)
                    continue;
                const u32* selfHandle = self->mComp ? &self->mComp->mHandle : &kNoParam317204;
                if (h == *selfHandle)
                    continue;
                const Xf317204* tx = tc->mXf;
                f32 tX = tx->m[0][2], tY = tx->m[1][2], tZ = tx->m[2][2];
                f32 a = AngleXZ(fwdX, fwdZ, tX, tZ);
                if (a < best) {
                    best = a;
                    side = nRightX * tX + nRightY * tY + nRightZ * tZ >= 0.0f ? 1.0f : -1.0f;
                }
            }
            if (best < StaticAngle(&sMaxSide317204, &sMaxSideGuard317204, 100.0f)) {
                inCone = false;
                if (side < 0.0f) {
                    push[0] = nRightX;
                    push[1] = nRightY;
                    push[2] = nRightZ;
                } else {
                    push[0] = rightX;
                    push[1] = rightY;
                    push[2] = rightZ;
                }
            } else {
                inCone = true;
            }
        } else if (mode == 1) {
            TurnY(push, n, self->mTurn);
            inCone = false;
        } else {
            goto cone;
        }
    } else {
    cone:
        f32 a = AngleXZ(fwdX, fwdZ, n.x, n.z);
        f32 maxCone = StaticAngle(&sMaxCone317204, &sMaxConeGuard317204, 60.0f);
        if (a < maxCone) {
            inCone = true;
        } else {
            f32 limit = maxCone;
            if (-oRightX * fwdX + fwdY * -oRightY + -oRightZ * fwdZ > 0.0f)
                limit = -limit;
            TurnY(push, n, limit);
            inCone = false;
        }
    }

    Mover317204* mover = (Mover317204*)AliveIn(table, self->mMover);
    if (mover && ((EntityBase*)mover)->GetTypeId() != 0x02C9D30B)
        mover = nullptr;
    if (!inCone && mover->mLocked != 1) {
        mover->mPushed = true;
        mover->mPushCount += 1.0f;
        mover->mOffset[0] += 0.0f;
        mover->mOffset[1] += 0.0f;
        mover->mOffset[2] += 0.0f;
        mover->mPush[0] += push[0];
        mover->mPush[1] += push[1];
        mover->mPush[2] += push[2];
    }

    EntityBase* rot = table[self->mRotSource & 0x1FFFF].mEntity;
    rot->GetTypeId();
    const u8* src = PtrAt<const u8*>(rot, 0x30);
    AngleNode317204* node = *PtrAt<AngleNode317204**>(rot, 0x2E8);
    node->mDegrees = *(const f32*)(src + 0xF8) * kGraphDegToRad * kRadToDeg317204;
}
