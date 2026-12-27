// How bright an effect is: a factor by the kind that its owner says it is of (1 without an owner). The value node
// Fn_7100E0E5CC multiplies a colour by the first one; what the other is for is not known. Names are guesses.
#include "graph/FloatNode.h"

struct EffectBrightness {
    u8 _00[0x3C];
    f32 mColor;  // 0x3C
    f32 mOther;  // 0x40
    u8 _44[4];
};

extern EffectBrightness gEffectBrightness[] __asm__("gTableDEA798");  // 0x7101852190, by kind

f32 GetEffectBrightness(bool isForColor, const GraphContext* ctx) __asm__("_Z16TableValueDEA798bPK9ObjDEA798");

// 0x7100DEA798
f32 GetEffectBrightness(bool isForColor, const GraphContext* ctx) {  // hot
    s32 kind;
    if (ctx->GetHost() && ctx->GetHost()->mArgs && ctx->GetHost()->mArgs->mGetKind)
        kind = ctx->GetHost()->mArgs->mGetKind(ctx->GetHost()->mArgs->mOwner);
    else
        kind = 1;  // cold
    const EffectBrightness& brightness = gEffectBrightness[kind];
    return isForColor ? brightness.mColor : brightness.mOther;
}
