// One step of a swoosh (effect/ParticleSystem.h), the trail through the points where its head has been. The time is
// cut into whole frames, in steps of 1/256 frame, faster or slower when the description has a time scale. For each
// frame the values are worked out anew, the head may be turned towards where the effect is now, points are added -
// one per frame, or at equal distances on the way - the old ones go and the others are updated. Names are guesses.
#include <arm_neon.h>

#include "effect/ParticleSystem.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f64 floor(f64);

extern const f32 kSegmentEpsilon;                 // 0x71013BE960, 1e-28
extern const Vec3 kZero __asm__("g_71013BFA7C");  // {0, 0, 0}

static constexpr f64 kStepsPerSecond = 15360.0;  // 60 * 256
static constexpr f32 kNoWay = 1.1920929e-07f;
static constexpr f32 kMinRestOfWay = 0.01f;  // a shorter one gets no point
static constexpr s32 kFramesAfterStop = 900;

struct OptionalVec3 {
    Vec3 mValue;
    bool mHas;  // 0x0C
};

// what GraphContext::mSource points to
struct EffectOwner {
    u8 _00[0x61];
    bool mIsFirstStep;  // 0x61
};

void AddPoint(Swoosh* self, GraphContext* ctx) __asm__("_Z10Init4DBA0CP9Obj4DBA0CPhmffffffff");
void LinkPoints(SwooshPoint* a, SwooshPoint* b) __asm__("_Z10Init4DBFCCP9Obj4DBFCCPh");
void UpdatePoint(Swoosh* self, SwooshPoint* point, s32 age, GraphContext* ctx,
                 OptionalVec3* movement) __asm__("_Z10InitE08424P9ObjE08424PhmS1_S1_");
// turns of the head by more than 30 degrees become smaller
f32 DampTurn(Swoosh* self, Vec3* pos, f32 yaw, f32 pitch) __asm__("_Z9GetE0A5B8P9ObjE0A5B8Phff");

void StepSwoosh(Swoosh* self, GraphContext* ctx,
                f64 dt) __asm__("_Z17StepEmitterE0885CP13EmitterE0885CP15EmitStateE0885Cd");  // 0x7100E0885C

namespace {

using namespace particle;

#define INLINE [[gnu::always_inline]] inline

INLINE f32 AtLeast0(f32 x) { return 0.0f - x >= 0.0f ? 0.0f : x; }
INLINE f32 ClampCos(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
INLINE f32 LengthSq(const Vec3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }
INLINE f32 Length(const Vec3& v) { return FastSqrt(LengthSq(v)); }
INLINE bool IsFiniteValue(f32 x) { return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0; }
INLINE bool CanNormalize(const Vec3& v) {
    return IsFiniteValue(v.x) && IsFiniteValue(v.y) && IsFiniteValue(v.z) &&
           !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
INLINE Vec3 Normalized(const Vec3& v) {
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    sq = vpadd_f32(sq, sq);
    float32x2_t r = vrsqrte_f32(sq);
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
    q = vmulxq_lane_f32(q, r, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}
INLINE Vec3 Cross(const Vec3& u, const Vec3& v) {
    return {u.y * v.z - v.y * u.z, u.z * v.x - v.z * u.x, u.x * v.y - v.x * u.y};
}

INLINE bool EmitsByDistance(const Swoosh* self) { return self->mDesc->GetFlags() & SwooshDesc::kEmitsByDistance; }
INLINE bool IsEmittingNow(const Swoosh* self) {
    return (self->mState & ParticleSystem::kEmits) && self->mFrame < self->mLife;
}

// Where the head is instead of where the effect is, when it is turned
struct TurnedHead {
    bool mHas;
    Vec3 mPos;
    Vec3 mMovement;
};

// place and movement of the head in the table of values, which are changed for a while
struct SavedHead {
    Vec3 mPos;
    Vec3 mMovement;
};
INLINE SavedHead SaveHead(Swoosh* self) {
    const SwooshDesc* desc = self->mDesc;
    SavedHead saved;
    saved.mPos = *self->GetVec3(self->mBaseDesc->mEmitTranslation);
    saved.mMovement = desc->mHeadMovement.IsSet() ? *self->GetVec3(desc->mHeadMovement) : kZero;
    return saved;
}
INLINE void RestoreHead(Swoosh* self, const SavedHead& saved) {
    *self->GetVec3(self->mDesc->mEmitTranslation) = saved.mPos;
    if (self->mDesc->mHeadMovement.IsSet())
        *self->GetVec3(self->mDesc->mHeadMovement) = saved.mMovement;
}
INLINE void UseTurnedHead(Swoosh* self, const TurnedHead& turned) {
    *self->GetVec3(self->mDesc->mEmitTranslation) = turned.mPos;
    if (self->mDesc->mHeadMovement.IsSet()) {
        *self->GetVec3(self->mDesc->mHeadMovement) = turned.mMovement;
        *self->GetVec3(self->mDesc->mLastHead) = turned.mPos;
    }
}

// The way the swoosh went last, turned by a part of the angle to the way to where the effect is now, as long as the
// effect moved. False when there is no such way.
INLINE bool TurnHead(Swoosh* self, GraphContext* ctx, f32 strength, TurnedHead* out) {
    SwooshDesc* desc = self->mDesc;
    s32 head = self->mHead;
    if (head < 0)
        return false;
    s32 before = WrapIndex(head - 1, self->mNumPoints);
    SwooshPoint* points = self->mPoints;
    if (!points[before].mIsAlive || !points[head].mIsAlive)
        return false;
    Vec3* from;
    Vec3* fromBefore;
    if (EmitsByDistance(self)) {
        from = self->GetVec3(desc->mTurnHead);  // cold
        fromBefore = self->GetVec3(desc->mTurnLastHead);
    } else {
        from = &points[head].mPos;
        fromBefore = &points[before].mPos;
    }
    Vec3 lastWay = *from - *fromBefore;
    f32 lastLength = Length(lastWay);
    Vec3* target = self->GetVec3(self->mBaseDesc->mEmitTranslation);
    Vec3 way = *target - *from;
    f32 lengthSq = LengthSq(way);
    if (lengthSq <= 0.0f)
        return false;
    if (lastLength <= kNoWay)
        return false;
    f32 length = lengthSq * FastRsqrt(lengthSq);
    if (length <= kNoWay)
        return false;
    f32 dot = lastWay.x * way.x + lastWay.y * way.y + lastWay.z * way.z;
    f32 angle = acosf(ClampCos(dot / (lastLength * length)));
    if (angle <= 0.0f)
        return false;
    Vec3 lastDir = Normalized(lastWay);
    Vec3 targetDir = Normalized(way);
    Vec3 dir = targetDir;
    Vec3 axis = Cross(targetDir, lastDir);
    if (CanNormalize(axis)) {
        // the axis is at a right angle to targetDir, so two terms of the rotation are enough
        f32 turn = strength * angle;
        Vec3 side = Cross(Normalized(axis), targetDir);
        f32 cosTurn = cosf(turn);
        Vec3 along = targetDir * cosTurn;
        dir = along + side * sinf(turn);
    }
    f32 distance;
    if (self->mHasTurnTarget)
        distance = Length(*target - self->mTurnTarget);
    else
        distance = Length(*target - *from);
    out->mMovement = dir * distance;
    out->mPos = out->mMovement + *from;
    if (ctx->mIsWholeFrame) {
        self->mTurnTarget = *target;
        self->mHasTurnTarget = true;
    }
    return true;
}

INLINE void UpdateTurn(Swoosh* self, GraphContext* ctx, TurnedHead* turned) {
    turned->mHas = false;
    if (!self->mDesc->mTurnStrength.IsSet() || !IsEmittingNow(self))
        return;
    f32 strength = Clamp01(*self->mDesc->mTurnStrength.In(self->mValues));
    if (strength > 0.0f)
        turned->mHas = TurnHead(self, ctx, strength, turned);
    if (!turned->mHas)
        self->mHasTurnTarget = false;
    if (EmitsByDistance(self) && ctx->mIsWholeFrame) {
        const SwooshDesc* desc = self->mDesc;
        *self->GetVec3(desc->mTurnLastHead) = *self->GetVec3(desc->mTurnHead);
        *self->GetVec3(desc->mTurnHead) =
            turned->mHas ? turned->mPos : *self->GetVec3(self->mBaseDesc->mEmitTranslation);
    }
}

// For kEmitsByDistance: the points that are due on the way of this step
struct DuePoints {
    s32 Count() const { return mWhole + mHasLooseHead; }

    s32 mWhole;
    bool mHasLooseHead;  // one more at the head, for the rest of the way
    f32 mRestOfWay;      // after the last whole one
};

INLINE void RemoveLooseHead(Swoosh* self) {
    self->mPoints[self->mHead].mIsAlive = false;
    self->mNumAlive--;
    if (--self->mHead < 0)
        self->mHead = self->mNumPoints - 1;
    self->mLast = self->mHead;
    self->mNumEmitted--;
    self->mMode &= ~Swoosh::kHasLooseHead;
}

INLINE DuePoints CountDuePoints(Swoosh* self, GraphContext* ctx, const TurnedHead& turned) {
    DuePoints due = {0, false, 0.0f};
    if (!EmitsByDistance(self) || !IsEmittingNow(self))
        return due;
    SavedHead saved;
    if (turned.mHas) {
        saved = SaveHead(self);
        UseTurnedHead(self, turned);
    }
    f32 perUnit = 0.0f;
    self->mDesc->mPointsPerUnit->Evaluate(ctx, self->mFrame, &perUnit);
    f32 way = Length(*self->GetVec3(self->mDesc->mHeadMovement));
    perUnit = AtLeast0(perUnit);
    f32 distance = FastRecip(perUnit);
    f32 points = way * perUnit + self->mPointsDue;
    self->mPointDistance = distance;
    self->mPointsDue = points;
    if (points < 1.0f) {
        self->mWaySincePoint += way;
    } else {
        due.mWhole = (s32)points;
        self->mPointsDue = points - (f32)due.mWhole;
    }
    if (due.mWhole != 0) {
        f32 rest = way - (distance - self->mWaySincePoint);
        due.mRestOfWay = due.mWhole - 1 == 0 ? rest : rest - distance * (f32)(due.mWhole - 1);
        due.mHasLooseHead = due.mRestOfWay > kMinRestOfWay;
        if (self->mMode & Swoosh::kHasLooseHead)
            RemoveLooseHead(self);
    } else if (!(self->mMode & Swoosh::kHasLooseHead)) {
        due.mHasLooseHead = self->mWaySincePoint > kMinRestOfWay;
    }
    if (turned.mHas)
        RestoreHead(self, saved);
    return due;
}

INLINE bool AgesPoints(const Swoosh* self) {
    return (self->mMode & (Swoosh::kStepsPartFrames | Swoosh::kKeepsAges)) != Swoosh::kKeepsAges;
}

// For kCountsPoints: how many points there will be after this step and the lowest age of them
INLINE void CountPoints(Swoosh* self, GraphContext* ctx, const DuePoints& due, f32 lifeScale) {
    bool byDistance = EmitsByDistance(self);
    s32 alive = self->mNumAlive;
    s32 head = self->mHead;
    s32 size = self->mNumPoints;
    bool isWhole = ctx->mIsWholeFrame;
    s32 lowestAge = 0x7FFFFFFF;
    s32 freed = -1;  // the next place in the ring, when its point goes now
    if (alive >= 1 && size != 0) {
        s32 newHead = ((byDistance ? due.Count() : isWhole) + head) % size;
        s32 frame = self->mFrame;
        SwooshPoint* points = self->mPoints;
        u8 mode = self->mMode;
        bool agesPoints = AgesPoints(self);
        s32 next = (head + 1) % size;
        s32 maxAge = (s32)(lifeScale * (f32)size);
        bool removes = lifeScale < 1.0f || isWhole || byDistance;
        for (s32 i = 0; i < size; ++i) {
            SwooshPoint* point = &points[i];
            if (!agesPoints || !point->mIsAlive)
                continue;
            s32 age = frame - point->mBirthFrame;
            bool isLoose = head == i && (mode & Swoosh::kHasLooseHead);
            if (!(mode & Swoosh::kKeepsPoints) && age >= maxAge && !isLoose && removes) {
                if (next == i)
                    freed = i;
                alive--;
                continue;
            }
            s32 behind = byDistance ? (i - 1 < newHead ? 0 : size) + (newHead - i) : age;
            lowestAge = lowestAge < behind ? lowestAge : behind;
        }
    }
    if (IsEmittingNow(self)) {
        if (byDistance) {
            s32 added = due.Count();
            if (added != 0) {
                alive = alive + added < size ? alive + added : size;
                lowestAge = 0;
            }
        } else {
            s32 next = (head + 1) % size;
            bool isTaken = self->mPoints[next].mIsAlive && next != freed;
            if (isWhole && !isTaken) {
                alive++;
                lowestAge = 0;
            }
        }
    }
    if (lowestAge == 0x7FFFFFFF)
        lowestAge = 0;
    ctx->mCounts->mLowestAge = lowestAge;
    ctx->mCounts->mCount = (f32)alive;
}

// Removes the points that are too old and updates the others
INLINE void AgePoints(Swoosh* self, GraphContext* ctx, const DuePoints& due, f32 lifeScale, OptionalVec3* movement) {
    if (self->mNumAlive < 1)
        return;
    movement->mHas = false;
    if (self->mHasMovement && self->mDesc->MovesParticles() && ctx->mIsFirstStep) {
        movement->mValue = GetScaledMovement(self);
        movement->mHas = true;
    }
    s32 added = EmitsByDistance(self) ? due.Count() : 1;
    s32 size = self->mNumPoints;
    if (size < 1)
        return;
    s32 newHead = (added + self->mHead) % size;
    for (s64 i = 0; i < self->mNumPoints; ++i) {
        SwooshPoint* point = &self->mPoints[i];
        if (!point->mIsAlive)
            continue;
        if (AgesPoints(self)) {
            s32 age = self->mFrame - point->mBirthFrame;
            point->mAge = age;
            if (!(self->mMode & Swoosh::kKeepsPoints) && age >= (s32)(lifeScale * (f32)self->mNumPoints)) {
                if ((self->mMode & Swoosh::kHasLooseHead) && (u64)i == (u32)self->mHead) {
                    point->mAge = 0;
                    point->mBirthFrame = self->mFrame;
                } else {
                    self->mPoints[i].mIsAlive = false;
                    self->mNumAlive--;
                    continue;
                }
            }
        }
        self->mLast = (s32)i;
        s32 age;
        if (EmitsByDistance(self))
            age = (i > newHead ? self->mNumPoints : 0) + (newHead - (s32)i);
        else
            age = point->mAge;
        UpdatePoint(self, point, age, ctx, movement);
    }
}

// Adds a point as if the frame was whole
struct WholeFrameScope {
    INLINE explicit WholeFrameScope(GraphContext* ctx)
        : mCtx(ctx), mSubFrame(ctx->mSubFrame), mIsWholeFrame(ctx->mIsWholeFrame) {
        ctx->mSubFrame = 0.0f;
        ctx->mIsWholeFrame = true;
    }
    INLINE void End() {
        mCtx->mSubFrame = mSubFrame;
        mCtx->mIsWholeFrame = mIsWholeFrame;
    }

    GraphContext* mCtx;
    f32 mSubFrame;
    bool mIsWholeFrame;
};

// One point per frame
INLINE void EmitPerFrame(Swoosh* self, GraphContext* ctx, const TurnedHead& turned) {
    const SwooshDesc* desc = self->mDesc;
    SavedHead saved = SaveHead(self);
    if (desc->mTurnStrength.IsSet()) {
        if (turned.mHas)
            UseTurnedHead(self, turned);
    } else if (desc->mDampYaw.IsSet() || desc->mDampPitch.IsSet()) {
        f32 yaw = desc->mDampYaw.IsSet() ? Clamp01(*desc->mDampYaw.In(self->mValues)) : 0.0f;
        f32 pitch = desc->mDampPitch.IsSet() ? Clamp01(*desc->mDampPitch.In(self->mValues)) : 0.0f;
        if (yaw > 0.0f || pitch > 0.0f)
            DampTurn(self, &saved.mPos, yaw, pitch);
        else
            self->mHasTurnTarget = false;
    }
    if (ctx->mIsWholeFrame)
        AddPoint(self, ctx);
    RestoreHead(self, saved);
}

// The points that are due on the way, at equal distances
INLINE void EmitWholePoints(Swoosh* self, GraphContext* ctx, const DuePoints& due, OptionalVec3* movement) {
    s32 count = due.mWhole;
    Vec3 way = *self->GetVec3(self->mDesc->mHeadMovement);
    Vec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(way))
        dir = Normalized(way);
    f32 distance = self->mPointDistance;
    f32 waySincePoint = self->mWaySincePoint;
    s32 oldHead = self->mHead;
    s32 size = self->mNumPoints;
    Vec3 end = *self->GetVec3(self->mBaseDesc->mEmitTranslation);
    WholeFrameScope whole(ctx);
    if (count >= 1) {
        Vec3 step = dir * distance;
        Vec3 pos = (end - way) + dir * (distance - waySincePoint);
        for (s32 i = 0; i < count; ++i) {
            *self->GetVec3(self->mDesc->mEmitTranslation) = pos;
            AddPoint(self, ctx);
            pos = step + pos;
        }
    }
    whole.End();
    self->mWaySincePoint = due.mRestOfWay;
    s32 capacity = self->mCapacity;
    if (capacity - (due.mRestOfWay > kMinRestOfWay) < count) {
        // all of them are new
        s32 i = self->mHead;
        if (!(due.mRestOfWay > kMinRestOfWay))
            i = WrapIndex(i - 1, capacity);
        for (s32 age = 1; age < capacity; ++age) {
            movement->mHas = false;
            UpdatePoint(self, &self->mPoints[i], age, ctx, movement);
            i = WrapIndex(i - 1, self->mCapacity);
        }
    } else {
        s32 age = count - (due.mRestOfWay <= kMinRestOfWay);
        if (age >= 1) {
            s32 i = (oldHead + 1) % size;
            for (; age; --age) {
                movement->mHas = false;
                UpdatePoint(self, &self->mPoints[i], age, ctx, movement);
                i = (i + 1) % self->mNumPoints;
            }
        }
    }
    *self->GetVec3(self->mDesc->mEmitTranslation) = end;
}

INLINE void EmitByDistance(Swoosh* self, GraphContext* ctx, const TurnedHead& turned, const DuePoints& due,
                           OptionalVec3* movement) {
    SavedHead saved;
    if (turned.mHas) {
        saved = SaveHead(self);
        UseTurnedHead(self, turned);
    }
    if (due.mWhole != 0)
        EmitWholePoints(self, ctx, due, movement);
    if (self->mWaySincePoint > kMinRestOfWay) {
        if (self->mMode & Swoosh::kHasLooseHead) {
            self->mPoints[self->mHead].mPos = *self->GetVec3(self->mBaseDesc->mEmitTranslation);
        } else {
            WholeFrameScope whole(ctx);
            AddPoint(self, ctx);
            self->mMode |= Swoosh::kHasLooseHead;
            whole.End();
        }
    }
    if (turned.mHas)
        RestoreHead(self, saved);
}

INLINE void Emit(Swoosh* self, GraphContext* ctx, const TurnedHead& turned, const DuePoints& due,
                 OptionalVec3* movement) {
    if (self->mFrame >= self->mLife)
        self->mState &= ~ParticleSystem::kEmits;
    u32 state = self->mState;
    if (!(state & ParticleSystem::kEmits))
        return;
    self->mEmitPos = turned.mHas ? turned.mPos : *self->GetVec3(self->mBaseDesc->mEmitTranslation);
    self->mEmitSubFrame = ctx->mSubFrame;
    if (EmitsByDistance(self))
        EmitByDistance(self, ctx, turned, due, movement);
    else if (!(state & ParticleSystem::kUnk15))
        EmitPerFrame(self, ctx, turned);
}

// Every point with the next one, from the oldest to the newest
INLINE void LinkNeighbours(Swoosh* self) {
    if ((self->mDesc->mFlags & SwooshDesc::kLinkMask) != SwooshDesc::kLinksNeighbours || self->mNumAlive < 2)
        return;
    s32 last = self->mLast;
    s32 beforeFirst = last - self->mNumAlive;
    s32 i = beforeFirst + (beforeFirst < -1 ? self->mNumPoints : 0) + 1;
    s32 next = WrapIndex(i + 1, self->mCapacity);
    for (;;) {
        SwooshPoint* a = &self->mPoints[i];
        SwooshPoint* b = &self->mPoints[next];
        if (a->mIsAlive && b->mIsAlive) {
            LinkPoints(a, b);
            last = self->mLast;
        }
        if (next == last)
            break;
        i = next;
        next = WrapIndex(next + 1, self->mCapacity);
    }
}

INLINE void WriteValues(Swoosh* self, GraphContext* ctx, s32 frame) {
    ValueWriters* writers = self->mDesc->mWriters;
    if (writers->mCount >= 1) {
        f32* values = self->mValues;
        for (s64 i = 0; i < writers->mCount; ++i)
            writers->mItems[i].Write(ctx, frame, values);
    }
    if (GraphNode* node = self->mDesc->mUnkD8)
        node->Evaluate(ctx, self->mFrame, &self->mUnkB8);
}

// One step of at most a frame. `since` is the time since the last whole frame. Returns the length of the step, which
// ends at the next whole frame, and says in *wholeFrames when it got there.
INLINE f64 StepFrame(Swoosh* self, GraphContext* ctx, bool isFirst, f64 since, f64 step, f64* wholeFrames) {
    f64 end = since + step;
    if (!(self->mMode & Swoosh::kStepsPartFrames) && end < 1.0 && self->mFrame < 1)
        return step;
    s32 frame;
    if (end < 1.0) {
        ctx->mIsWholeFrame = false;
        ctx->mIsFirstStep = isFirst;
        ctx->mSubFrame = (f32)end;
        ctx->mStep = (f32)step;
        frame = --self->mFrame;  // a part of the frame before
    } else {
        step = 1.0 - since;
        ctx->mSubFrame = 0.0f;
        ctx->mIsWholeFrame = true;
        ctx->mIsFirstStep = isFirst;
        ctx->mStep = self->mFrame > 0 ? (f32)step : 1.0f;
        frame = self->mFrame;
    }
    self->mIsChanged = true;
    SetAge(ctx, frame, self->mLife);

    WriteValues(self, ctx, frame);
    f32 lifeScale = 1.0f;
    if (self->mDesc->mLifeScale)
        self->mDesc->mLifeScale->Evaluate(ctx, self->mFrame, &lifeScale);
    TurnedHead turned;
    UpdateTurn(self, ctx, &turned);
    DuePoints due = CountDuePoints(self, ctx, turned);
    if (self->mDesc->GetFlags() & SwooshDesc::kCountsPoints)
        CountPoints(self, ctx, due, lifeScale);
    OptionalVec3 movement;  // of the effect, for the points
    AgePoints(self, ctx, due, lifeScale, &movement);
    Emit(self, ctx, turned, due, &movement);
    LinkNeighbours(self);

    if (ctx->mIsWholeFrame) {
        *wholeFrames += 1.0;
        self->mFrame++;
        ctx->mAge.mFrame++;
        if (self->mFramesLeft >= 1) {
            if (--self->mFramesLeft == 0)
                self->End(0xFF);
        } else if (self->mStopFrame != -1 && self->mFrame - self->mStopFrame == kFramesAfterStop) {
            if (self->IsEmitting())
                self->SetEmitting(0);
        }
    } else {
        self->mFrame++;
        SetAge(ctx, self->mFrame, self->mLife);
    }
    self->mMode &= ~Swoosh::kStepsPartFrames;
    return step;
}

#undef INLINE

}  // namespace

// M: equiv REAL-EQUAL on tools/synth/EmitterStepE0885C.py (98 % / 97 %, 17 of 24 mutants strong); blocks, spills and
// some orders differ
// 0x7100E0885C
void StepSwoosh(Swoosh* self, GraphContext* ctx, f64 dt) {
    SetAge(ctx, self->mFrame, self->mLife);
    f64 steps;
    if (GraphNode* timeScale = self->mDesc->mTimeScale) {
        f32 scale = 1.0f;
        timeScale->Evaluate(ctx, self->mFrame, &scale);  // cold
        steps = (f64)AtLeast0(scale) * dt * kStepsPerSecond;
    } else {
        steps = dt * kStepsPerSecond;
    }
    steps = floor(steps + 0.5);
    f64 wholeFrames = (f64)self->mFrame;
    ParticleCounts counts;
    if (self->mDesc->GetFlags() & SwooshDesc::kCountsPoints) {
        counts = {};
        ctx->mCounts = &counts;
    }
    auto* owner = (const EffectOwner*)ctx->mSource;
    bool isFirst = owner ? owner->mIsFirstStep : true;
    if (self->mHasMovement) {
        const SwooshDesc* desc = self->mDesc;
        if (desc->MovesParticles() && desc->mLastHead.IsSet() && isFirst) {
            Vec3 movement = GetScaledMovement(self);
            Vec3* lastHead = self->GetVec3(desc->mLastHead);
            *lastHead = movement + *lastHead;
        }
    }

    f64 frames = steps * (1.0 / 256.0);
    do {
        f64 step = frames > 1.0 ? 1.0 : frames;
        step = StepFrame(self, ctx, isFirst, self->mTime - wholeFrames, step, &wholeFrames);
        frames -= step;
        self->mTime = self->mTime + step;
        isFirst = false;
    } while (frames != 0.0);
}
