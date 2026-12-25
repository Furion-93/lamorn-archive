#pragma once
// The phase in which the vertices of a model are, a number from 0 to 1 that only the game changes. The ModelEffect of
// the type 'VRTA' (vtable 0x710179FD08). All nodes are drawn at once, the phase is a value of the instance. Names are
// guesses.
#include "render/ModelEffect.h"

struct VertexPhaseAsset;

struct VertexPhase : ModelEffect {
    enum : u32 {
        // the ids of what the game sends
        kAnimationKind = 0x4E415643,  // 'CVAN'
        kPhaseValue = 0x56555356,     // 'VSUV'
        kParam = 0x4C,
        kInstanceValue = 0xE,
    };

    ~VertexPhase() override;         // 0x71008C52D4, not defined in our sources: so no vtable is made from them
    bool IsMoving() const override;  // 0x7100E07ED4
    u8 IsUnique() const override;    // 0x7100E07EDC
    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;         // 0x7100B99D70
    void Reset() override;                                        // 0x7100E07EE4
    void AddInstanceValues(InstanceLayout* layout) override;      // 0x7100B99E70
    void Apply(ModelAnimation* animation, u8* changes) override;  // 0x7100E07EEC

    void WritePhase(u8* const* streams) const;                        // 0x7100610CEC
    static void WriteInstance(u8* const* streams, const void* self);  // 0x7100E07F54

    TSharedPtr<VertexPhaseAsset> mAsset;  // 0x10
    FloatParam mPhase;                    // 0x20
    InstancePlace mPlace;                 // 0x38
};
OFFSET_ASSERT(VertexPhase, mPhase, 0x20);
OFFSET_ASSERT(VertexPhase, mPlace, 0x38);
SIZE_ASSERT(VertexPhase, 0x40);
