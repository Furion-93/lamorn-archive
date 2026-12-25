// Turns the stored angle (+0xF78) toward a target angle by at most the turn speed (degrees per
// second, from the settings at +0x30) times the time step; the difference is wrapped to [-pi, pi].
// Names are guesses.
#include "graph/GraphMath.h"

struct Settings736138 {
    u8 _00[0xCC];
    f32 mTurnSpeed;  // 0xCC, degrees per second
};

struct Turner736138 {
    u8 _00[0x30];
    Settings736138* mSettings;  // 0x30
    u8 _38[0xF78 - 0x38];
    f32 mAngle;                 // 0xF78

    void TurnToward(f32 target, f32 dt);  // 0x7100736138
};

// m: the four rare blocks (step limits, angle wrap) are placed in another order.
// 0x7100736138
void Turner736138::TurnToward(f32 target, f32 dt) {  // hot
    f32 cur = mAngle;
    f32 d = target - cur;
    d = d + (f32)(s32)(d * kGraphInvTwoPi) * kGraphNegTwoPi;
    if (d > kGraphPi)
        d = d + kGraphNegTwoPi;  // warm 1
    else if (d < kGraphNegPi)
        d = d + kGraphTwoPi;  // warm 1
    f32 step = mSettings->mTurnSpeed * kGraphDegToRad * dt;
    if (d > step)
        target = cur + step;  // warm 1
    else if (d < -step)
        target = cur - step;  // warm 10
    mAngle = target;
}
