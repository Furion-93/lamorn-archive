// A frame of the plain particles (effect/ParticleSystem.h). Every particle gets its age and its values, moves with
// the effect if it has to, and is moved by its movers, one after the other; then its size, rotation and colour are
// worked out. It ends when its time is over or when a mover says so, and where particles ended is handed on, in the
// space around the effect. At last the listeners see all particles. Names are guesses.
// Status M: tools/synth/FnC62D0.py, equiv.py --real --no-step-in REAL-EQUAL (91 % / 90 %).
#include "effect/ParticleSystem.h"
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"

// {count, capacity, data}, given by the owner of the effect
struct PositionArray {
    [[gnu::always_inline]] void Reallocate(s64 capacity) {
        Vec3* fresh = (Vec3*)HeapAllocArray(capacity * sizeof(Vec3));
        for (s64 i = 0; i < mCount; i++)
            fresh[i] = mData[i];
        HeapFree(mData);
        mData = fresh;
        mCapacity = (s32)capacity;
    }
    [[gnu::always_inline]] void Add(const Vec3& pos) {
        s64 needed = (s64)mCount + 1;
        if ((u64)needed > (u64)mCapacity)
            Reallocate(needed);
        s32 capacity = mCapacity;
        if (mCount >= capacity) {
            s32 grown = DoubledCapacity(capacity);
            if ((u32)capacity < (u32)grown)
                Reallocate(grown);
        }
        mData[mCount++] = pos;
    }

    s32 mCount;
    s32 mCapacity;
    Vec3* mData;
};

void UpdateParticles(ParticleGenerator* self, GraphContext* ctx) __asm__("Fn_71000C62D0");

namespace {

using namespace particle;

#define INLINE [[gnu::always_inline]] inline

// the age of the particle that the values are worked out for now
INLINE void SetParticle(GraphContext* ctx, Particle* particle, s32 age) {
    LifeProgress& progress = ctx->mPartAge;
    s32 life = particle->mEndFrame - particle->mStartFrame;
    f32 subFrame = ctx->mSubFrame;
    u32 stepMode = ctx->mSystem->mBaseDesc->mStepMode;
    ctx->mTables[5] = (f32*)particle;
    progress.mFrame = age;
    progress.mLife = life;
    progress.mLifeF = (f32)life;
    f32 percent;
    if (life == LifeProgress::kEndless) {
        progress.mShare = 0.0f;
        percent = 0.0f;
    } else {
        f32 length = life ? (f32)life : 1.0f;
        f32 share = Clamp01(((stepMode == SystemDesc::kWholeFrames ? 0.0f : subFrame) + (f32)age) * FastRecip(length));
        progress.mShare = share;
        percent = share * 100.0f;
    }
    SetPercent(&progress, percent);
}

INLINE void WriteParticleValues(ParticleGenerator* self, GraphContext* ctx, s32 index, s32 age) {
    ValueWriters* writers = self->mDesc->mParticleWriters;
    if (!writers)
        return;
    f32* values = self->mParticleValues + writers->mStride * index;
    ctx->mTables[2] = values;
    if (self->mState & ParticleSystem::kWritesParticleValues) {
        for (s64 i = 0; i < writers->mCount; i++)
            writers->mItems[i].Write(ctx, age, values);
    }
}

INLINE void SetLook(ParticleGenerator* self, GraphContext* ctx, Particle* particle, s32 age) {
    if (GraphNode* node = self->mDesc->mSizeX)
        node->Evaluate(ctx, age, &particle->mSizeX);
    if (GraphNode* node = self->mDesc->mSizeY)
        node->Evaluate(ctx, age, &particle->mSizeY);
    else
        particle->mSizeY = particle->mSizeX;
    if (GraphNode* node = self->mDesc->mRotation)
        node->Evaluate(ctx, age, &particle->mRotation);
    if (GraphNode* node = self->mColorNode)
        node->EvaluateColor(ctx, age, particle->mColor);
}

INLINE Vec3 Transform(const Quat& q, const Vec3& scale, const Vec3& translation, const Vec3& v) {
    f32 y = scale.y * v.y;
    f32 x = scale.x * v.x;
    f32 z = scale.z * v.z;
    f32 a = q.x * x + y * q.y + q.z * z;
    f32 b = q.w * x + z * q.y - y * q.z;
    f32 c = q.w * y + x * q.z - z * q.x;
    f32 d = q.w * z + y * q.x - x * q.y;
    f32 rx = b * q.w + q.x * a - c * q.z + q.y * d;
    f32 ry = c * q.w + q.y * a - d * q.x + q.z * b;
    f32 rz = d * q.w + q.z * a - b * q.y + q.x * c;
    return {translation.x + rx, translation.y + ry, translation.z + rz};
}

// from the space of the effect to the one around it
INLINE void TransformEnded(ParticleGenerator* self, const EndedParticles& ended) {
    const Quat& q = *(const Quat*)self->mBaseDesc->mRotation.In(self->mValues);
    const Vec3& scale = *self->GetVec3(self->mBaseDesc->mScale);
    const Vec3& translation = *self->GetVec3(self->mBaseDesc->mTranslation);
    if (q.w == 1.0f && q.x == 0.0f && q.y == 0.0f && q.z == 0.0f && scale.x == 1.0f && scale.y == 1.0f &&
        scale.z == 1.0f && translation.x == 0.0f && translation.y == 0.0f && translation.z == 0.0f)
        return;
    for (s32 i = 0; i < ended.mCount; i++)
        ended.mPositions[i] = Transform(q, scale, translation, ended.mPositions[i]);
}

}  // namespace

// 0x71000C62D0
void UpdateParticles(ParticleGenerator* self, GraphContext* ctx) {
    ctx->mTables[2] = self->mParticleValues;
    PositionArray* ownersArray = nullptr;
    if (EffectHost* host = ctx->GetHost()) {
        if (host->mArgs)
            ownersArray = (PositionArray*)host->mArgs->mEndedParticles;
    }
    bool hasA = false, hasB = false, hasC = false;
    if (ParticleEndDesc* end = self->mDesc->mEnd) {
        hasA = end->mCountA != 0;
        hasB = end->mCountB != 0;
        hasC = end->mHasC;
    }
    EndedParticles ended = {nullptr, 0};
    if (hasB || hasA || hasC) {
        s32 n = self->mNumParticles;
        ended.mPositions =
            (Vec3*)__builtin_alloca((s64)(n < EndedParticles::kMax ? n : EndedParticles::kMax) * sizeof(Vec3));
    }

    Vec3 movement = {0.0f, 0.0f, 0.0f};
    bool hasMovement = self->mHasMovement && self->mDesc->MovesParticles() && ctx->mIsFirstStep;
    if (hasMovement)
        movement = GetScaledMovement(self);

    if (self->mNumParticles <= 0) {
        self->mFlags &= ~ParticleGenerator::kHasEndedParticles;
        return;
    }
    for (s32 i = 0; i < self->mNumParticles;) {
        Particle* particle = &self->mParticles[i];
        s32 now = self->mFrame;
        if (particle->mEndFrame <= now) {
            ended.Add(particle->mPos);
            RemoveParticle(self, particle, i);
            continue;
        }
        s32 age = now - particle->mStartFrame;
        SetParticle(ctx, particle, age);
        WriteParticleValues(self, ctx, i, age);
        particle->mLastPos = particle->mPos;
        if (hasMovement) {
            particle->mLastPos = movement + particle->mLastPos;
            particle->mPos = movement + particle->mPos;
        }
        ParticleMoveState* state = self->mMoveState;
        ParticleMover* mover = *self->mDesc->mMovers;
        do {
            mover = mover->mMove(ctx, mover, state, particle);
        } while (mover);
        if (state->mEndsParticle) {
            if (ownersArray)
                ownersArray->Add(particle->mPos);
            ended.Add(particle->mPos);
            RemoveParticle(self, particle, i);
            continue;
        }
        SetLook(self, ctx, particle, age);
        i++;
    }
    self->mFlags &= ~ParticleGenerator::kHasEndedParticles;

    if (ended.mCount) {
        TransformEnded(self, ended);
        u8 kinds = (hasB ? EndedParticles::kKindB : 0) | (hasA ? EndedParticles::kKindA : 0) |
                   (hasC ? EndedParticles::kKindC : 0);
        PositionSpan span = {ended.mPositions, ended.mCount};
        ParticlesEndedAt(self, ctx, &kinds, &span);
    }
    if (self->mNumParticles < 1)
        return;
    ParticleListenerNode* end = self->mListenersEnd;
    for (ParticleListenerNode* node = self->mListeners; node != end; node = node->mNext) {
        ParticleListener* listener = node->mListener;
        if (listener->WantsParticles()) {
            Particle* first = self->mParticles;
            listener->SetParticles(self->mNumParticles, sizeof(Particle), &first->mEndFrame, &first->mLastPos,
                                   &first->mPos, &first->mVelocity, first->mColor, &first->mSizeX, &first->mRotation);
        }
    }
}

#undef INLINE
