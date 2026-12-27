// Moves a SplineSpawner on: its speed changes by a curve over the time, and copies are placed until they have caught up
// with the progress. The objects it acts on get the progress as their value. At the end they are switched off. Names
// are guesses.
// Status M: hand-made states (tools/synth/CurveTrack98843C.py, equiv --real --no-step-in --native
// 0x7100FF0B78): REAL-EQUAL, 92 % / 92 % in 48 states; a broken time update, step loop and blend flag are caught.
#include <arm_neon.h>

#include "world/SplineSpawner.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

void SetActive(BlendTargetList* list, EntityWorld* world, void* sender, bool isActive)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");  // 0x710043F518

// tells who waits for a point of the way that it is reached; which ones is only known to it
void ReportProgress(SplineProgress* reports, bool isAtEnd, s32 unk, const SoundCurve* progress, EntityWorld* world,
                    f32 way) __asm__("Fn_71001F88A0");

struct SceneTime {
    u8 _00[4];
    f32 mStep;  // 0x04
};

[[gnu::always_inline]] static inline f32 GetSceneTimeStep(EntityWorld* world) {
    return (*(SceneTime**)((u8*)world + 0x6F02E0))->mStep;
}

// how long the curve is, from its first key to its last
static inline f32 GetLength(const SoundCurve* curve) {
    u32 count = curve->mCount;
    if (count == 0)
        return 0.0f;
    const CurveKey* keys = (const CurveKey*)curve->mKeys;
    return keys[(s32)(count - 1)].x - keys[0].x;
}

[[gnu::always_inline]] static inline void PlaceCopies(SplineSpawner* self, EntityWorld* world, f32 progress) {
    // only an estimate, as in the original
    f32 perCopy = vget_lane_f32(vrecpe_f32(vset_lane_f32((f32)self->mNumCopies, vdup_n_f32(1.0f), 0)), 0);
    f32 reached = self->mProps->mPlace.Evaluate((f32)self->mNextCopy * perCopy, nullptr);
    while (reached < progress && self->mNextCopy < self->mNumCopies) {
        PlaceNextCopy(self, world);
        reached = EvaluateCurveAt(&self->mProps->mPlace, perCopy * (f32)self->mNextCopy, nullptr);
    }
}

[[gnu::always_inline]] static inline void SetTargets(SplineSpawner* self, EntityWorld* world, f32 progress) {
    if (self->mTargets.mCount == 0)
        return;
    EntityPlace place;
    place.mId = self->mId;
    CopyBytes(&place.mMatrix, &self->mEntity->mState->mMatrix, sizeof(place.mMatrix));
    place.mHasMatrix = true;
    ApplyBlend(&self->mTargets, world, self, &place, progress);
}

void UpdateSplineSpawner(SplineSpawner* self, EntityWorld* world, f32 dt) __asm__("fn_710098843C");  // 0x710098843C

// 0x710098843C
void UpdateSplineSpawner(SplineSpawner* self, EntityWorld* world, f32 dt) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    const SplineSpawnerProps* props = self->mProps;
    if (!props->mUsesCallersTime)
        dt = GetSceneTimeStep(world);
    f32 step = dt * (props->mBaseSpeed + props->mSpeed.Evaluate(self->mTime, nullptr));
    self->mTime = dt + self->mTime;
    if (!(step > 0.0f))
        return;
    f32 way = step + self->mWay;
    self->mWay = way;
    const SoundCurve* progressCurve = &self->mProps->mProgress;
    bool isAtEnd = way >= GetLength(progressCurve);
    ReportProgress(self->mReports, isAtEnd, 1, progressCurve, world, way);

    if (self->FindSpline(world)) {
        f32 progress = self->mProps->mProgress.Evaluate(self->mWay, nullptr);
        PlaceCopies(self, world, progress);
        SetTargets(self, world, progress);
    }
    if (isAtEnd) {
        if (self->mOnFinished)
            self->mOnFinished->Call(self->mOnFinishedArg, false);
        SetActive(&self->mTargets, world, self, false);
        self->mIsRunning = false;
    }
}
