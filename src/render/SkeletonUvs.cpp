// Texture coordinates that the animation of a skeleton moves, see render/SkeletonUvs.h. Names are guesses.
// SetAsset and Refresh have status M: equiv EQUAL with 100 %.
#include "render/SkeletonUvs.h"

#include "memory/Alloc.h"
#include "util/PlacementNew.h"

extern "C" {
f32 sinf(f32);
f32 cosf(f32);
}
void CopyBytes(void* to, const void* from, size_t size) __asm__("memcpy");

// 0x7100D4E318
[[gnu::noinline]] void MakeUvMatrix(UvMatrix* out, f32 moveU, f32 moveV, f32 scaleU, f32 scaleV, f32 angle) {
    f32 sin = sinf(angle);
    f32 cos = cosf(angle);
    // turns around the middle of the texture
    f32 u = moveU - 0.5f;
    f32 v = moveV - 0.5f;
    f32(*m)[4] = out->m;
    m[0][0] = scaleU * cos;
    m[0][1] = -(sin * scaleV);
    m[0][2] = 0.0f;
    m[0][3] = cos * u - sin * v + 0.5f;
    m[1][0] = scaleU * sin;
    m[1][1] = scaleV * cos;
    m[1][2] = 0.0f;
    m[1][3] = sin * u + v * cos + 0.5f;
}

// 0x7100E2E190
bool SkeletonUvs::IsMoving() const {
    return true;
}

// 0x7100E2E198
u8 SkeletonUvs::IsUnique() const {
    return true;
}

// 0x7100E2E1A0
void SkeletonUvs::SetAsset(EffectHost* host, const TSharedPtr<UvAsset>* asset, ShaderParamsOfMeshes* params) {
    AssignAsset(&mAsset, asset);
    const SkeletonUvAsset* own = mAsset.mPtr;
    {
        u32 numMoved = own->mNumMoved;
        NewUvParams value(0x5D, 0);
        Resize(&mParams, numMoved, value.Get());
    }
    u32 next = 0;
#pragma nounroll
    for (u64 i = 0; i < params->mCount; ++i) {
        if (own->mIsMoved[i])
            params->mData[i].Add(&mParams.mData[next++]);
    }
}

// 0x7100E2E304
void SkeletonUvs::Reset() {
#pragma nounroll
    for (UvParams *it = mParams.mData, *end = it + mParams.mCount; it != end; ++it) {
        NewUvParams value(0x5D, 0);
        *(u64*)&it->mId = *(const u64*)&value.Get()->mId;
        CopyBytes(&it->mPerInstance, &value.Get()->mPerInstance, 0x64);
    }
}

// 0x7100E2E39C
[[gnu::noinline]] void SkeletonUvs::Refresh() {
    const SkeletonUvAsset* asset = mAsset.mPtr;
    u32 nextParams = 0, nextMatrix = 0, nextValue = 0;
    for (s64 mesh = 0; mesh < asset->mNumMeshes; ++mesh) {
        if (!asset->mIsMoved[mesh])
            continue;
        UvParams* params = &mParams.mData[nextParams];
        for (u32 i = 0; i < UvParams::kNumMatrices; ++i) {
            u32 used = asset->mUsed[nextMatrix + i];
            if (!used)
                continue;
            f32 moveU = 0.0f, moveV = 0.0f, scaleU = 1.0f, scaleV = 1.0f, angle = 0.0f;
            if (const PoseValues* pose = mPose) {
                if (used & SkeletonUvAsset::kMoveU)
                    moveU = pose->mValues[asset->mIndices[nextValue++]];
                if (used & SkeletonUvAsset::kMoveV)
                    moveV = pose->mValues[asset->mIndices[nextValue++]];
                if (used & SkeletonUvAsset::kScaleU)
                    scaleU = pose->mValues[asset->mIndices[nextValue++]];
                if (used & SkeletonUvAsset::kScaleV)
                    scaleV = pose->mValues[asset->mIndices[nextValue++]];
                if (used & SkeletonUvAsset::kAngle)
                    angle = pose->mValues[asset->mIndices[nextValue++]];
            }
            MakeUvMatrix(&params->mMatrices[i], moveU, moveV, scaleU, scaleV, angle);
        }
        nextParams++;
        nextMatrix += UvParams::kNumMatrices;
    }
}

// 0x7100E2E398
void SkeletonUvs::Update(SceneClock* clock, f32 dt) {
    Refresh();
}

extern u8 vt_SkeletonUvs[] __asm__("g_71017B0908");  // 0x71017B0908

// 0x7100E2EA4C
[[gnu::noinline]] void Construct(const PoseValues** self) {
    *self = nullptr;
}

// 0x7100E2E048
[[gnu::noinline]] void Construct(SkeletonUvs* self) {
    Construct(self, ModelEffect::kSkeletonUvs);
    *(const void**)self = vt_SkeletonUvs;
    new (&self->mAsset) TSharedPtr<SkeletonUvAsset>();
    ConstructList(&self->mParams);
    self->mUnk228 = -1;
    Construct(&self->mPose);
}

struct OwnedSkeletonUvs {
    explicit OwnedSkeletonUvs(SkeletonUvs* effect) : mPtr(effect) {}
    ~OwnedSkeletonUvs();  // so the function gets the place for its result
    SkeletonUvs* mPtr;
};

// 0x7100E2E004
OwnedSkeletonUvs MakeSkeletonUvs() {
    SkeletonUvs* effect = (SkeletonUvs*)operator new(sizeof(SkeletonUvs), "NA(0)", nullptr, 0, 4);
    Construct(effect);
    return OwnedSkeletonUvs(effect);
}
