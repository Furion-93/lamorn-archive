// The points of one branch of a branching effect (see BranchEffect.h). First its course, with the points at uneven
// distances. Then the points are moved away from it: with a width at random within that width, without one by as much
// as the modifiers of the effect say. Callers: GrowBranches, Fn_7100317B2C. Names are guesses.
// Status M: equiv.py (generated inputs) 100 % / 100 % covered, 0 different; with the stack buffers compared up to
// the 16-byte spans (POINTEE / MP4_EQUIV_POINTEE_SAME = 16) the only notes left are weak: s0 at the unevenness'
// GetFloat, where the original already holds the 0.0 default. The frame is 0x40 instead of 0x50 bytes.
#include "world/BranchEffect.h"

extern const f32 kUnevennessScale __asm__("g_71013BEE24");  // 0x71013BEE24

extern "C" void* memset(void* dst, int c, size_t n);

// weights for a branch that gets thinner; which part of it is not known
void SetWeights(BranchEffect* self, u32 first, u32 last, f32 width) __asm__("Fn_710031D13C");  // 0x710031D13C
void SpreadBranchByWidth(BranchEffect* self, EffectContext* ctx, PointArray* out, FloatSpan* weights,
                         FloatSpan* jitter, OptionalAngle* angle, f32 width)
    __asm__("_Z10Init31D6FCP9Obj31D6FCPhS1_S1_S1_S1_f");  // 0x710031D6FC

// 0x71003191CC
void FillBranch(BranchEffect* self, EffectContext* ctx, const AudioVec3* from, const AudioVec3* to,
                const AudioVec3* bend0, const AudioVec3* bend1, PointArray* out, f32* alongJitter, f32* sideJitter,
                f32* modifierValues, OptionalAngle* angle, f32 width) {  // hot
    f32 unevenness = 0.0f;
    f32 range = 0.0f;
    if (EffectProperty* p = self->mParams->mUnevenness) {
        p->GetFloat(ctx, self->mId, &unevenness);
        unevenness = 0.0f - unevenness >= 0.0f ? 0.0f : unevenness;
        unevenness = unevenness + -1.0f >= 0.0f ? 1.0f : unevenness;
        range = unevenness * kUnevennessScale;
    }
    s32 innerCount = self->mPointCount - 2;
    if (!alongJitter)
        alongJitter = (f32*)__builtin_alloca((s64)innerCount * sizeof(f32));
    FloatSpan along = {alongJitter, innerCount};
#pragma nounroll
    for (s32 i = 0; i < innerCount; ++i)
        *alongJitter++ = RandomRange(&self->mSeed, -range, range);
    {
        OptionalQuat rot;
        rot.mHas = false;
        FillPath(self, ctx, from, to, bend0, bend1, &along, out, &rot);
    }
    if (width == 0.0f) {
        if (self->mParams->mModifierCount == 0)
            return;
        memset(self->mWeights, 0, self->mPointCount * sizeof(f32));
        {
            FloatSpan weights = {self->mWeights, self->mWeightCount};
            BranchParams* params = self->mParams;
            if (s64 count = params->mModifierCount) {
                u32 id = ctx->mId;
                BranchModifier** it = params->mModifiers;
                if (modifierValues) {
#pragma nounroll
                    for (BranchModifier** end = it + count; it != end; ++it) {
                        BranchModifier* modifier = *it;
                        modifier->AddWeights(ctx, id, &weights, modifierValues);
                        modifierValues += modifier->UsesOwn() ? self->mPointCount : 0;
                    }
                } else {
#pragma nounroll
                    for (BranchModifier** end = it + count; it != end; ++it)
                        (*it)->AddWeights(ctx, id, &weights, nullptr);
                }
            }
        }
        s32 sideCount = out->mCount - 2;
        if (!sideJitter)
            sideJitter = (f32*)__builtin_alloca((s64)sideCount * sizeof(f32));
        FloatSpan side = {sideJitter, sideCount};
#pragma nounroll
        for (s32 i = 0; i < sideCount; ++i)
            *sideJitter++ = RandomRange(&self->mSeed, -1.0f, 1.0f);
        FloatSpan weights = {self->mWeights, self->mWeightCount};
        SpreadBranch(self, ctx, out, &weights, &side, angle);
    } else {
#pragma nounroll
        for (s64 i = 0; i < self->mPointCount; ++i)
            self->mWeights[i] = 0.0f;
        SetWeights(self, 0, out->mCount - 1, width);
        s32 sideCount = out->mCount - 2;
        if (!sideJitter)
            sideJitter = (f32*)__builtin_alloca((s64)sideCount * sizeof(f32));
        FloatSpan side = {sideJitter, sideCount};
#pragma nounroll
        for (s32 i = 0; i < sideCount; ++i)
            *sideJitter++ = RandomRange(&self->mSeed, -1.0f, 1.0f);
        FloatSpan weights = {self->mWeights, self->mWeightCount};
        SpreadBranchByWidth(self, ctx, out, &weights, &side, angle, width);
    }
}
