// CarvexVine_UpdateVineFacingForIdle: where an idle vine of the Carvex faces, by the phase of the core's health:
//   phase 2: to the target, turned by mIdleTurn.
//   phase 3: away from the vine that faces most like this one, if one is within 100 degrees.
//   phase 4 and later: as in the rest pose.
//   otherwise: to the target, turned by up to 60 degrees to one side; it stays as it is when it faces the target within
//   those 60 degrees.
// The turn node gets the degrees for idle vines. Names are guesses, except that of the script function.
// M (equiv --real over tools/synth/SteerTowards317204.py, type functions native: REAL-EQUAL, 97 %/98 %
// covered; wrong push, turn, side and cone tests are caught): ~540 lines differ.
#include "ai/Carvex.h"

extern "C" float sinf(float);
extern "C" float cosf(float);

extern const u32 kNoComponent __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const f32 kGraphPi;                              // 0x71013BED30
extern const f32 kGraphDegToRad;                        // 0x71013BEF24
extern const f32 kRadToDeg __asm__("g_71013BE4D4");     // 57.2958

static inline f32 DegToRad(f32 deg) { return deg * 0.017453292f; }

// function statics of the original, written out so that they keep their addresses
extern f32 sMaxSide __asm__("g_7101AA94F0");  // 100 degrees
extern u64 sMaxSideGuard __asm__("g_7101AA94F8");
extern f32 sMaxCone __asm__("g_7101AA9500");  // 60 degrees
extern u64 sMaxConeGuard __asm__("g_7101AA9508");
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

[[gnu::always_inline]] static inline f32 StaticAngle(f32* value, u64* guard, f32 deg) {
    if (!(__atomic_load_n((u8*)guard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(guard)) {  // cold
            *value = DegToRad(deg);        // cold
            __cxa_guard_release(guard);    // cold
        }
    }
    return *value;
}

[[gnu::always_inline]] static inline u32 GetComponent(AiEntity* c, u32 key) {
    u32* keys = c->mClasses;
    u32* end = keys + c->mClassCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)c->mComponents + ((u8*)k - (u8*)keys)) : &kNoComponent;
    return *v;
}

// v turned about the y axis
static inline void TurnY(f32 out[3], const AudioVec3& v, f32 angle) {
    f32 s = sinf(angle);
    f32 c = cosf(angle);
    out[0] = c * v.x + v.y * 0.0f + s * v.z;
    out[1] = v.x * 0.0f + v.y + v.z * 0.0f;
    out[2] = -s * v.x + v.y * 0.0f + c * v.z;
}

void UpdateFacingForIdle(VineFacing* self, EntityWorld* world) __asm__("fn_7100317204");

// 0x7100317204
void UpdateFacingForIdle(VineFacing* self, EntityWorld* world) {
    EntityEntry* table = world->mEntries;
    EntityBase* coreEntity = FindLiveIn(table, self->mCoreEntity);
    if (!coreEntity)
        return;
    AiEntity* coreInfo = EntityOf(coreEntity);
    if (!coreInfo)
        return;
    u32 coreHandle = GetComponent(coreInfo, kCarvexCoreClass);
    EntityBase* core = FindLiveIn(table, coreHandle);
    if (!core || core->GetTypeId() != kCarvexCoreClass || core->GetTypeId() != kCarvexCoreClass)
        return;
    EntityBase* targeting = table[self->mTargeting & 0x1FFFF].mEntity;
    targeting->GetTypeId();
    EntityBase* target = FindLiveIn(table, ((Targeting*)targeting)->mTarget);
    if (!target)
        return;
    AiEntity* targetInfo = EntityOf(target);
    if (!targetInfo || !IsActive(targetInfo))
        return;

    const AiTransform* own = self->mEntity->mTransform;
    AudioVec3 d;
    d.x = targetInfo->mTransform->mPos.x - own->mPos.x;
    d.y = 0.0f;
    d.z = targetInfo->mTransform->mPos.z - own->mPos.z;
    AudioVec3 toTarget;
    if (CanNormalize(d)) {
        toTarget = NormalizedInline(d);
    } else {
        toTarget.x = 0.0f;
        toTarget.y = 0.0f;
        toTarget.z = 0.0f;
    }
    f32 fwdX = own->m[0][2], fwdY = own->m[1][2], fwdZ = own->m[2][2];
    f32 rightX = own->m[0][0], rightY = own->m[1][0], rightZ = own->m[2][0];
    const AiTransform* coreTransform = EntityOf(core)->mTransform;
    f32 coreRightX = coreTransform->m[0][0], coreRightY = coreTransform->m[1][0], coreRightZ = coreTransform->m[2][0];

    EntityBase* holder = FindLiveIn(table, ((CarvexCore*)core)->mHealthHolder);
    if (holder && holder->GetTypeId() != kHealthHolderClass)
        holder = nullptr;
    AiHealth* health = ((AiHealthHolder*)holder)->mHealth;

    f32 direction[3];
    bool staysPut;
    s32 phase = 0;
    if (health->GetType() == kPhasedHealthClass)
        phase = (s32)((AiHealthHolder*)holder)->mHealth->mPhase;
    if (phase >= 3) {
        direction[0] = self->mRestPose[0][2];
        direction[1] = self->mRestPose[1][2];
        direction[2] = self->mRestPose[2][2];
        staysPut = false;
    } else if (phase == 2) {
        f32 leftX = -rightX, leftY = -rightY, leftZ = -rightZ;
        f32 nearest = kGraphPi;
        f32 side = 0.0f;
        s32 count = ((CarvexCore*)core)->mVineCount;
        const u32* vines = ((CarvexCore*)core)->mVines;
        for (s64 i = 0; i < count; i++) {
            u32 h = vines[i];
            EntityBase* vine = FindLiveIn(table, h);
            if (!vine)
                continue;
            AiEntity* vineInfo = EntityOf(vine);
            if (!vineInfo || !IsActive(vineInfo))
                continue;
            const u32* selfHandle = self->mEntity ? &self->mEntity->mHandle : &kNoComponent;
            if (h == *selfHandle)
                continue;
            const AiTransform* vineTransform = vineInfo->mTransform;
            f32 vineX = vineTransform->m[0][2], vineY = vineTransform->m[1][2], vineZ = vineTransform->m[2][2];
            f32 a = GroundAngle(fwdX, fwdZ, vineX, vineZ);
            if (a < nearest) {
                nearest = a;
                side = leftX * vineX + leftY * vineY + leftZ * vineZ >= 0.0f ? 1.0f : -1.0f;
            }
        }
        if (nearest < StaticAngle(&sMaxSide, &sMaxSideGuard, 100.0f)) {
            staysPut = false;
            if (side < 0.0f) {
                direction[0] = leftX;
                direction[1] = leftY;
                direction[2] = leftZ;
            } else {
                direction[0] = rightX;
                direction[1] = rightY;
                direction[2] = rightZ;
            }
        } else {
            staysPut = true;
        }
    } else if (phase == 1) {
        TurnY(direction, toTarget, self->mIdleTurn);
        staysPut = false;
    } else {
        f32 a = GroundAngle(fwdX, fwdZ, toTarget.x, toTarget.z);
        f32 maxCone = StaticAngle(&sMaxCone, &sMaxConeGuard, 60.0f);
        if (a < maxCone) {
            staysPut = true;
        } else {
            f32 limit = maxCone;
            if (-coreRightX * fwdX + fwdY * -coreRightY + -coreRightZ * fwdZ > 0.0f)
                limit = -limit;
            TurnY(direction, toTarget, limit);
            staysPut = false;
        }
    }

    PhysicsBody* body = (PhysicsBody*)FindLiveIn(table, self->mPhysics);
    if (body && ((EntityBase*)body)->GetTypeId() != kPhysicsClass)
        body = nullptr;
    if (!staysPut && body->mLocked != 1) {
        body->mIsPushed = true;
        body->mPushWeight += 1.0f;
        body->mPush.x += 0.0f;
        body->mPush.y += 0.0f;
        body->mPush.z += 0.0f;
        body->mTurn.x += direction[0];
        body->mTurn.y += direction[1];
        body->mTurn.z += direction[2];
    }

    EntityBase* turner = table[self->mTurnNode & 0x1FFFF].mEntity;
    turner->GetTypeId();
    const TurnNodeProps* props = ((TurnNodeHolder*)turner)->mProps;
    TurnNode* node = *((TurnNodeHolder*)turner)->mNode;
    node->mDegrees = props->mIdleDegrees * kGraphDegToRad * kRadToDeg;
}
