// Applies a value modifier picked by its type id: scale, clamp from above, or scale by a random
// factor in a range (from the context's random seed). Names are guesses.
#include "types.h"

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

struct ModifierContext {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual u32* GetSeed();  // +0x28
};

struct ValueModifier {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    f32 mA;  // 0x08
    f32 mB;  // 0x0C
};

f32 ApplyModifier(ModifierContext* ctx, f32 value, ValueModifier* mod)
    __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");  // 0x7100964E50

// 0x7100964E50
f32 ApplyModifier(ModifierContext* ctx, f32 value, ValueModifier* mod) {  // hot
    u32 type = mod->GetTypeId();
    if (type == 0x3CCA7BB9)
        return mod->mA * value;
    if (type == 0x53CA6E7D) {
        f32 limit = mod->mA;  // warm 2
        return value - limit >= 0.0f ? limit : value;  // warm 2
    }
    f32 factor = 0.0f;  // warm 1
    if (type == 0xC826EB23)  // warm 1
        factor = RandomRangeF(ctx->GetSeed(), mod->mA, mod->mB) * value;  // cold
    return factor;
}
