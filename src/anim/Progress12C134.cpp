// Starts a frame of a part of a particle effect: its age goes into the context as frame, length (0x1000000: endless,
// the progress is 0) and progress, the share of its life from 0 to 1, also in percent as a whole part and a rest. Then
// every channel of its description is applied and Init12C284 finishes. Always true. StepTimeline30BB1C.cpp fills the
// same context. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

static constexpr s32 kEndless = 0x1000000;

struct StepContext {
    u8 unk00[0x58];
    f32 mFraction;  // 0x58
    u8 unk5C[8];
    s32 mFrame;        // 0x64
    s32 mLength;       // 0x68
    f32 mLengthF;      // 0x6C
    s32 mPercent;      // 0x70
    f32 mProgress;     // 0x74
    f32 mPercentFrac;  // 0x78
};

struct Channel {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Apply(StepContext* ctx, s32 frame, void* target);  // 0x10
    u8 unk08[0x10];
};

struct Channels {
    u8 unk00[0x20];
    Channel* mItems;  // 0x20
    u8 unk28[2];
    s16 mCount;  // 0x2A
};

struct EffectDesc {
    u8 unk00[0x10];
    Channels* mChannels;  // 0x10
};

struct EffectPart;
u64 FinishStep(void* self, StepContext* ctx, EffectPart* anim) __asm__("_Z10Init12C284P9Obj12C284PhS1_");

struct EffectPart {
    u8 unk00[0x2C];
    s32 mFrame;  // 0x2C
    u8 unk30[8];
    void* mTarget;  // 0x38
    u8 unk40[0x160];
    EffectDesc* mDesc;  // 0x1A0
    u8 unk1A8[0x38];
    s32 mLength;  // 0x1E0
    u8 unk1E4[0x6C];
    void* mFinish;  // 0x250
};

static inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

bool BeginStep(EffectPart* self, StepContext* ctx) __asm__("_Z14Progress12C134P10Anim12C134P11State12C134");

// M: the denominator is a csel (a branch in the original) and the progress stores are merged
// 0x710012C134
bool BeginStep(EffectPart* self, StepContext* ctx) {  // hot 2
    s32 length = self->mLength;
    f32 fraction = ctx->mFraction;
    s32 frame = self->mFrame;
    ctx->mFrame = frame;
    ctx->mLength = length;
    ctx->mLengthF = (f32)length;
    f32 percent;
    if (length == kEndless) {
        ctx->mProgress = 0.0f;
        percent = 0.0f;
    } else {
        f32 denom = length != 0 ? (f32)length : 1.0f;
        f32 progress = (fraction + (f32)frame) * FastRecip(denom);
        progress = Min(Max(0.0f, progress), 1.0f);
        ctx->mProgress = progress;
        percent = progress * 100.0f;
    }
    ctx->mPercent = (s32)percent;
    ctx->mPercentFrac = percent - (f32)(s32)percent;
    Channels* channels = self->mDesc->mChannels;
    void* target = self->mTarget;
    for (s64 i = 0; i < channels->mCount; i++)
        channels->mItems[i].Apply(ctx, frame, target);  // count 10000
    FinishStep(self->mFinish, ctx, self);
    return true;
}
