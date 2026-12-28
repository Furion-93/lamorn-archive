// Copies the value of a ValueRef for every active bolt of an electric effect, one after the other, for its material.
// SetEffectValue (0x7100DDCC84) and SetPointValues (0x7100DDCDA0) do the same for the values of the effect and of the
// points. Names are guesses.
// M: equiv --real with tools/synth/GatherDDCCD0.py: REAL-EQUAL, 100 % / 100 % (a wrong element size is caught).
#include "effect/ElectricSystem.h"

// 0x7100DDCCD0
[[gnu::cold]] void ElectricRenderData::SetBoltValues(GraphContext* ctx, const ValueRef* ref, u8* target) {
    u32 size;
    u32 type = ref->Type();
    if (type == ValueRef::kFloat || type == ValueRef::kInt)
        size = 4;
    else if (type == ValueRef::kVec3)  // cold
        size = 12;  // cold
    else if (type == ValueRef::kColor)  // cold
        size = 16;  // cold
    else if (type == ValueRef::kVec4)  // cold
        size = 16;  // cold
    else
        size = 0;  // cold
    u32* it = mActive.mData;
    u32* end = it + mActive.mCount;
    for (; it != end; it++) {
        ctx->mTables[ValueRef::kParticleValues] = mBoltValues + (u32)mBoltStride * *it;
        const u8* value = (const u8*)ref->In(ctx->mTables[ref->Table()]);
        for (u32 i = 0; i != size; i++)
            target[i] = value[i];
        target += size;
    }
}
