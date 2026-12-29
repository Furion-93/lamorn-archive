// The phase of the vertices of a model, see render/VertexPhase.h. Names are guesses.
#include "math/MinMax.h"
#include "render/VertexPhase.h"

#include "memory/Alloc.h"
#include "util/PlacementNew.h"

extern const f32 kMaxPhase __asm__("g_71013BEF98");  // 65535

// 0x7100E07ED4
bool VertexPhase::IsMoving() const {
    return false;
}

// 0x7100E07EDC
u8 VertexPhase::IsUnique() const {
    return false;
}

// 0x7100B99D70
void VertexPhase::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {  // hot
    AssignAsset(&mAsset, asset);
#pragma nounroll
    for (ShaderParams *it = params->mData, *end = it + params->mCount; it != end; ++it)
        it->Add(&mPhase);
}

// 0x7100E07EE4
void VertexPhase::Reset() {
    mPhase.mValue = 0.0f;
}

// M: equiv EQUAL with 100 %, the last two operations are in another order
// 0x7100610CEC
[[gnu::noinline]] void VertexPhase::WritePhase(u8* const* streams) const {
    f32 phase = mPhase.mValue;
    phase = Max(0.0f, phase);
    phase = phase + -1.0f >= 0.0f ? kMaxPhase : phase * kMaxPhase;
    ((u16*)GetInstanceValue(streams, &mPlace))[1] = (u16)(s32)phase;
}

// 0x7100E07F54
void VertexPhase::WriteInstance(u8* const* streams, const void* self) {
    ((const VertexPhase*)self)->WritePhase(streams);
}

// 0x7100B99E70
void VertexPhase::AddInstanceValues(InstanceLayout* layout) {
    InstanceLayout::Values values;
    InstanceLayout::Value value;
    value.mId = kInstanceValue;
    value.mComponents = 1 << 2 | 1 << 3;
    value.mUnk08 = 1;
    values = {&value, 1};
    layout->Add(0, &values, &mPlace);
    layout->AddWriter(WriteInstance, this);
}

// 0x7100E07EEC
void VertexPhase::Apply(ModelAnimation* animation, u8* changes) {
    if (animation->GetKind() == kAnimationKind && animation->GetValueKind() == kPhaseValue)
        mPhase.mValue = animation->mValue;
}

extern u8 vt_VertexPhase[] __asm__("g_710179FD08");  // 0x710179FD08

// 0x71009A2EC4
[[gnu::noinline]] void Construct(VertexPhase* self) {
    Construct(self, ModelEffect::kVertexPhase);
    *(const void**)self = vt_VertexPhase;
    new (&self->mAsset) TSharedPtr<VertexPhaseAsset>();
    Construct(&self->mPhase, VertexPhase::kParam, 0.0f);
    self->mPlace = {-1, -1};
}

struct OwnedVertexPhase {
    explicit OwnedVertexPhase(VertexPhase* effect) : mPtr(effect) {}
    ~OwnedVertexPhase();  // so the function gets the place for its result
    VertexPhase* mPtr;
};

// 0x71009A2E80
OwnedVertexPhase MakeVertexPhase() {
    VertexPhase* effect = (VertexPhase*)operator new(sizeof(VertexPhase), "NA(0)", nullptr, 0, 4);
    Construct(effect);
    return OwnedVertexPhase(effect);
}
