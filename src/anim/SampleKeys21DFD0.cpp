// SampleKeysBA8AF0.cpp with a scale: reads the rotation, the scale and the position of a row of joints from the
// compressed keys of an animation (anim/KeyData.h) at the time of the context. A scale is kept minus one and can be one
// number for all directions. Returns the end of the row. Names are guesses.
// equiv: EQUAL on 86 real inputs (100 % covered) and REAL-EQUAL on tools/synth/SampleKeys21DFD0.py
// (--real, 95 %; that one catches broken translation lerps the real inputs do not reach).
#include "anim/KeyData.h"

enum : u16 { kUniformScale = 0x4000 };  // of a scale's reference: one number for all directions

[[gnu::always_inline]] static inline void SampleScale(const KeyContext* ctx, s16 ref, f32* out) {
    if (ref >= 0) {
        const f32* constant = ctx->mAnimation->mHeader->mPool + (ref & 0x3FFF);
        bool uniform = ref & kUniformScale;
        f32 x = constant[0];
        out[0] = x;
        out[1] = uniform ? x : constant[1];
        out[2] = uniform ? x : constant[2];
    } else if (ref & kUniformScale) {
        const KeyedAnimation* animation = ctx->mAnimation;
        f32 now = ctx->mTime;
        const KeyTime* time = KeyRef(ref).GetTime(animation);
        const KeyScalarPair* pair = KeyRef(ref).GetData<KeyScalarPair>(animation);
        f32 start = (f32)time->mTime;
        f32 scale = pair->GetScale();
        f32 x = scale * (f32)pair->mA;
        if (now != start)
            x = x + (now - start) * time->mInvDuration * (scale * (f32)pair->mB - x);
        out[0] = x;
        out[1] = x;
        out[2] = x;
    } else {
        SampleKeyedVector(ctx, ref, out);
    }
    out[0] = out[0] + 1.0f;
    out[1] = out[1] + 1.0f;
    out[2] = out[2] + 1.0f;
}

u8* SampleScaledJoints(u8* row, const KeyContext* ctx, f32** outputs) __asm__("fn_710021DFD0");

// 0x710021DFD0
u8* SampleScaledJoints(u8* row, const KeyContext* ctx, f32** outputs) {
    u32 count = row[0];
    u8* refs = row + 3;
    if (count == 0)
        return refs;
    u16 place = *(u16*)(row + 1);
    do {
        f32* out = outputs[GetOutput(place)] + GetOffset(place) * 2 + 1;
        SampleRotation(ctx, *(s16*)refs, out);
        SampleScale(ctx, *(s16*)(refs + 2), out + 4);
        SamplePosition(ctx, *(s16*)(refs + 4), out + 7);
        refs += 6;
        place += 5 << 6;  // ten floats for each joint
    } while (--count);
    return refs;
}
