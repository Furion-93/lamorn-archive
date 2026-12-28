// Starts a camera that is turned by yaw and pitch from where another camera is and looks. What the player has moved in
// this step is added to the position, so that the two do not differ. A point ahead is remembered, in the world and seen
// from the player. The four values of the camera (yaw, pitch, roll, opening angle) get their start in degrees. The
// callers (0x7100AB1B80 and 0x710132585C) pass the matrix and the opening angle of a camera; which camera this starts
// is not known. Names are guesses.
// Status M: hand-made states (tools/synth/AimSetupAB1C64.py, equiv --real --no-step-in --native 0x7100FAE600)
#include <arm_neon.h>

#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"

extern "C" f32 asinf(f32);
extern "C" f32 acosf(f32);

struct Matrix {
    f32 m[3][4];

    AudioVec3 Up() const { return {m[0][1], m[1][1], m[2][1]}; }
    AudioVec3 Forward() const { return {m[0][2], m[1][2], m[2][2]}; }
};

// one of the values of a camera
struct CameraValue {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Set(f32 value);  // +0x60
};

struct TurnedCameraSettings {
    u8 _000[0x10];
    f32 mUnk010;  // 0x010
    u8 _014[0x1EC - 0x14];
    f32 mMinPitch;  // 0x1EC, degrees
    f32 mMaxPitch;  // 0x1F0, degrees
    u8 _1F4[0x214 - 0x1F4];
    f32 mAheadDistance;  // 0x214
    u8 _218;
    u8 mUnk219;  // 0x219
};

struct TurnedCamera {
    u8 _000[0x10];
    TurnedCameraSettings* mSettings;  // 0x010
    u8 _018[0x28 - 0x18];
    CameraValue* mYawValue;           // 0x028
    CameraValue* mPitchValue;         // 0x030
    CameraValue* mRollValue;          // 0x038
    CameraValue* mOpeningAngleValue;  // 0x040
    u8 _048[0x68 - 0x48];
    AudioVec3 mPos;    // 0x068
    f32 mYaw;          // 0x074
    f32 mWantedYaw;    // 0x078, which of the two is the wanted one is a guess, also for the pitch
    f32 mPitch;        // 0x07C
    f32 mWantedPitch;  // 0x080
    u8 _084[0x94 - 0x84];
    AudioVec3 mAheadFromPlayer;  // 0x094
    bool mUnk0A0;                // 0x0A0
    u8 _0A1[7];
    u64 mUnk0A8;  // 0x0A8
    u8 _0B0[0xC0 - 0xB0];
    f32 mStartYaw;    // 0x0C0
    f32 mStartPitch;  // 0x0C4
    u8 _0C8[0xF0 - 0xC8];
    u8 mUnk0F0;  // 0x0F0
    u8 _0F1[3];
    AudioVec3 mAhead;           // 0x0F4
    AudioVec3 mStartForward;    // 0x100
    AudioVec3 mStartUp;         // 0x10C
    AudioVec3 mStartForwardUp;  // 0x118, half way between the two
    u8 _124[0x12C - 0x124];
    u64 mUnk12C;  // 0x12C
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    f32 mUnk140;  // 0x140
    u64 mUnk144;  // 0x144
    u8 _14C[0x15C - 0x14C];
    bool mLooksDown;  // 0x15C, by more than a quarter of the opening angle
    u8 _15D[0x258 - 0x15D];
    f32 mUnk258;  // 0x258
} __attribute__((packed));
OFFSET_ASSERT(TurnedCamera, mUnk258, 0x258);

struct Mover {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetTypeId();  // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual phys::Body* GetBody(EntityWorld* world);  // +0x80
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};
struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void OnCameraStart();  // +0x18
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

struct PlayerEntity {
    u8 _00[0x38];
    const Matrix* mMatrix;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mValues;  // 0xB0, for both lists of keys
    u8 _B8[0xC8 - 0xB8];
    s32 mRefCount;  // 0xC8
    u32* mRefKeys;  // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0
};
struct PlayerState {
    u8 _00[0x20];
    PlayerEntity* mEntity;  // 0x20
};
struct CameraBase;
void InitCameraBase(CameraBase* self, EntityWorld* world) __asm__("_Z10InitD13898P9ObjD13898Ph");  // 0x7100D13898

void StartTurnedCamera(TurnedCamera* self, EntityWorld* world, const Matrix* start, const f32* openingAngle,
                       const u32* listener) __asm__("Fn_7100AB1C64");

[[gnu::always_inline]] inline const u32* FindValue(u32* keys, s32 count, u32* values, u32 key) {
    const u32* end = keys + count;
    const u32* it = FindKey(keys, end, key);
    if (it == end)
        return &kParamDefault;
    return &values[it - keys];
}

template <class T>
[[gnu::always_inline]] inline T* FindAlive(EntityWorld* world, u32 handle) {
    T* e = (T*)world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e))
        return e;
    return nullptr;
}

// how far the player has moved in this step
[[gnu::always_inline]] inline AudioVec3 GetPlayerStep(PlayerEntity* player, EntityWorld* world) {
    AudioVec3 step = {0.0f, 0.0f, 0.0f};
    if (!player)
        return step;
    u32 handle = *FindValue(player->mKeys, player->mCount, player->mValues, kTypeCharacterPhysics);
    if (handle == kNullHandle)
        handle = *FindValue(player->mRefKeys, player->mRefCount, player->mValues, kMoverClass);
    if (handle == kNullHandle)
        return step;
    Mover* mover = FindAlive<Mover>(world, handle);
    if (!mover || mover->GetTypeId() != kMoverClass)
        return step;
    if (phys::Body* body = mover->GetBody(world)) {
        const phys::MotionState& now = body->mNow;
        step.x = (f32)(now.mPos[0] - now.mOrigin[0]) - (f32)(now.mLastPos[0] - now.mOrigin[0]);
        step.y = (f32)(now.mPos[1] - now.mOrigin[1]) - (f32)(now.mLastPos[1] - now.mOrigin[1]);
        step.z = (f32)(now.mPos[2] - now.mOrigin[2]) - (f32)(now.mLastPos[2] - now.mOrigin[2]);
    }
    return step;
}

// of a direction with length 1
[[gnu::always_inline]] inline f32 PitchOf(const AudioVec3& dir) {
    return vec::Clamp(asinf(vec::Clamp(-dir.y, -1.0f, 1.0f)), kNegHalfPi, kHalfPi);
}

// from +z around +y, from 0 to 2 pi; 0 for a direction straight up or down
[[gnu::always_inline]] inline f32 YawOf(const AudioVec3& dir) {
    const AudioVec3 up = {0.0f, 1.0f, 0.0f};
    if (__builtin_fabsf(__builtin_fabsf(vec::Dot(dir, up)) + -1.0f) < kEpsilon)
        return 0.0f;
    AudioVec3 flat = vec::SafeNormalized({dir.x, 0.0f, dir.z});
    const AudioVec3 forward = {0.0f, 0.0f, 1.0f};
    f32 side = forward.z * flat.x - forward.x * flat.z;
    f32 yaw = acosf(vec::Clamp(vec::Dot(flat, forward), -1.0f, 1.0f));
    if (side < 0.0f)
        yaw = -yaw;
    yaw = vec::Clamp(yaw, kNegPi, kPi);
    yaw = yaw - (f32)(s32)(yaw * kInvTwoPi) * kTwoPi;
    return yaw < 0.0f ? yaw + kTwoPi : yaw;
}

// 0x7100AB1C64
void StartTurnedCamera(TurnedCamera* self, EntityWorld* world, const Matrix* start, const f32* openingAngle,
                       const u32* listener) {
    InitCameraBase((CameraBase*)self, world);
    PlayerState** player = (PlayerState**)&world->mPlayer;
    AudioVec3 step = GetPlayerStep((*player)->mEntity, world);
    AudioVec3 pos;
    pos.x = step.x + start->m[0][3];
    pos.y = step.y + start->m[1][3];
    pos.z = step.z + start->m[2][3];
    TurnedCameraSettings* settings = self->mSettings;
    self->mPos = pos;
    AudioVec3 forward = start->Forward();
    self->mStartForward = forward;
    self->mStartUp = start->Up();
    AudioVec3 ahead = vec::Scale(forward, settings->mAheadDistance);
    self->mAhead.x = pos.x + ahead.x;
    self->mAhead.y = pos.y + ahead.y;
    self->mAhead.z = pos.z + ahead.z;
    self->mStartPitch = PitchOf(vec::SafeNormalized(start->Forward()));
    self->mStartYaw = YawOf(vec::SafeNormalized(start->Forward()));

    f32 startPitch = self->mStartPitch;
    self->mUnk12C = 0;
    self->mUnk144 = 0;
    self->mUnk134 = 0;
    AudioVec3 forwardUp;
    forwardUp.x = self->mStartForward.x + self->mStartUp.x;
    forwardUp.y = self->mStartForward.y + self->mStartUp.y;
    forwardUp.z = self->mStartForward.z + self->mStartUp.z;
    self->mStartForwardUp = NormalizedInline(forwardUp);
    self->mLooksDown = startPitch * kRadToDeg > *openingAngle * kRadToDeg * 0.25f;
    self->mUnk138 = 0;
    self->mUnk0F0 = self->mSettings->mUnk219;
    self->mUnk140 = 1.0f;
    if (PlayerEntity* entity = (*player)->mEntity) {
        const Matrix* m = entity->mMatrix;
        AudioVec3 d;
        d.x = self->mAhead.x - m->m[0][3];
        d.y = self->mAhead.y - m->m[1][3];
        d.z = self->mAhead.z - m->m[2][3];
        AudioVec3 local;
        local.x = m->m[2][0] * d.z + (m->m[0][0] * d.x + d.y * m->m[1][0]);
        local.y = m->m[2][1] * d.z + (m->m[0][1] * d.x + d.y * m->m[1][1]);
        local.z = m->m[2][2] * d.z + (m->m[0][2] * d.x + d.y * m->m[1][2]);
        self->mAheadFromPlayer = local;
    }
    self->mUnk0A0 = false;

    AudioVec3 dir = vec::SafeNormalized(start->Forward());
    f32 yaw = YawOf(dir);
    self->mWantedYaw = yaw;
    self->mYaw = yaw;
    f32 pitch = PitchOf(dir);
    self->mWantedPitch = pitch;
    self->mPitch = pitch;
    self->mYawValue->Set(self->mWantedYaw * kRadToDeg);
    f32 pitchDegrees = self->mWantedPitch * kRadToDeg;
    settings = self->mSettings;
    self->mPitchValue->Set(vec::Clamp(pitchDegrees, settings->mMinPitch, settings->mMaxPitch));
    self->mRollValue->Set(0.0f);
    self->mOpeningAngleValue->Set(*openingAngle * kRadToDeg);
    self->mUnk0A8 = 0;
    self->mUnk258 = self->mSettings->mUnk010;
    u32 handle = *listener;
    if (handle == kNullHandle)
        return;
    if (Listener* l = FindAlive<Listener>(world, handle))
        l->OnCameraStart();
}
