// A trigger box that gives its targets a value from 0 to 1 by how far the player has come through it, along z. A curve
// or a square root can shape the value. States are sent when the player enters or leaves the box, and when the value
// reaches one of its ends. Without a player the place of the audio listener counts. The component's type is 0xC5BFD655,
// see game/components/BlendBox.h. Names are guesses.
// Status M: block layout and registers
#include "game/BlendTargets.h"
#include "game/EntityWorld.h"
#include "game/components/BlendBox.h"
#include "math/Abs.h"
#include "math/KeyedCurve.h"
#include "math/MatrixMath.h"
#include "math/Vectors.h"
#include "util/FastMath.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

static constexpr u32 kEntered = 0x03E42003;
static constexpr u32 kLeft = 0x4AF3F171;
extern const u32 kReachedLow __asm__("g_71013BE808");   // 0x71013BE808
extern const u32 kReachedHigh __asm__("g_71013BE9CC");  // 0x71013BE9CC

struct BoxSettings {
    enum : s32 { kCurve = 0, kSquareRoot = 1 };

    u8 _00[8];
    KeyedCurve mCurve;  // 0x08
    s32 mShape;         // 0x38, else the value is taken as it is
};

void SendState(BlendBox* self, u32 state, EntityWorld* world)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
struct AudioListenerState;
AudioListenerState* GetAudioListener() __asm__("Fn_71000C4478");              // 0x71000C4478
const Matrix34* GetMatrix(AudioListenerState* listener) __asm__("Fn_71005869A8");  // 0x71005869A8
void Refresh(BlendBox* self, EntityWorld* world) __asm__("Fn_7100819470");  // 0x7100819470

[[gnu::always_inline]] inline bool BlendBox::Contains(const AudioVec3& point) const {
    const f32 margin = 0.0f;
    const auto& b = mBox.mRows;
    f32 dx = point.x - b[0][3];
    f32 dy = point.y - b[1][3];
    f32 dz = point.z - b[2][3];
    return Abs(b[0][0] * dx + b[1][0] * dy + b[2][0] * dz) - (mHalfSize.x + margin) <= 0.0f &&
           Abs(b[0][1] * dx + b[1][1] * dy + b[2][1] * dz) - (mHalfSize.y + margin) <= 0.0f &&
           Abs(b[0][2] * dx + b[1][2] * dy + b[2][2] * dz) - (mHalfSize.z + margin) <= 0.0f;
}

[[gnu::always_inline]] inline f32 BlendBox::GetPlaceAlong(const AudioVec3& point) const {
    const auto& b = mBox.mRows;
    f32 dx = point.x - b[0][3];
    f32 dy = point.y - b[1][3];
    f32 dz = point.z - b[2][3];
    return (b[0][2] * dx + b[1][2] * dy + b[2][2] * dz) / mHalfSize.z * 0.5f + 0.5f;
}

[[gnu::always_inline]] static inline AudioVec3 GetPlayerPos(EntityWorld* world) {
    if (Entity* player = world->mPlayer->mEntity)
        return player->mPlace->mPosition;
    const Matrix34* m = GetMatrix(GetAudioListener());  // cold
    return PositionOf(*m);     // cold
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
    const BoxSettings* settings = Props<BoxSettings>();
    f32 old = mValue;
    f32 high, value;
    [[gnu::nodebug]] f32 low;
    if (settings->mShape == BoxSettings::kCurve) {
        value = settings->mCurve.Evaluate(place, nullptr);
        mValue = value;
        // the places where the curve starts and ends, not its values there; the original does the same
        if (u32 count = settings->mCurve.mCount) {
            CurveKey* keys = settings->mCurve.mKeys;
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
    if (mTargets.mPtr) {
        SenderInfo source;
        FillSender(source, mHandle, &mEntity->mPlace->mToWorld);
        ApplyBlend(mTargets.mPtr, world, this, &source, value);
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
