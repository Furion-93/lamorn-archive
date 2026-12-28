// Makes what is drawn of an electric effect (effect/ElectricSystem.h): ElectricRenderData and behind it the room for
// the values that the material wants, one part for each ValueRef that is set. Called for every new
// CParticleDynamicRenderState (0x71001D3B60). Names are guesses.
#include "effect/ElectricSystem.h"

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

void InitRenderData(ElectricRenderData* data, s32 numBolts, s32 numBoltPoints, s32 unk, f32* boltValues,
                    f32* pointValues, s32 boltStride, s32 pointStride, const ValueRef* refs,
                    s32 numRefs) __asm__("fn_71001D4B54");  // 0x71001D4B54, src/unk/Setup1D4B54.cpp

static inline s32 GetValueSize(ValueRef ref) {
    switch (ref.Type()) {
    case ValueRef::kFloat:
        return 4;
    case ValueRef::kInt:
        return 4;
    case ValueRef::kVec3:
        return 12;
    case ValueRef::kVec4:
        return 16;
    case ValueRef::kColor:
        return 16;
    default:
        return 0;
    }
}

ElectricRenderData* CreateRenderData(s32 numBolts, s32 numBoltPoints, s32 unk, f32* boltValues, f32* pointValues,
                                     s32 boltStride, s32 pointStride, const ValueRef* refs, s32 numRefs)
    __asm__("_Z12Create1D493CiiiPvS_iiPKji");  // 0x71001D493C

// M: equiv EQUAL (90 %/90 % in 96 inputs); a broken base size is DIFFERENT. No input reaches the tables 2
// and 4 or the value-size table (uncovered A4-A8, 1C0-1C4, 1F4-214); the table values are read from 0x71013CE560
// 0x71001D493C
ElectricRenderData* CreateRenderData(s32 numBolts, s32 numBoltPoints, s32 unk, f32* boltValues, f32* pointValues,
                                     s32 boltStride, s32 pointStride, const ValueRef* refs, s32 numRefs) {
    s32 sizes[(s64)numRefs];
    s32 total = sizeof(ElectricRenderData);
    for (s32 i = 0; i < numRefs; i++) {
        ValueRef ref = refs[i];
        if (!ref.IsSet())
            continue;
        u32 table = ref.Table();
        s32 size;
        if (table == ValueRef::kPointValues)
            size = numBoltPoints * numBolts * GetValueSize(ref);
        else if (table == ValueRef::kEffectValues)
            size = GetValueSize(ref);
        else if (table == ValueRef::kParticleValues)
            size = GetValueSize(ref) * numBolts;
        else
            continue;
        total += size;
        sizes[i] = size;
    }
    ElectricRenderData* data = (ElectricRenderData*)AllocGameMemory(total, 0, 0xF, nullptr);
    InitRenderData(data, numBolts, numBoltPoints, unk, boltValues, pointValues, boltStride, pointStride, refs, numRefs);
    u8* target = (u8*)(data + 1);
    for (s32 i = 0; i < numRefs; i++) {
        if (!refs[i].IsSet())
            continue;
        data->mValueTargets[i] = target;
        target += sizes[i];
        u32 table = refs[i].Table();
        ElectricRenderData::ValueSetter set;
        if (table == ValueRef::kPointValues)
            set = &ElectricRenderData::SetPointValues;
        else if (table == ValueRef::kEffectValues)
            set = &ElectricRenderData::SetEffectValue;
        else if (table == ValueRef::kParticleValues)
            set = &ElectricRenderData::SetBoltValues;
        else
            continue;
        data->mValueSetters[i] = set;
    }
    return data;
}
