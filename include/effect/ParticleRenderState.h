#pragma once
// What is drawn of a particle effect (effect/ParticleSystem.h) in a frame. The effect fills one in every frame, and
// it is
// counted, so that the last one can still be drawn meanwhile; an effect keeps its old ones to use them again.
// CParticleDynamicRenderState is its original name (from the tag of the arrays in Fn_71001D4820), the others are
// guesses.
#include "effect/ParticleSystem.h"
#include "render/MaterialParams.h"
#include "util/Heap.h"

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");            // 0x71000FBF14
void* operator new[](size_t size, const char* tag, void* heap);

// {count, capacity, data} in the game's own memory
template <class T>
struct GameArray {
    [[gnu::always_inline]] void Reserve(s32 capacity) {
        if (mCapacity >= (u32)capacity)
            return;
        T* fresh = (T*)AllocGameMemory(capacity * (s32)sizeof(T), 1, 0xF, nullptr);
        T* old = mData;
        for (s64 i = 0, n = (s32)mCount; i < n; ++i)
            fresh[i] = old[i];
        FreeGameMemory(old);
        mData = fresh;
        mCapacity = capacity;
    }

    u32 mCount;
    u32 mCapacity;
    T* mData;
};

// the same on the heap
template <class T>
struct HeapGameArray : GameArray<T> {
    [[gnu::always_inline]] void ReserveOnHeap(s32 capacity) {
        T* fresh = (T*)operator new[]((s64)capacity * sizeof(T), "NA(0)", nullptr);
        T* old = this->mData;
        for (s64 i = 0, n = (s32)this->mCount; i < n; ++i)
            fresh[i] = old[i];
        if (this->mData)
            HeapFree(this->mData);
        this->mData = fresh;
        this->mCapacity = capacity;
    }
};

// --- the trail of a swoosh ---

// values of a point for drawing, SwooshDesc::mVectorRefs
struct PointVectors {
    u32 mCount;
    Vec3 mVectors[20];
};
static_assert(sizeof(PointVectors) == 0xF4);

struct SwooshRenderData {
    GameArray<SwooshPoint> mPoints;    // 0x00, the ring
    GameArray<PointVectors> mVectors;  // 0x10
    HeapGameArray<f32> mSizes;         // 0x20, one for each living point, or none
    f32 mSize;                         // 0x30, of all points
    s32 mHead;                         // 0x34
    s32 mNumAlive;                     // 0x38
    bool mIsReversed;                  // 0x3C
    f32 mTextureStart;                 // 0x40
    f32 mTextureEnd;                   // 0x44
    s32 mTextureLength;                // 0x48, in points, 0: the whole trail
    f32 mLooseHeadRest;                // 0x4C, what the newest point has still to go, as a share
    f32 mHeadStretch;                  // 0x50, by how much the ends were moved, in distances of points
    f32 mTailStretch;                  // 0x54
    f32 mColor[4];                     // 0x58
    struct {
        Vec3 mMin;
        Vec3 mMax;
        f32 mUnk18;
    } mBox;        // 0x68
    bool mHasBox;  // 0x84
};
static_assert(sizeof(SwooshRenderData) == 0x88);

// --- the state ---

struct NodeOffset {
    u64 mValue[3];  // only copied
};

// where the effect is, and where its particles come from in it
struct EffectPlacement {
    Quat mRotation;         // 0x00
    Vec3 mScale;            // 0x10
    Vec3 mTranslation;      // 0x1C
    Vec3 mInverseScale;     // 0x28
    Quat mEmitRotation;     // 0x34
    Vec3 mEmitScale;        // 0x44
    Vec3 mEmitTranslation;  // 0x50
};
static_assert(sizeof(EffectPlacement) == 0x5C);

struct ElectricRenderData;  // effect/ElectricSystem.h

// a plain particle for drawing
struct DrawnParticle {
    Vec3 mPos;      // 0x00
    f32 mColor[4];  // 0x0C, not drawn without the last one
    f32 mSize;      // 0x1C
    u8 _20[4];
    f32 mUnk24[12];  // 0x24, goes into the vertex as it is: three axes?
    u8 _54[4];
};
static_assert(sizeof(DrawnParticle) == 0x58);

struct TextureOffset {
    f32 mU, mV;
    u8 _08[4];
};

struct ParticleRenderState {
    // Takes over data that was made for it
    [[gnu::always_inline]] void SetSwoosh(SwooshRenderData* data) {
        SwooshRenderData* old = mSwoosh;
        if (old == data)
            return;
        mSwoosh = data;
        if (old) {
            if (old->mSizes.mData)
                HeapFree(old->mSizes.mData);
            FreeGameMemory(old->mVectors.mData);
            FreeGameMemory(old->mPoints.mData);
            FreeGameMemory(old);
        }
    }
    [[gnu::always_inline]] void SetParams(MaterialParams* params) {
        MaterialParams* old = mParams;
        if (old == params)
            return;
        mParams = params;
        if (old) {
            old->DeleteOwned();
            if (void* rows = old->mRows.mData) {
                old->mRows.mData = nullptr;
                FreeGameMemory(rows);
            }
            if (void* records = old->mRecords.mData) {
                old->mRecords.mData = nullptr;
                FreeGameMemory(records);
            }
            FreeGameMemory(old);
        }
    }

    [[gnu::always_inline]] void SetPlacement(ParticleSystem* self) {
        const SystemDesc* desc = self->mBaseDesc;
        const Vec3 scale = *self->GetVec3(desc->mScale);
        const Vec3 translation = *self->GetVec3(desc->mTranslation);
        mPlacement.mRotation = *(const Quat*)desc->mRotation.In(self->mValues);
        mPlacement.mScale = scale;
        mPlacement.mTranslation = translation;
        mPlacement.mInverseScale = {FastRecip(scale.x), FastRecip(scale.y), FastRecip(scale.z)};
        desc = self->mBaseDesc;
        const Vec3 emitTranslation = *self->GetVec3(desc->mEmitTranslation);
        mPlacement.mEmitRotation = *(const Quat*)desc->mEmitRotation.In(self->mValues);
        mPlacement.mEmitScale = {1.0f, 1.0f, 1.0f};
        mPlacement.mEmitTranslation = emitTranslation;
        mDepth = self->mBaseDesc->GetDepth() + self->mDepthOffset;
        mUnkDC = self->mUnkB4 + self->mUnkB8;
        u8 layer = self->mLayer & 3;
        if (!layer)
            layer = self->mBaseDesc->mLayer & 3;
        mLayer = layer;
    }

    s32 mRefCount;  // 0x00
    u8 _04[4];
    u8 _08[8];
    s16* mOrder;  // 0x10, of the particles
    u8 _18[8];
    DrawnParticle* mParticles;  // 0x20
    s32 mNumParticles;          // 0x28
    u8 _2C[4];
    SwooshRenderData* mSwoosh;       // 0x30
    ElectricRenderData* mElectric;   // 0x38
    MaterialParams* mParams;         // 0x40
    TextureOffset* mTextureOffsets;  // 0x48, the last one is for all particles after it
    s32 mNumTextureOffsets;          // 0x50
    u8 _54[4];
    EffectPlacement mPlacement;  // 0x58
    Vec3 mSortAxis;              // 0xB4, with ParticleMaterial::kHasSortAxis
    NodeOffset mOffset;          // 0xC0
    f32 mDepth;                  // 0xD8
    f32 mUnkDC;                  // 0xDC
    u8 mLayer;                   // 0xE0
    f32 mAlpha;                  // 0xE4
    s16 mMaxParticles;           // 0xE8
};
static_assert(__builtin_offsetof(ParticleRenderState, mPlacement) == 0x58);
static_assert(__builtin_offsetof(ParticleRenderState, mOffset) == 0xC0);
static_assert(sizeof(ParticleRenderState) == 0xF0);
using CParticleDynamicRenderState = ParticleRenderState;

void DestroyRenderState(ParticleRenderState* state) __asm__("Fn_71000FBD68");  // 0x71000FBD68

[[gnu::always_inline]] inline void AssignRenderState(ParticleRenderState** slot, ParticleRenderState* state) {
    ParticleRenderState* old = *slot;
    if (old == state)
        return;
    if (old && __atomic_sub_fetch(&old->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0) {
        DestroyRenderState(old);  // cold
        FreeGameMemory(old);      // cold
    }
    *slot = state;
    if (state)
        __atomic_fetch_add(&state->mRefCount, 1, __ATOMIC_ACQ_REL);
}

// The state is drawn from now on
[[gnu::always_inline]] inline void ShowRenderState(ParticleSystem* self, ParticleRenderState* state) {
    AssignRenderState(&self->mLastRenderState, self->mRenderState);
    AssignRenderState(&self->mRenderState, state);
    ParticleNode* node = self->mNode;
    self->mIsChanged = false;
    AssignRenderState(&node->mState, self->mRenderState);
}
