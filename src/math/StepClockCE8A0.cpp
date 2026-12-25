// 0x71000CE8A0: advances a clock by dt (forward or backward, clamped or looping, optionally stopping at
// a target) and returns what happened: 0 nothing, 1 start reached, 2 end reached, 3 target reached,
// 4 wrapped forward, 5 wrapped backward. Times are rounded to 1/60000. Names are guesses.
// Status M: equiv with hand-made states (tools/synth/StepClockCE8A0.py, --real): REAL-EQUAL 98 %/100 %;
// --mutate 24: 23 different.
#include "types.h"

extern const f32 kTargetEpsCE8A0 __asm__("g_71013BEEAC");  // 1e-5

struct ClockCE8A0 {
    f32 mTime;        // 0x00
    f32 mStart;       // 0x04
    f32 mEnd;         // 0x08
    f32 mTarget;      // 0x0C
    u8 mHasTarget;    // 0x10
    u8 pad11[3];
    u8 mDirection : 6;  // 0x14, 1 = forward
    u8 mActive : 1;
    u8 mLoop : 1;
};

static inline f32 QuantizeCE8A0(f32 t) {
    f64 ticks = (f64)t * 60000.0;
    ticks = __builtin_floor(ticks + 0.5);
    f64 prod1 = ticks * (1.0 / 60000.0);
    return (f32)(prod1);
}

u32 StepClockCE8A0(ClockCE8A0* c, f32 dt);  // 0x71000CE8A0

// 0x71000CE8A0
[[gnu::cold]] u32 StepClockCE8A0(ClockCE8A0* c, f32 dt) {  // hot
    if (!c->mActive)
        return 0;  // warm
    f32 t = c->mTime;
    if (!c->mLoop) {
        if (c->mDirection == 1) {  // warm
            t = QuantizeCE8A0(t + dt);  // warm
            if (c->mHasTarget) {  // warm
                if (c->mTarget <= t || __builtin_fabsf(c->mTarget - t) < kTargetEpsCE8A0) {  // cold
                c->mHasTarget = false;  // cold
                c->mActive = false;  // cold
                c->mTime = t;  // cold
                return 3;  // cold
                }
            }
            if (c->mEnd <= t) {  // warm
                c->mActive = false;  // cold
                c->mTime = c->mEnd;  // cold
                return 2;  // cold
            }
            c->mTime = t;  // warm
            return 0;  // warm
        }
        t = QuantizeCE8A0(t - dt);  // cold
        if (c->mHasTarget && (c->mTarget >= t || __builtin_fabsf(c->mTarget - t) < kTargetEpsCE8A0)) {  // cold
            c->mHasTarget = false;  // cold
            c->mActive = false;  // cold
            c->mTime = t;  // cold
            return 3;  // cold
        }
        if (!(t <= 0.0f)) {  // cold
            c->mTime = t;  // warm
            return 0;  // warm
        }
        c->mActive = false;  // cold
        c->mTime = 0.0f;  // cold
        return 1;  // cold
    }
    u32 result = 0;
    if (c->mDirection == 1) {
        t = t + dt;
        if (c->mHasTarget) {
            if (__builtin_fabsf(c->mTarget - t) < dt * 0.5f) {  // cold
                c->mActive = false;  // cold
                c->mHasTarget = false;  // cold
                c->mTime = QuantizeCE8A0(c->mTarget);  // cold
                return 3;  // cold
            }
        }
        if (t > c->mEnd) {
            t = t - (c->mEnd - c->mStart);  // warm
            result = 4;  // warm
        }
    } else {
        t = t - dt;  // cold
        if (c->mHasTarget && __builtin_fabsf(c->mTarget - t) < dt * 0.5f) {  // cold
            c->mActive = false;  // cold
            c->mHasTarget = false;  // cold
            c->mTime = QuantizeCE8A0(c->mTarget);  // cold
            return 3;  // cold
        }
        if (t < 0.0f) {  // cold
            t = t + (c->mEnd - c->mStart);  // cold
            result = 5;  // cold
        }
    }
    c->mTime = QuantizeCE8A0(t);
    return result;
}
