// A trigger box that gives its targets a value from 0 to 1 by how far the player has come through it, along z. A curve
// or a square root can shape the value. States are sent when the player enters or leaves the box, and when the value
// reaches one of its ends. Without a player the place of the audio listener counts. Names are guesses.
// Status M: block layout and registers
#include "audio/Curve.h"
#include "math/Vectors.h"
#include "util/FastMath.h"
#include "world/TargetList.h"

static constexpr u32 kEntered = 0x03E42003;
static constexpr u32 kLeft = 0x4AF3F171;
extern const u32 kReachedLow __asm__("g_71013BE808");   // 0x71013BE808
extern const u32 kReachedHigh __asm__("g_71013BE9CC");  // 0x71013BE9CC

struct BoxSettings {
    enum : s32 { kCurve = 0, kSquareRoot = 1 };

    u8 _00[8];
    SoundCurve mCurve;  // 0x08
    s32 mShape;         // 0x38, else the value is taken as it is
};

struct Pose {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    AudioVec3 mPos;  // 0x3C
};
struct PosedEntity {
    u8 _00[0x38];
    Pose* mPose;  // 0x38
};
struct Player {
    u8 _00[0x20];
    PosedEntity* mEntity;  // 0x20
};
struct GameWorld {
    u8 _000000[0x6F0268];
    Player* mPlayer;  // 0x6F0268
};

struct BlendBox {
    // is the point in the box?
    bool Contains(const AudioVec3& point) const;
    // where it is along z, 0 and 1 are the ends of the box
    f32 GetPlaceAlong(const AudioVec3& point) const;

    void Update(EntityWorld* world) __asm__("fn_71000C39B0");  // 0x71000C39B0

    u8 _000[0x18];
    u32 mId;  // 0x018
    u8 _01C[0x20 - 0x1C];
    PosedEntity* mEntity;  // 0x020
    u8 _028[0x30 - 0x28];
    BoxSettings* mSettings;  // 0x030
    u8 _038[0x8A - 0x38];
    bool mIsPlayerInside;  // 0x08A
    bool mNeedsRefresh;    // 0x08B
    Matrix34 mBox;         // 0x08C
    AudioVec3 mHalfSize;   // 0x0BC
    u8 _0C8[0x128 - 0xC8];
    BlendTargetList* mTargets;  // 0x128
    f32 mValue;                 // 0x130
};
OFFSET_ASSERT(BlendBox, mValue, 0x130);

void SendState(BlendBox* self, u32 state, EntityWorld* world)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
struct AudioListenerState;
AudioListenerState* GetAudioListener() __asm__("Fn_71000C4478");              // 0x71000C4478
const Matrix34* GetMatrix(AudioListenerState* listener) __asm__("Fn_71005869A8");  // 0x71005869A8
void Refresh(BlendBox* self, EntityWorld* world) __asm__("Fn_7100819470");  // 0x7100819470

[[gnu::always_inline]] inline bool BlendBox::Contains(const AudioVec3& point) const {
    const f32 margin = 0.0f;
    const Matrix34& b = mBox;
    f32 dx = point.x - b.m[0][3];
    f32 dy = point.y - b.m[1][3];
    f32 dz = point.z - b.m[2][3];
    return __builtin_fabsf(b.m[0][0] * dx + b.m[1][0] * dy + b.m[2][0] * dz) - (mHalfSize.x + margin) <= 0.0f &&
           __builtin_fabsf(b.m[0][1] * dx + b.m[1][1] * dy + b.m[2][1] * dz) - (mHalfSize.y + margin) <= 0.0f &&
           __builtin_fabsf(b.m[0][2] * dx + b.m[1][2] * dy + b.m[2][2] * dz) - (mHalfSize.z + margin) <= 0.0f;
}

[[gnu::always_inline]] inline f32 BlendBox::GetPlaceAlong(const AudioVec3& point) const {
    const Matrix34& b = mBox;
    f32 dx = point.x - b.m[0][3];
    f32 dy = point.y - b.m[1][3];
    f32 dz = point.z - b.m[2][3];
    return (b.m[0][2] * dx + b.m[1][2] * dy + b.m[2][2] * dz) / mHalfSize.z * 0.5f + 0.5f;
}

[[gnu::always_inline]] static inline AudioVec3 GetPlayerPos(EntityWorld* world) {
    if (PosedEntity* player = ((GameWorld*)world)->mPlayer->mEntity)
        return player->mPose->mPos;
    const Matrix34* m = GetMatrix(GetAudioListener());  // cold
    return {m->m[0][3], m->m[1][3], m->m[2][3]};     // cold
}

// 0x71000C39B0
void BlendBox::Update(EntityWorld* world) {
    if (mNeedsRefresh) {
        Refresh(this, world);   // cold
        mNeedsRefresh = false;  // cold
    }
    AudioVec3 player = GetPlayerPos(world);
    bool isInside = Contains(player);
    if (!isInside && !mIsPlayerInside)
        return;
    if (isInside && !mIsPlayerInside) {
        SendState(this, kEntered, world);
        mIsPlayerInside = true;
    }
    f32 place = GetPlaceAlong(player);
    BoxSettings* settings = mSettings;
    f32 old = mValue;
    f32 high, value;
    [[gnu::nodebug]] f32 low;
    if (settings->mShape == BoxSettings::kCurve) {
        value = settings->mCurve.Evaluate(place, nullptr);
        mValue = value;
        // the places where the curve starts and ends, not its values there; the original does the same
        if (u32 count = settings->mCurve.mCount) {
            CurveKey* keys = (CurveKey*)settings->mCurve.mKeys;
            low = keys[0].x;
            high = keys[count - 1].x;
        } else {
            low = 0.0f;
            high = 0.0f;
        }
    } else {
        low = 0.0f;
        high = 1.0f;
        value = place;
        if (settings->mShape == BoxSettings::kSquareRoot) {
            f32 clamped = vec::Clamp(place, low, high);
            value = 0.0f;
            if (clamped > 0.0f)
                value = clamped * FastRsqrt(clamped);
        }
        mValue = value;
    }
    if (mTargets) {
        EntityPlace source;
        source.mId = mId;
        __builtin_memcpy(&source.mMatrix, &mEntity->mPose->mMatrix, sizeof(Matrix34));
        source.mHasMatrix = true;
        ApplyBlend(mTargets, world, this, &source, value);
    }
    f32 now = mValue;
    if (now <= low && old > low)
        SendState(this, kReachedLow, world);
    else if (now >= high && old < high)
        SendState(this, kReachedHigh, world);
    if (!isInside && mIsPlayerInside) {
        SendState(this, kLeft, world);
        mIsPlayerInside = false;
    }
}
