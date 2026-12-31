// Turns the stored angle (+0xF78) toward a target angle by at most the turn speed (degrees per
// second, from the settings at +0x30) times the time step; the difference is wrapped to [-pi, pi].
// Names are guesses.
#include "game/EntityComponent.h"
#include "graph/GraphMath.h"

struct Settings {
    u8 _00[0xCC];
    f32 mTurnSpeed;  // 0xCC, degrees per second
};

struct Turner : ComponentWith<Settings> {
    u8 _38[0xF78 - 0x38];
    f32 mAngle;           // 0xF78

    void TurnToward(f32 target, f32 dt) __asm__("_ZN12Turner73613810TurnTowardEff");  // 0x7100736138
};

// 0x7100736138
[[gnu::cold]] void Turner::TurnToward(f32 target, f32 dt) {
    f32 cur = mAngle;
    f32 d = target - cur;  // hot 100000
    d = d + (f32)(s32)(d * kInvTwoPi) * kNegTwoPi;
    f32 turn = kNegTwoPi;
    if (d > kPi || (turn = kTwoPi, d < kNegPi))
        d = d + turn;  // warm 300
    f32 step = mProps->mTurnSpeed * kDegToRad * dt;
    if (d > step)
        target = cur + step;  // warm 5
    else if (d < -step)
        target = cur - step;  // warm 5
    mAngle = target;
}
