#pragma once
// shape: 0x7100E20FD8
// member: void (BlendNode* self, BlendContext* ctx, u32 index, BlendOutput* out)
// refs: _ Mix _
// param Mix: void (BlendFloatSpan*, f32, f32, f32)
// profile: hot
//
// Evaluates the weight of a node (+0x18); when it is non-zero, also the weights at +0x20 and (if set)
// +0x28, mixes them into a zeroed float buffer (alloca) the size of the output (Mix) and passes that
// to Fn_7100E20EC0 with the node at +0x30. Names are guesses.
#include "types.h"

void FillBytes(void* dst, int value, size_t size) __asm__("memset");

struct BlendWeightSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Evaluate(void* ctx, u32 index, f32* out);  // +0x28
};

struct BlendContext {
    u8 unk00[0x7C];
    u32 mIndex;  // 0x7C
};

struct BlendOutput {
    u64 unk00;
    s64 mCount;  // 0x08
};

struct BlendFloatSpan {
    f32* mData;
    s64 mCount;
};

struct BlendNode {
    u8 unk00[0x18];
    BlendWeightSource* mA;  // 0x18
    BlendWeightSource* mB;  // 0x20
    BlendWeightSource* mC;  // 0x28
    void* mTarget;           // 0x30
};

void ApplyBlendWeights(BlendContext* ctx, void* target, BlendOutput* out, BlendFloatSpan* span) __asm__("Fn_7100E20EC0");

template <void (*Mix)(BlendFloatSpan*, f32, f32, f32)>
[[gnu::always_inline]] inline void BlendWeights(BlendNode* self, BlendContext* ctx, u32 index, BlendOutput* out) {
    f32 a = 0.0f;
    self->mA->Evaluate(ctx, index, &a);
    if (a == 0.0f)
        return;
    f32 b = 0.0f;
    self->mB->Evaluate(ctx, index, &b);
    f32 negC;
    {
        f32 c = 0.0f;
        if (self->mC) {
            self->mC->Evaluate(ctx, ctx->mIndex, &c);
            negC = -c;
        } else {
            negC = 0.0f;  // cold
        }
    }
    s32 n = (s32)out->mCount;
    f32* buf = (f32*)__builtin_alloca((s64)n * 4);
    BlendFloatSpan span = {buf, n};
    FillBytes(buf, 0, (s64)n * 4);
    Mix(&span, a, b, negC);
    ApplyBlendWeights(ctx, self->mTarget, out, &span);
}
