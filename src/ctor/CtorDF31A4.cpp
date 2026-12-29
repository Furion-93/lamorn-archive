// The value of a particle effect that follows a row of numbers at equal distances in time, at the time its clock gives:
// a looping track goes back to its loop start after the last key, between two keys it is linear, before and after them
// it is the first or the last key.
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

struct FloatTrack {
    u8 unk00[0x20];
    f32* mKeys;      // 0x20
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

u32 SampleFloatTrack(FloatTrack* self, void* a1, void* a2, f32* out) __asm__("_Z10InitDF31A4P9ObjDF31A4mmPh");

// 0x7100DF31A4
[[gnu::cold]] u32 SampleFloatTrack(FloatTrack* self, void* a1, void* a2, f32* out) {
    f32 time = 0.0f;
    self->mClock->GetTime(a1, a2, &time);
    s32 last = self->mCount - 1;
    f32 start = self->mStart;
    f32 rate = self->mRate;
    f32 step = self->mStep;
    if (self->mLoops) {
        f32 end = (f32)last * step + start;  // warm 10
        if (time >= end) {  // warm 10
            f32 loopStart = self->mLoopStart;  // warm 10
            f32 t = time - end;  // warm 10
            f32 length = end - loopStart;  // warm 10
            while (t >= length)  // warm 10
                t -= length;  // warm 10
            time = loopStart + t;  // warm 10
        }
    }
    f32 rel = time - start;
    s32 index = (s32)(rate * rel);
    index = index < 0 ? 0 : (last < index ? last : index);
    f32 value;
    if (index < 0 || last <= index) {
        value = self->mKeys[index];  // cold
    } else {
        f32 rest = rel - (f32)index * step;
        f32 frac = Min(Max(0.0f, rate * rest), 1.0f);
        f32 a = self->mKeys[index];
        f32 b = self->mKeys[index + 1];
        value = a * (1.0f - frac) + frac * b;
    }
    *out = value;
    return 1;
}
