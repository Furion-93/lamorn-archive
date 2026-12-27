// A frame of a swoosh (effect/ParticleSystem.h): its step (EmitterStepE0885C.cpp) and then what is drawn of it. This
// goes into a CParticleDynamicRenderState that nothing uses at the moment, or a new one: a copy of the points, whose
// two ends are moved so that the trail does not jump from frame to frame, the values of the points, the part of the
// texture and the placement. Names are guesses except for the one of that class.
#include <arm_neon.h>

#include "effect/ParticleRenderState.h"
#include "effect/ParticleSystem.h"
#include "util/Heap.h"

extern const u8 kContextVtbl[] __asm__("g_7101788140");     // 0x7101788140
extern const f64 kSecondsPerTick __asm__("g_71013BF338");   // 0x71013BF338, 1 / 60
extern const f32 kDefaultColor[4] __asm__("g_71013CE4C0");  // 0x71013CE4C0, {0, 0, 0, 1}
extern const NodeOffset kNoOffset __asm__("g_71013C2E88");  // 0x71013C2E88, zeros

struct EffectOwnerRef {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool HasValue();  // 0x28

    u8 _08[0x58 - 8];
    u64 mValue;  // 0x58
};

struct EffectHandler {
    void* mUnk00;
    void (EffectHandler::*mAfterStep)(GraphContext* ctx);  // 0x08
    struct {
        u64 mHas;
        NodeOffset mValue;
    }* mOffset;  // 0x18
};

f32 GetViewDistance(Swoosh* self, GraphContext* ctx) __asm__("Fn_7100DEAB18");  // 0x7100DEAB18
void StepSwoosh(Swoosh* self, GraphContext* ctx,
                f64 dt) __asm__("_Z17StepEmitterE0885CP13EmitterE0885CP15EmitStateE0885Cd");      // 0x7100E0885C
void AddRenderState(RenderStateList* list, ParticleRenderState* state) __asm__("Fn_71001D4820");  // 0x71001D4820
void ReservePoints(GameArray<SwooshPoint>* array, s64 count) __asm__("Fn_7100B8C138");            // 0x7100B8C138
void ReserveVectors(GameArray<PointVectors>* array, s64 count) __asm__("Fn_7100B8C1E0");          // 0x7100B8C1E0
void CopyPoints(SwooshPoint* dst, const SwooshPoint* src, u64 size) __asm__("_Z10InitD33B40P9ObjD33B40mmf");  // memcpy
void GatherSwooshParams(MaterialParams* out, GraphContext* ctx, s32 count, f32* pointValues, void* init, void* rows,
                        void* records) __asm__("_Z10Init2A7A40P9Obj2A7A40PhmmS1_S1_S1_");  // 0x71002A7A40

u32 UpdateSwoosh(Swoosh* self, f64 dt) __asm__("fn_7100E0AC10");

namespace {

using namespace particle;

#define INLINE [[gnu::always_inline]] inline

INLINE f32 LengthSq(const Vec3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }
INLINE f32 AtLeast0(f32 x) { return x < 0.0f ? 0.0f : x; }
// p + (q - p) * t
INLINE void MoveTowards(Vec3* p, const Vec3& q, f32 t) {
    f32 dx = q.x - p->x, dy = q.y - p->y, dz = q.z - p->z;
    dy = t * dy;
    dx = t * dx;
    dz = t * dz;
    p->x = p->x + dx;
    p->y = p->y + dy;
    p->z = p->z + dz;
}

INLINE bool EmitsByDistance(const Swoosh* self) { return self->mDesc->GetFlags() & SwooshDesc::kEmitsByDistance; }
INLINE bool TextureStaysAtPoints(const Swoosh* self) {
    return self->mDesc->GetFlags() & SwooshDesc::kTextureStaysAtPoints;
}

// the place in the ring before the oldest point
INLINE s32 BeforeOldest(const Swoosh* self) {
    s32 i = self->mHead - self->mNumAlive;
    return i + (i < -1 ? self->mNumPoints : 0);
}

INLINE void InitContext(GraphContext* ctx, Swoosh* self) {
    ctx->mVtbl = kContextVtbl;
    ctx->mSystem = self;
    ctx->mSeed = &self->mSeed;
    ctx->mTables[0] = self->mValues;
    ctx->mTables[1] = (f32*)self->mHost;
    for (s32 i = 2; i < 7; i++)
        ctx->mTables[i] = nullptr;
    ctx->mSource = 0;
    ctx->mSubFrame = 0.0f;
    ctx->mStep = 1.0f;
    ctx->mIsWholeFrame = true;
    ctx->mIsFirstStep = true;
    __builtin_memset(&ctx->mAge, 0, 3 * sizeof(LifeProgress));
    ctx->mCounts = nullptr;
    ctx->mUnkB8 = 0;
}

// the newest point is the current one, and the life of a point is as long as the swoosh
INLINE void SetFirstPoint(GraphContext* ctx, const Swoosh* self) {
    LifeProgress& age = ctx->mPartAge;
    s32 life = self->mCapacity - 1;
    age.mFrame = 0;
    age.mLife = life;
    ctx->mTables[5] = nullptr;
    age.mLifeF = (f32)life;
    f32 percent;
    if (life == LifeProgress::kEndless) {
        age.mShare = 0.0f;  // cold
        percent = 0.0f;
    } else {
        f32 frame = ctx->mSubFrame + 0.0f;
        f32 length = life != 0 ? (f32)life : 1.0f;
        f32 share = Clamp01((ctx->mSystem->mBaseDesc->mStepMode == 1 ? 0.0f : frame) * FastRecip(length));
        age.mShare = share;
        percent = share * 100.0f;
    }
    SetPercent(&age, percent);
}

// The first state in the list that only the list has; it goes to the end of the list. Null if all are in use.
INLINE ParticleRenderState* TakeUnusedState(RenderStateList* list) {
    s16 count = list->mCount;
    ParticleRenderState** items = list->mItems;
    s64 i = 0;
    for (; i < count; ++i) {
        if (items[i]->mRefCount == 1)
            break;
    }
    if (i >= count)
        return nullptr;
    ParticleRenderState* state = items[i];
    s32 last = count - 1;
    for (s64 j = i; j < last; ++j)
        list->mItems[j] = list->mItems[j + 1];
    list->mItems[last] = state;
    return state;
}

INLINE ParticleRenderState* AddNewState(Swoosh* self) {
    ParticleRenderState* state = (ParticleRenderState*)AllocGameMemory(sizeof(ParticleRenderState), 1, 0xF, nullptr);
    state->mRefCount = 0;
    __builtin_memset(state->_08, 0, __builtin_offsetof(ParticleRenderState, mPlacement) - 8);
    state->mPlacement.mInverseScale = {0.0f, 0.0f, 0.0f};
    __builtin_memset(
        &state->mSortAxis, 0,
        __builtin_offsetof(ParticleRenderState, mLayer) - __builtin_offsetof(ParticleRenderState, mSortAxis));
    state->mLayer = 1;
    state->mAlpha = 0.0f;
    state->mMaxParticles = 1;

    SwooshRenderData* data = (SwooshRenderData*)AllocGameMemory(sizeof(SwooshRenderData), 1, 0xF, nullptr);
    data->mPoints = {0, 0, nullptr};
    data->mVectors = {0, 0, nullptr};
    data->mSizes = {0, 0, nullptr};
    data->mSize = 1.0f;
    data->mHead = -1;
    data->mNumAlive = 0;
    data->mIsReversed = false;
    data->mTextureStart = 0.0f;
    data->mTextureEnd = 0.0f;
    data->mTextureLength = 0;
    data->mLooseHeadRest = 0.0f;
    data->mHeadStretch = 0.0f;
    data->mTailStretch = 0.0f;
    __builtin_memcpy(data->mColor, kDefaultColor, sizeof(data->mColor));
    data->mHasBox = false;
    state->SetSwoosh(data);
    data->mPoints.Reserve(self->mCapacity);
    data->mVectors.Reserve(self->mCapacity);

    MaterialParams* params = (MaterialParams*)AllocGameMemory(sizeof(MaterialParams), 1, 0xF, nullptr);
    params->mRecords = {nullptr, 0, 0};
    params->mRows = {nullptr, 0, 0};
    params->mOwned = nullptr;
    params->mUnk28 = 1;
    params->mUnk30 = 0;
    state->SetParams(params);
    AddRenderState(&self->mRenderStates, state);
    return state;
}

INLINE void Clear(ParticleRenderState* state) {
    state->mSwoosh->mPoints.mCount = 0;
    state->mSwoosh->mVectors.mCount = 0;
    state->mSwoosh->mSizes.mCount = 0;
    if (MaterialParams* params = state->mParams) {
        params->mRecords.mCount = 0;
        params->mRows.mCount = 0;
        params->DeleteOwned();
    }
}

// For kEmitsByDistance, when no points are added any more: the points of the oldest age go one after the other in the
// course of the frame and the next one comes nearer. Returns how many are gone.
INLINE s32 ShortenTailByDistance(Swoosh* self, const GraphContext& ctx, SwooshRenderData* data) {
    if ((self->mState & ParticleSystem::kEmits) || ctx.mIsWholeFrame)
        return 0;
    s32 head = self->mHead;
    s32 oldest = BeforeOldest(self) + 1;
    s32 capacity = self->mCapacity;
    s32 lastAge = capacity - 1;
    SwooshPoint* points = data->mPoints.mData;
    if (points[oldest].mAge != lastAge || oldest == head)
        return 0;
    s32 count = 0;
    s32 i = oldest;
    do {
        i = WrapIndex(i + 1, capacity);
        count++;
    } while (head != i && points[i].mAge == lastAge);
    f32 timePerPoint = FastRecip((f32)count);
    f32 time = ctx.mSubFrame;
    s32 removed = 0;
    i = oldest;
    while (!(time < timePerPoint)) {
        points[i].mIsAlive = false;
        i = WrapIndex(i + 1, self->mCapacity);
        time = time - timePerPoint;
        removed++;
    }
    if (time > 0.0f) {
        f32 share = time * FastRecip(timePerPoint);
        MoveTowards(&points[i].mPos, points[WrapIndex(i + 1, self->mCapacity)].mPos, share);
        data->mTailStretch = data->mTailStretch - share;
        if (self->mNumAlive - removed == 2)
            data->mTailStretch = share * (self->mWaySincePoint / self->mPointDistance);
    }
    return removed;
}

// The texture stays at the points: the head goes to where the effect is, and the tail of a full trail comes nearer.
// Returns the way of the head as a share of the distance of the last two points.
INLINE f32 StretchHead(Swoosh* self, SwooshRenderData* data, f32 length) {
    s32 head = self->mHead;
    s32 before = WrapIndex(head - 1, self->mCapacity);
    SwooshPoint* points = data->mPoints.mData;
    f32 stretch = 0.0f;
    if (points[before].mIsAlive && points[head].mIsAlive) {
        Vec3 way = points[head].mPos - points[before].mPos;
        f32 lengthSq = LengthSq(way);
        points[head].mPos = self->mEmitPos;
        if (lengthSq > 0.0f) {
            f32 lastLength = lengthSq * FastRsqrt(lengthSq);
            if (lastLength > 0.0f) {
                stretch = length / lastLength;
                data->mHeadStretch = -stretch;
            }
        }
    }
    if (self->mNumAlive == self->mCapacity && (self->mState & ParticleSystem::kEmits)) {
        s32 oldest = BeforeOldest(self) + 1;
        s32 next = WrapIndex(oldest + 1, self->mCapacity);
        f32 subFrame = self->mEmitSubFrame;
        if (points[oldest].mIsAlive && points[next].mIsAlive) {
            MoveTowards(&points[oldest].mPos, points[next].mPos, subFrame);
            data->mTailStretch = -subFrame;
        }
    }
    return stretch;
}

// Else every point moves towards the next one, and the head goes to where the effect is. Returns the part of the
// frame for FillTexture; it is always 0, since the flag is not set here.
INLINE f32 MovePointsOn(Swoosh* self, SwooshRenderData* data) {
    s32 beforeOldest = BeforeOldest(self);
    s32 i = beforeOldest + 1;
    s32 next = WrapIndex(beforeOldest + 2, self->mCapacity);
    if (self->mNumAlive < self->mCapacity && (self->mState & ParticleSystem::kEmits)) {
        // the oldest one stays while the trail grows
        if (self->mPoints[i].mIsAlive && self->mPoints[next].mIsAlive)
            data->mTailStretch = self->mEmitSubFrame;
        i = next;
        next = WrapIndex(next + 1, self->mCapacity);
    }
    while (i != self->mHead) {
        const SwooshPoint* points = self->mPoints;
        if (points[i].mIsAlive && points[next].mIsAlive) {
            f32 subFrame = self->mEmitSubFrame;
            Vec3& pos = data->mPoints.mData[i].mPos;
            f32 dx = (points[next].mPos.x - points[i].mPos.x) * subFrame;
            f32 dy = (points[next].mPos.y - points[i].mPos.y) * subFrame;
            f32 dz = (points[next].mPos.z - points[i].mPos.z) * subFrame;
            pos.x = dx + pos.x;
            pos.y = dy + pos.y;
            pos.z = dz + pos.z;
        }
        i = next;
        next = WrapIndex(next + 1, self->mCapacity);
    }
    data->mPoints.mData[i].mPos = self->mEmitPos;
    return TextureStaysAtPoints(self) ? self->mEmitSubFrame : 0.0f;
}

// Returns what MovePointsOn does
INLINE f32 SmoothEnds(Swoosh* self, const GraphContext& ctx, SwooshRenderData* data) {
    if (!(self->mState & ParticleSystem::kEmits) && self->mHasMovement && self->mDesc->MovesParticles()) {
        Vec3 movement = GetScaledMovement(self);
        self->mEmitPos.x = movement.x + self->mEmitPos.x;
        self->mEmitPos.y = movement.y + self->mEmitPos.y;
        self->mEmitPos.z = movement.z + self->mEmitPos.z;
    }
    Vec3 way = self->mEmitPos - self->mPoints[self->mHead].mPos;
    f32 stretch = 0.0f;
    f32 headSubFrame = 0.0f;
    f32 lengthSq = LengthSq(way);
    f32 length = lengthSq <= 0.0f ? 0.0f : lengthSq * FastRsqrt(lengthSq);
    if (!(length <= 0.0f)) {
        if (TextureStaysAtPoints(self))
            stretch = StretchHead(self, data, length);
        else
            headSubFrame = MovePointsOn(self, data);
    }
    if (!(self->mState & ParticleSystem::kEmits) && !ctx.mIsWholeFrame) {
        // the tail follows although no points are added
        s32 beforeOldest = BeforeOldest(self);
        s32 oldest = beforeOldest + 1;
        s32 next = WrapIndex(beforeOldest + 2, self->mCapacity);
        f32 subFrame = ctx.mSubFrame;
        SwooshPoint* points = data->mPoints.mData;
        MoveTowards(&points[oldest].mPos, points[next].mPos, subFrame);
        data->mTailStretch = data->mTailStretch - subFrame;
        if (TextureStaysAtPoints(self) && self->mNumAlive == 2)
            data->mTailStretch = (stretch + 1.0f) * data->mTailStretch;
    }
    return headSubFrame;
}

INLINE void FillVectors(Swoosh* self, SwooshRenderData* data) {
    const ValueRefList* refs = self->mDesc->mVectorRefs;
    if (!refs)
        return;
    s32 stride = self->mDesc->mParticleWriters ? self->mDesc->mParticleWriters->mStride : 0;
    s32 count = refs->mCount;
    s32 numAlive = self->mNumAlive;
    if (data->mVectors.mCapacity < (u32)numAlive)
        ReserveVectors(&data->mVectors, numAlive);
    data->mVectors.mCount = numAlive;
    s32 out = 0;
    for (s64 i = 0; i != self->mNumPoints; ++i) {
        if (!self->mPoints[i].mIsAlive)
            continue;
        PointVectors* vectors = &data->mVectors.mData[out++];
        vectors->mCount = count;
        for (s64 k = 0; k < refs->mCount; ++k) {
            ValueRef ref = refs->mRefs[k];
            f32* values = ref.IsInFirstTable() ? self->mValues : self->mPointValues + i * stride;
            vectors->mVectors[k] = *ref.Vec3In(values);
        }
    }
}

// one size for all or one for every point
INLINE void FillSizes(Swoosh* self, GraphContext* ctx, SwooshRenderData* data) {
    enum : u32 { kPlaceMask = ValueRef::kIsSet | ValueRef::kTableMask << ValueRef::kTableShift };
    data->mSizes.mCount = 0;
    if ((self->mDesc->mSize.mBits & kPlaceMask) == (ValueRef::kIsSet | 2 << ValueRef::kTableShift)) {
        f32* values = nullptr;
        s64 stride = 0;
        if (ValueWriters* writers = self->mDesc->mParticleWriters) {
            values = self->mPointValues;
            stride = writers->mStride;
        }
        s32 numAlive = self->mNumAlive;
        if (data->mSizes.mCapacity < (u32)numAlive)
            data->mSizes.ReserveOnHeap(numAlive);
        data->mSizes.mCount = numAlive;
        s32 out = 0;
        for (s64 i = 0, n = self->mNumPoints; i != n; ++i, values += stride) {
            ctx->mTables[2] = values;
            if (self->mPoints[i].mIsAlive)
                data->mSizes.mData[out++] = AtLeast0(self->mDesc->mSize.Of(*ctx));
        }
    }
    ValueRef size = self->mDesc->mSize;
    data->mSize = (size.mBits & kPlaceMask) == ValueRef::kIsSet ? AtLeast0(size.Of(*ctx)) : 1.0f;
}

INLINE void FillBox(Swoosh* self, SwooshRenderData* data) {
    const SwooshDesc* desc = self->mDesc;
    if (!desc->mBoxMin.IsSet()) {
        data->mHasBox = false;
        return;
    }
    const f32* min = desc->mBoxMin.In(self->mValues);
    const f32* max = desc->mBoxMax.In(self->mValues);
    data->mBox = {{min[0], min[1], min[2]}, {max[0], max[1], max[2]}, max[3]};
    data->mHasBox = true;
}

INLINE void MoveTexture(SwooshRenderData* data, f32 by) {
    data->mTextureStart = data->mTextureStart - by;
    data->mTextureEnd = data->mTextureEnd - by;
}

// which part of the texture the trail shows
INLINE void FillTexture(Swoosh* self, SwooshRenderData* data, f32 headSubFrame) {
    ValueRef lengthRef = self->mDesc->mTextureLength;
    s32 setLength = lengthRef.IsSet() ? *(s32*)lengthRef.In(self->mValues) : 0;
    data->mTextureLength = setLength;
    data->mTextureStart = 0.0f;
    data->mTextureEnd = 1.0f;
    if (self->mNumAlive < 1)
        return;
    s32 length = setLength;
    if (length <= 0)
        length = self->mNumPoints - 1 > 0 ? self->mNumPoints - 1 : 1;
    if (TextureStaysAtPoints(self)) {
        MoveTexture(data, (f32)(self->mNumEmitted % length) / (f32)length);
        if (headSubFrame > 0.0f)
            MoveTexture(data, headSubFrame * ((data->mTextureEnd - data->mTextureStart) / (f32)length));
    }
    if (self->mMode & Swoosh::kHasLooseHead) {
        f32 rest = 1.0f - self->mWaySincePoint / self->mPointDistance;
        data->mLooseHeadRest = rest;
        if (!TextureStaysAtPoints(self))
            MoveTexture(data, rest * ((data->mTextureEnd - data->mTextureStart) / (f32)length));
    }
}

INLINE void Fill(Swoosh* self, GraphContext* ctx, ParticleRenderState* state) {
    SwooshRenderData* data = state->mSwoosh;
    s32 size = self->mNumPoints;
    if (data->mPoints.mCapacity < (u32)size)
        ReservePoints(&data->mPoints, size);
    data->mPoints.mCount = size;
    CopyPoints(data->mPoints.mData, self->mPoints, (u64)(s64)size * sizeof(SwooshPoint));
    data->mHeadStretch = 0.0f;
    data->mTailStretch = 0.0f;
    s32 removed = 0;
    f32 headSubFrame = 0.0f;
    if (self->mDesc->mSmooths.IsSet() && !self->mDesc->mVelocity && self->mNumAlive >= 2) {
        if (EmitsByDistance(self))
            removed = ShortenTailByDistance(self, *ctx, data);
        else
            headSubFrame = SmoothEnds(self, *ctx, data);
    }
    if (MaterialParams* params = state->mParams) {
        void** programs = self->mDesc->mParamPrograms;
        GatherSwooshParams(params, ctx, size, self->mPointValues, programs[0], programs[1], programs[2]);
    }
    FillVectors(self, data);
    FillSizes(self, ctx, data);
    data->mHead = self->mHead;
    data->mNumAlive = self->mNumAlive - removed;
    data->mIsReversed = (self->mMode & Swoosh::kIsReversed) != 0;
    data->mLooseHeadRest = 0.0f;
    __builtin_memcpy(data->mColor, self->mColor, sizeof(data->mColor));
    FillBox(self, data);
    FillTexture(self, data, headSubFrame);
}

}  // namespace

// M: equiv REAL-EQUAL on tools/synth/EmitterRenderE0AC10.py (77 % / 75 %, 17 of 24 mutants strong); blocks, spills and
// some orders differ
// 0x7100E0AC10
u32 UpdateSwoosh(Swoosh* self, f64 dt) {
    if (self->mCapacity < 2)
        return 0;
    if (self->mDesc->mMaxPoints < 2)
        return 0;
    GraphContext ctx;
    InitContext(&ctx, self);
    self->mContext = &ctx;
    if (EffectOwnerRef* owner = self->Call<0x20, EffectOwnerRef*>()) {
        if (owner->HasValue())
            ctx.mSource = owner->mValue;
    }
    SetAge(&ctx, self->mFrame, self->mLife);
    SetFirstPoint(&ctx, self);

    bool isNear = true;
    if (self->mState & ParticleSystem::kIsStarting) {
        ValueWriters* writers = self->mDesc->mWriters;
        if (writers->mStartCount >= 1) {
            f32* values = self->mValues;
            s32 frame = ctx.mAge.mFrame;
            for (s64 i = 0; i < writers->mStartCount; i++)
                writers->mStartItems[i].Write(&ctx, frame, values);
        }
        if (s32 ticks = self->mDesc->mStartTicks)
            StepSwoosh(self, &ctx, (f64)ticks * kSecondsPerTick);
        self->mState &= ~(u32)ParticleSystem::kIsStarting;
    } else if (self->mMode & Swoosh::kStopsFarAway) {
        f32 distance = GetViewDistance(self, &ctx);
        self->SetIsNear(distance < self->mStopDistance);
        isNear = (self->mMode & Swoosh::kIsNear) != 0;
    }
    if (isNear) {
        StepSwoosh(self, &ctx, dt);
        EffectHandler* handler = self->mHandler;
        (handler->*handler->mAfterStep)(&ctx);
        ParticleRenderState* state = TakeUnusedState(&self->mRenderStates);
        if (!state)
            state = AddNewState(self);
        if (self->IsVisible()) {
            Fill(self, &ctx, state);
            const auto* offset = self->mHandler->mOffset;
            state->mOffset = offset->mHas ? offset->mValue : kNoOffset;
            state->SetPlacement(self);
            if (self->mDesc->mAlpha.IsSet())
                state->mAlpha = self->mDesc->mAlpha.Of(ctx);
            ShowRenderState(self, state);
        } else {
            Clear(state);
            AssignRenderState(&self->mNode->mState, state);
        }
        if (HitTest* test = self->mDesc->mHitTest) {
            bool isHit = false;
            test->Test(&ctx, self->mFrame, &isHit);
            if (isHit)
                self->mState |= ParticleSystem::kIsHit;
        }
        bool isFinished = self->IsFinished();
        self->mState =
            (self->mState & ~(u32)ParticleSystem::kIsFinished) | (isFinished ? ParticleSystem::kIsFinished : 0);
    }
    if (ctx.mSystem)
        ctx.mSystem->mContext = nullptr;
    return 0;
}

#undef INLINE
