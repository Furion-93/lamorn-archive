// What is drawn of an electric effect in a frame (effect/ElectricSystem.h): the bolts that are active, each with its
// curve and in its colour, the parameters of the material for them and the placement. This goes into a
// CParticleDynamicRenderState that nothing uses at the moment, or a new one (GetUnusedRenderState). Names are
// guesses.
#include "effect/ElectricSystem.h"

extern const NodeOffset kNoOffset __asm__("g_71013C2E88");  // 0x71013C2E88, zeros

ParticleRenderState* GetUnusedRenderState(ElectricSystem* self) __asm__("_Z9Get1D3B60P9Obj1D3B60");  // 0x71001D3B60
void SetBolt(ElectricRenderData* data, u32 index, const BoltPoints* points, const BoltBranches* branches) __asm__(
    "_Z14SetCurve1D40ACP12Curves1D40ACjPK16PointArray1D40ACPK12Groups1D40AC");  // 0x71001D40AC

struct Color {
    f32 r, g, b, a;
};
Color MultiplyColors(const Color* a, const Color* b) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");  // 0x710006C7B8

void UpdateElectricRenderState(ElectricSystem* self, GraphContext* ctx) __asm__("fn_71001D33F0");

namespace {

#define INLINE [[gnu::always_inline]] inline

INLINE bool IsWhite(const Color& c) { return c.r == 1.0f && c.g == 1.0f && c.b == 1.0f && c.a == 1.0f; }

INLINE void FillParams(ElectricSystem* self, GraphContext* ctx, MaterialParams* params) {
    s32 count = self->mNumActiveBolts;
    s32* indices = (s32*)__builtin_alloca((u64)count * sizeof(s32));
    for (s32 i = 0; i < count; i++)
        indices[i] = self->mActiveBolts[i].mIndex;
    const ElectricDesc* desc = self->mDesc;
    s32 stride = desc->mPointWriters ? desc->mPointWriters->mStride : 0;
    s32 numPoints = self->mNumBoltPoints;
    const f32* boltValues = self->mBoltValues;
    const f32* pointValues = self->mPointValues;
    void* init = desc->mParamInit;
    const ParamRowProgram* rows = desc->mParamRows;
    const ParamRecordProgram* records = desc->mParamRecords;
    if (init)
        InitMaterialParams(params, ctx, init);
    if (rows) {
        const ParticleMaterial* material = ((ElectricDesc*)ctx->mSystem->mBaseDesc)->mMaterial;
        GatherParamRows(rows, ctx, indices, count, numPoints, material->mFormat->mNumRows, stride, pointValues,
                        &params->mRows);
    }
    if (records)
        GatherParamRecords(&params->mRecords, ctx, indices, count, boltValues, records);
}

INLINE void FillBolts(ElectricSystem* self, ParticleRenderState* state) {
    state->mElectric->mActive.Clear();
    state->mElectric->mNumSegments = 0;
    ActiveBolt* active = self->mActiveBolts;
    for (ActiveBolt* end = active + self->mNumActiveBolts; active != end; ++active) {
        state->mElectric->mActive.Push(&active->mIndex);
        u32 index = active->mIndex;
        Bolt* bolt = self->mBolts[index].mBolt;
        SetBolt(state->mElectric, index, &bolt->mPoints, &bolt->mBranches);
        if (self->mDesc->mUnk29A)
            state->mElectric->mBolts.mData[active->mIndex].mBolt->mUnk2C = bolt->mUnkCF;
        const Color* systemColor = (const Color*)self->mColor;
        const Color* boltColor = (const Color*)bolt->mColor;
        if (IsWhite(*systemColor) && IsWhite(*boltColor))
            continue;
        BoltPoints& points = state->mElectric->mBolts.mData[active->mIndex].mBolt->mPoints;
        Color color = MultiplyColors(systemColor, boltColor);
        for (s32 i = 0; i < points.mCount; i++) {
            Color* pointColor = (Color*)points.mData[i].mColor;
            *pointColor = MultiplyColors(pointColor, &color);
        }
    }
}

INLINE void SetValues(ElectricRenderData* data, GraphContext* ctx) {
    const ValueRef* ref = data->mValueRefs;
    for (s32 i = 0; i < data->mNumValueRefs; i++, ref++) {
        if (ref->IsSet()) {
            ElectricRenderData::ValueSetter set = data->mValueSetters[i];
            (data->*set)(ctx, ref, data->mValueTargets[i]);
        }
    }
}

INLINE void SetOffset(ElectricSystem* self, ParticleRenderState* state) {
    struct {
        NodeOffset* mPtr;
        NodeOffset mValue;
    } offset;
    offset.mPtr = nullptr;
    if (self->HasParticles() && self->mHasOffset) {
        offset.mValue = self->mOffset;
        offset.mPtr = &offset.mValue;
    }
    state->mOffset = *(offset.mPtr ? offset.mPtr : &kNoOffset);
}

}  // namespace

// M: equiv no difference, 95 % covered in 62 generated inputs (not covered: the move of the indices to the heap past 32
// and part of the test for white); 5 of 16 mutations strong, most others only in unrealistic inputs. Not matching:
// registers and block order
// 0x71001D33F0
void UpdateElectricRenderState(ElectricSystem* self, GraphContext* ctx) {  // hot
    ParticleRenderState* state = GetUnusedRenderState(self);
    if (MaterialParams* params = state->mParams)
        FillParams(self, ctx, params);
    FillBolts(self, state);
    SetValues(state->mElectric, ctx);

    ValueRef ref = self->mDesc->mUnk160;
    state->mElectric->mUnk2DC = ref.IsSet() ? *(u32*)ref.In(self->mValues) : 0;
    f32 inverse = 1.0f;
    ref = self->mDesc->mUnk164;
    if (ref.IsSet()) {
        f32 value = *ref.In(self->mValues);
        inverse = value > 0.0f ? FastRecip(value) : 0.0f;
    }
    state->mElectric->mInverseUnk2E0 = inverse;

    SetOffset(self, state);
    state->SetPlacement(self);
    if (self->mDesc->mAlpha.IsSet())
        state->mAlpha = self->mDesc->mAlpha.Of(*ctx);
    ShowRenderState(self, state);
}

#undef INLINE
