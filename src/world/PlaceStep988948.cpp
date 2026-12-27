// Places the next copy of a SplineSpawner: it takes the point of the spline that belongs to the copy's number, with
// some chance along the spline, gives it a scale by its place, turns it by chance or along the spline, and puts it on
// the ground if that is asked for. Then the linked spawner creates it there. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 256 hand-made states. Of 24 mutants 12 differ and 6 more show as weak
// notes (the matrix, curve argument and probe records are stack arguments, which equiv never counts as strong); with
// those records compared as typed ranges 22 of 24 differ and the draft still does not. The other 2: the low half of
// the kind in the link filter (behind a pointer in the iterator; same value and slot as the original) and the size
// of a copy whose extra byte is not used.
// With 0x71002DD480=0x35 (the whole record it sends: id, matrix, valid byte) the record is equal in every state too;
// the weak notes left then are stale stack bytes behind the 16-byte out list.
//   tools/synthsnap.py 0x7100988948 tools/synth/PlaceStep988948.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100085A70=-1,0x7100763C90=0x30,0x71002DD480=0x10
//   tools/equiv.py 0x7100988948 --real --no-step-in --native 0x7100FF0B78,0x7100FD94A0,0x71009893EC,0x71005712F8,
//     0x71003C6BA0,0x7100438AC4,0x71001230FC,0x71003B45D0
#include <arm_neon.h>

#include "math/Vectors.h"
#include "world/GroundCast.h"
#include "world/SplineSpawner.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

Matrix34 Multiply(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Matrix34 FrameFromDirection(const AudioVec3* dir) __asm__("Fn_71009893EC");
Matrix34 Orthonormalized(const Matrix34* m) __asm__("Fn_71003C6BA0");
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

extern const f32 kEps __asm__("g_71013BEEAC");          // 0x71013BEEAC, 1e-5
extern const f32 kMinScale __asm__("g_71013BEE0C");     // 0x71013BEE0C, 1e-4
extern const f32 kDegToRad __asm__("g_71013BEF24");     // 0x71013BEF24
extern const f32 kTwoPi __asm__("g_71013BE478");        // 0x71013BE478
extern const f32 kUpRow[4] __asm__("g_71013BE320");     // 0x71013BE320, {0, 1, 0, 0}

struct SplinePath;
AudioVec3 GetPosition(SplinePath* path, f32 way) __asm__("Fn_710009BEF8");
AudioVec3 GetDirection(SplinePath* path, f32 way) __asm__("fn_710020AA48");

struct Spline : LinkEntityFL {
    SplinePath* GetPath() { return (SplinePath*)((u8*)this + 0xC0); }

    u8 _1D[0xC8 - 0x1D];  // (LinkEntityFL's tail padding is reused)
    u8 mIsClosed;         // 0x0C8, bit 0
    u8 _C9[0x168 - 0xC9];
    f32 mLength;  // 0x168
};
OFFSET_ASSERT(Spline, mLength, 0x168);

// what a segment is tested against; the usual one is a static variable of the function, spelled out with its guard
struct GroundFilter {
    u8 _00[0x10];
};
extern GroundFilter sGroundFilter __asm__("g_710194DDA0");   // 0x710194DDA0
extern u8 sGroundFilterGuard __asm__("g_710194DDB0");        // 0x710194DDB0
u32 GetGroundLayers() __asm__("Fn_7100507770");
void MakeGroundFilter(GroundFilter* filter, const u32* layers) __asm__("Fn_71005077B8");
s32 FindGround(phys::World* physics, const Segment* segment, const void* filter, s32 unk, SegmentHit* hit)
    __asm__("Fn_7100763C90");

// m = m * r, where r has the rows r0, r1, r2 (no translation)
[[gnu::always_inline]] static inline void MulRows(Matrix34* m, float32x4_t r0, float32x4_t r1, float32x4_t r2) {
    float32x4_t a0 = vld1q_f32(m->m[0]);
    float32x4_t a1 = vld1q_f32(m->m[1]);
    float32x4_t a2 = vld1q_f32(m->m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t b0 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a0, 0), r1, a0, 1), r2, a0, 2);
    float32x4_t b1 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a1, 0), r1, a1, 1), r2, a1, 2);
    float32x4_t b2 = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(r0, a2, 0), r1, a2, 1), r2, a2, 2);
    vst1q_f32(m->m[0], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a0, 3), zero, 3), b0));
    vst1q_f32(m->m[1], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a1, 3), zero, 3), b1));
    vst1q_f32(m->m[2], vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(a2, 3), zero, 3), b2));
}

[[gnu::always_inline]] static inline float32x4_t MakeRow(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}

[[gnu::always_inline]] static inline void Assign(Matrix34* to, const Matrix34& from) {
    CopyBytes(to, &from, sizeof(*to));
}

[[gnu::always_inline]] static inline f32 GetSpacing(const SplineSpawner* self, const Spline* spline) {
    const SplineSpawnerProps* props = self->mProps;
    if (!props->mSpreadsEvenly && !props->mSpreadsEvenly2)
        return props->mSpacing;
    s32 gaps = (spline->mIsClosed & 1) + self->mNumCopies - 1;
    return gaps >= 1 ? spline->mLength / (f32)gaps : 0.0f;
}

[[gnu::always_inline]] static inline void TurnRandomly(Matrix34* m, u32* seed) {
    f32 yaw = SceneRandom::NextUnit(seed) * kTwoPi + 0.0f;
    f32 s = sinf(yaw);
    f32 c = cosf(yaw);
    Matrix34 turn = {{{c, 0.0f, s, 0.0f}, {0.0f, 1.0f, 0.0f, 0.0f}, {-s, 0.0f, c, 0.0f}}};
    Assign(m, Multiply(*m, turn));
}

// turns by the fixed angle, then along the spline
[[gnu::always_inline]] static inline void TurnAlongSpline(Matrix34* m, SplineSpawner* self, Spline* spline, f32 way) {
    f32 yaw = self->mProps->mYaw * kDegToRad;
    f32 s = sinf(yaw);
    f32 c = cosf(yaw);
    float32x4_t zero = vdupq_n_f32(0.0f);
    MulRows(m, vsetq_lane_f32(s, vsetq_lane_f32(c, zero, 0), 2), vld1q_f32(kUpRow),
            vsetq_lane_f32(c, vsetq_lane_f32(-s, zero, 0), 2));
    AudioVec3 dir = GetDirection(spline->GetPath(), way);
    const SplineSpawnerProps* props = self->mProps;
    AudioVec3 forward = dir;
    if (props->mPutsOnGround) {
        AudioVec3 level = {dir.x, 0.0f, dir.z};
        NormalizedSafe(&forward, &level);
    } else if (props->mUsesUp) {
        AudioVec3 right = NormalizedInline(vec::Cross(dir, props->mUp));
        AudioVec3 up = NormalizedInline(vec::Cross(right, dir));
        MulRows(m, MakeRow(-right.x, up.x, dir.x), MakeRow(-right.y, up.y, dir.y), MakeRow(-right.z, up.z, dir.z));
        return;
    }
    Assign(m, Multiply(*m, FrameFromDirection(&forward)));
}

[[gnu::always_inline]] static inline const void* GetGroundFilter(const SplineSpawner* self) {
    if (!(__atomic_load_n(&sGroundFilterGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)&sGroundFilterGuard)) {
            u32 layers = GetGroundLayers();
            MakeGroundFilter(&sGroundFilter, &layers);
            __cxa_guard_release((u64*)&sGroundFilterGuard);
        }
    }
    return self->mGroundFilter ? self->mGroundFilter : &sGroundFilter;
}

// puts the copy onto the ground below pos, upright on it; false when there is none
[[gnu::always_inline]] static inline bool PutOnGround(Matrix34* m, SplineSpawner* self, EntityWorld* world,
                                                      const AudioVec3& pos) {
    f32 lift = self->mProps->mGroundLift;
    f32 side = lift * 0.0f;
    Segment segment;
    segment.Set({pos.x + side, pos.y + lift, pos.z + side}, kDown, self->mProps->mGroundReach);
    SegmentHit hit;
    const void* filter = GetGroundFilter(self);
    if (!FindGround(GetPhysics(world), &segment, filter, -1, &hit))
        return false;
    AudioVec3 up = hit.mNormal;
    AudioVec3 p = segment.At(hit.mDistance);
    // The operand order and the negation give the original's rounding.
    const AudioVec3 left = {-1.0f, 0.0f, 0.0f};
    AudioVec3 forward = vec::Cross(up, left);
    AudioVec3 back = vec::Cross(forward, up);
    AudioVec3 right = {-back.x, -back.y, -back.z};
    Matrix34 ground = {{{right.x, up.x, forward.x, p.x},
                        {right.y, up.y, forward.y, p.y},
                        {right.z, up.z, forward.z, p.z}}};
    Assign(m, Multiply(Orthonormalized(&ground), *m));
    return true;
}

[[gnu::always_inline]] static inline void SpawnCopy(SplineSpawner* self, EntityWorld* world, const Matrix34& m) {
    LinkEntityFL* spawner = FindFirstLinked(self, (LinkWorldFL*)world, SplineSpawner::kLinkSpawner, Spawner::kClass,
                                            Spawner::kClass);
    if (!spawner)
        return;
    EntityPlace place;
    place.mId = self->mId;
    CopyBytes(&place.mMatrix, &m, sizeof(place.mMatrix));
    place.mHasMatrix = true;
    SpawnedHandles spawned;
    Spawn((Spawner*)spawner, world, &place, &spawned, -1);
}

// 0x7100988948
void PlaceNextCopy(SplineSpawner* self, EntityWorld* world) {
    Spline* spline = (Spline*)self->FindSpline(world);
    if (!spline || self->mNextCopy >= self->mNumCopies)
        return;
    f32 length = spline->mLength;
    u32* seed = self->mEntity->GetSeed();
    f32 spacing = GetSpacing(self, spline);
    f32 jitter = SceneRandom::NextUnit(seed) * 2.0f + -1.0f;
    f32 way = self->mProps->mJitter * jitter + ((f32)self->mNextCopy * spacing + self->mProps->mOffset);
    f32 t = self->mProps->mPlace.Evaluate(__builtin_fabsf(length) < kEps ? 0.0f : way / length, nullptr);
    if (self->mProps->mRunsForward == 0)
        t = vec::Clamp(1.0f - t, 0.0f, 1.0f);
    AudioVec3 pos = GetPosition(spline->GetPath(), length * t);
    f32 scale = self->mProps->mScale.Evaluate(t, nullptr);
    if (__builtin_fabsf(scale) < kEps)
        scale = kMinScale;
    Matrix34 m = {{{scale, 0.0f, 0.0f, 0.0f}, {0.0f, scale, 0.0f, 0.0f}, {0.0f, 0.0f, scale, 0.0f}}};
    if (self->mProps->mTurnsRandomly)
        TurnRandomly(&m, seed);
    else if (self->mProps->mTurnsAlongSpline)
        TurnAlongSpline(&m, self, spline, way);

    bool isOnGround = self->mProps->mPutsOnGround && PutOnGround(&m, self, world, pos);
    if (isOnGround || !self->mProps->mPutsOnGround || !self->mProps->mNeedsGround) {
        if (!isOnGround) {
            m.m[0][3] = pos.x;
            m.m[1][3] = pos.y;
            m.m[2][3] = pos.z;
        }
        SpawnCopy(self, world, m);
    }
    self->mNextCopy++;
}
