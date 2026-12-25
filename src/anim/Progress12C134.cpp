// Stores an animation's progress in the state: the frame and the length (0x1000000 = endless, which
// gives progress 0), the progress (current frame + elapsed) / length clamped to [0, 1], and that in
// percent split into a whole part and a fraction. Then every channel of the description gets the
// state (slot 0x10) and Init12C284 finishes. Always true. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct State12C134 {
    u8 unk00[0x58];
    f32 mElapsed;    // 0x58
    u8 unk5C[8];
    s32 mFrame;      // 0x64
    s32 mLength;     // 0x68
    f32 mLengthF;    // 0x6C
    s32 mPercent;    // 0x70
    f32 mProgress;   // 0x74
    f32 mPercentFrac;  // 0x78
};

struct Channel12C134 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Apply(State12C134* state, s32 frame, void* target);  // 0x10
    u8 unk08[0x10];
};

struct Channels12C134 {
    u8 unk00[0x20];
    Channel12C134* mItems;  // 0x20
    u8 unk28[2];
    s16 mCount;             // 0x2A
};

struct Desc12C134 {
    u8 unk00[0x10];
    Channels12C134* mChannels;  // 0x10
};

struct Anim12C134;
u64 Finish12C134(void* self, State12C134* state, Anim12C134* anim) __asm__("_Z10Init12C284P9Obj12C284PhS1_");

struct Anim12C134 {
    u8 unk00[0x2C];
    s32 mFrame;           // 0x2C
    u8 unk30[8];
    void* mTarget;        // 0x38
    u8 unk40[0x160];
    Desc12C134* mDesc;    // 0x1A0
    u8 unk1A8[0x38];
    s32 mLength;          // 0x1E0
    u8 unk1E4[0x6C];
    void* mFinish;        // 0x250
};

static inline f32 Max12C134(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min12C134(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

// M: the denominator is a csel (a branch in the original) and the progress stores are merged
// 0x710012C134
bool Progress12C134(Anim12C134* self, State12C134* state) {  // hot 2
    s32 length = self->mLength;
    f32 elapsed = state->mElapsed;
    s32 frame = self->mFrame;
    state->mFrame = frame;
    state->mLength = length;
    state->mLengthF = (f32)length;
    f32 percent;
    if (length == 0x1000000) {
        state->mProgress = 0.0f;
        percent = 0.0f;
    } else {
        f32 denom = length != 0 ? (f32)length : 1.0f;
        f32 progress = (elapsed + (f32)frame) * FastRecip(denom);
        progress = Min12C134(Max12C134(0.0f, progress), 1.0f);
        state->mProgress = progress;
        percent = progress * 100.0f;
    }
    state->mPercent = (s32)percent;
    state->mPercentFrac = percent - (f32)(s32)percent;
    Channels12C134* channels = self->mDesc->mChannels;
    void* target = self->mTarget;
    for (s64 i = 0; i < channels->mCount; i++)
        channels->mItems[i].Apply(state, frame, target);  // count 10000
    Finish12C134(self->mFinish, state, self);
    return true;
}
