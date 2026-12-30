// OmegaGriever and others: an empty record with factors, and adding to the force on a body and to its turn.
// Names are guesses.
#include "math/Constants.h"
#include "math/Near.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"

struct Record6CC158 {
    s32 mId;  // 0x00, -1
    struct Range {
        f32 mMin, mMax;
    } mRange;     // 0x04, {0, 1}
    f32 mC[4];    // 0x0C
    f32 mScaleX;  // 0x1C, 1
    f32 mScaleY;  // 0x20, 1

    Record6CC158();  // 0x71006CC158
};

static constexpr Record6CC158::Range kDefaultRange = {0.0f, 1.0f};

// 0x71006CC158
Record6CC158::Record6CC158() : mId(-1), mRange(kDefaultRange), mC{}, mScaleX(1.0f), mScaleY(1.0f) {}

// 0x71007273B8
void phys::MotionState::AddForce(const Vec3* force) {
    if (IsSmall(*force, kNearEpsilon))
        return;
    mForce += *force;
    mChanged |= kForce;
}

extern const f32 kMinTurn __asm__("g_71013BEF94");

// 0x7100A29898
void phys::MotionState::AddTurn(const Vec3* turn) {
    if (IsSmall(*turn, kMinTurn))
        return;
    mTurn += *turn;
    mChanged |= kTurn;
}
