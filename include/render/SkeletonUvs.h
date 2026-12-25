#pragma once
// Texture coordinates that the animation of a skeleton moves: next to the bones it has a list of numbers, and the asset
// says which of them move, scale and turn the texture of which mesh. The ModelEffect of the type 'SAUV' (vtable
// 0x71017B0908). Names are guesses.
#include "render/UvMotion.h"

// what the animation of the skeleton has besides the bones; counted at +0x38
struct PoseValues {
    u8 _00[0x18];
    const f32* mValues;  // 0x18
};

struct SkeletonUvAsset {
    enum Used : u8 {
        kMoveU = 1 << 0,
        kMoveV = 1 << 1,
        kScaleU = 1 << 2,
        kScaleV = 1 << 3,
        kAngle = 1 << 4,
    };

    u8 _00[0x10];
    s32 mNumMeshes;        // 0x10
    const bool* mIsMoved;  // 0x18, for each mesh
    u8 _20[8];
    const u8* mUsed;  // 0x28, Used for each matrix of each moved mesh; 0: stays as it is
    u8 _30[8];
    const u8* mIndices;  // 0x38, for each bit in mUsed: which of the values
    u32 mNumMoved;       // 0x40, meshes
};
OFFSET_ASSERT(SkeletonUvAsset, mUsed, 0x28);
OFFSET_ASSERT(SkeletonUvAsset, mNumMoved, 0x40);

struct SkeletonUvs : ModelEffect {
    ~SkeletonUvs() override;         // 0x7100E2E0C4, not defined in our sources: so no vtable is made from them
    bool IsMoving() const override;  // 0x7100E2E190
    u8 IsUnique() const override;    // 0x7100E2E198
    void SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset,
                  ShaderParamsOfMeshes* params) override;  // 0x7100E2E1A0
    void Reset() override;                                 // 0x7100E2E304
    void Update(SceneClock* clock, f32 dt) override;       // 0x7100E2E398

    void Refresh();  // 0x7100E2E39C

    TSharedPtr<SkeletonUvAsset> mAsset;  // 0x10
    UvList<UvParams> mParams;            // 0x20, for each moved mesh
    s32 mUnk228;                         // 0x228
    const PoseValues* mPose;             // 0x230, null: none
};
OFFSET_ASSERT(SkeletonUvs, mParams, 0x20);
OFFSET_ASSERT(SkeletonUvs, mPose, 0x230);

void MakeUvMatrix(UvMatrix* out, f32 moveU, f32 moveV, f32 scaleU, f32 scaleV, f32 angle);  // 0x7100D4E318
