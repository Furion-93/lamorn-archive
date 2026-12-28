// The value of a particle effect that follows a row of points at equal distances in time, at the time its clock gives:
// a looping track goes back to its loop start after the last point, between two points it is linear, before and after
// them it is the first or the last. IntTrackDFBE70.cpp is the same for whole numbers.
// Built for size ([[gnu::cold]]). Names are guesses.
#include "anim/TrackClock.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "math/VectorMath.h"

struct Vec3Track {
    u8 unk00[0x18];
    Clock* mClock;   // 0x18
    bool mLoops;     // 0x20
    s32 mCount;      // 0x24
    f32 mLoopStart;  // 0x28
    f32 mStart;      // 0x2C
    f32 mRate;       // 0x30, keys per time unit
    f32 mStep;       // 0x34, time between keys
    u8 unk38[8];
    Vec3* mKeys;  // 0x40
};

bool SampleVec3Track(Vec3Track* self, void* a1, void* a2,
                     Vec3* out) __asm__("_Z12SampleE15930P15Vec3TrackE15930PvS1_P10Vec3E15930");

// M: register choice and load order in the interpolation
// 0x7100E15930
[[gnu::cold]] bool SampleVec3Track(Vec3Track* self, void* a1, void* a2, Vec3* out) {  // hot
    f32 time = 0.0f;
    self->mClock->GetTime(a1, a2, &time);
    s32 last = self->mCount - 1;
    f32 start = self->mStart;
    f32 rate = self->mRate;
    f32 step = self->mStep;
    if (self->mLoops) {
        f32 end = (f32)last * step + start;    // cold
        if (time >= end) {                     // cold
            f32 loopStart = self->mLoopStart;  // cold
            f32 t = time - end;                // cold
            f32 length = end - loopStart;      // cold
            while (t >= length)
                t -= length;       // cold
            time = loopStart + t;  // cold
        }
    }
    f32 rel = time - start;
    s32 index = (s32)(rate * rel);
    index = index < 0 ? 0 : (last < index ? last : index);
    if (index < 0 || last <= index) {
        *out = self->mKeys[index];
    } else {
        f32 rest = rel - (f32)index * step;
        f32 frac = Clamp01(rate * rest);
        const Vec3& a = self->mKeys[(u32)index];
        const Vec3& b = self->mKeys[(u32)(index + 1)];
        f32 inv = 1.0f - frac;
        Vec3 pb = frac * b;
        Vec3 pa = inv * a;
        *out = pa + pb;
    }
    return true;
}
