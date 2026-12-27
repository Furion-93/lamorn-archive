// The value of a particle effect that follows a row of whole numbers at equal distances in time, at the time its clock
// gives: a looping track goes back to its loop start after the last key, between two keys it is linear and cut to a
// whole number, before and after them it is the first or the last key.
// Built for size ([[gnu::cold]]). Names are guesses.
#include "types.h"

struct Clock {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void GetTime(void* a1, void* a2, f32* time);  // 0x28
};

struct IntTrack {
    u8 unk00[0x20];
    s32* mKeys;      // 0x20
    bool mLoops;     // 0x28
    s32 mCount;      // 0x2C
    f32 mLoopStart;  // 0x30
    f32 mStart;      // 0x34
    f32 mRate;       // 0x38, keys per time unit
    f32 mStep;       // 0x3C, time between keys
    Clock* mClock;   // 0x40
};

static inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

bool SampleIntTrack(IntTrack* self, void* a1, void* a2, s32* out) __asm__("_Z12SampleDFBE70P14IntTrackDFBE70PvS1_Pi");

// 0x7100DFBE70
[[gnu::cold]] bool SampleIntTrack(IntTrack* self, void* a1, void* a2, s32* out) {  // hot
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
    s32 value;
    if (index < 0 || last <= index) {
        value = self->mKeys[index];
    } else {
        f32 rest = rel - (f32)index * step;
        f32 frac = Min(Max(0.0f, rate * rest), 1.0f);
        f32 a = (f32)self->mKeys[index];
        f32 b = (f32)self->mKeys[index + 1];
        value = (s32)(a * (1.0f - frac) + frac * b);
    }
    *out = value;
    return true;
}
