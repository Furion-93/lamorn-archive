// Status M (tools/synth/CameraSweep4AB4DC.py: INCONCLUSIVE, weak notes only (the query's stack slot next to
// the distance, a leftover float register), 97 / 96 % covered; push scale, slide sign, the shorter last
// step and the push table end come out DIFFERENT when broken). Not matching: register and frame layout.
// Moves a camera-sized sphere from a start toward a target position (0x71004AB4DC), the step of
// Fn_71004A7928: the sphere's radius covers the corners of the camera's near plane (at least 0.3), and the
// way is swept in steps of the time dt along the velocity (target - start) / dt. A step that hits (query
// result 2) is halved until it is shorter than a fifth of the whole way, then the velocity slides along the
// hit planes (one plane, two planes: both in turn when they meet at an acute angle, else along their
// crease) and the time goes on; a start inside geometry (result 1 or no distance) is pushed out along the
// summed normals by growing multiples of the radius. A step without a hit becomes the reached position,
// which is returned. Ends after 19 sweeps, when the time is used up or after a slide that moves no more.
// The query runs into a result with three inline vectors, as in GroundProbeCB81DC. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "audio/SoundShape.h"
#include "types.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/Product.h"

extern "C" f32 tanf(f32);

struct Mtx34_4AB4DC { f32 m[3][4]; };

extern const f32 kEps4AB4DC __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kSame4AB4DC __asm__("g_71013BEE0C");
extern const f32 kMinStep4AB4DC __asm__("g_71013BE7F0");
extern const f32 kMinRadius4AB4DC __asm__("g_71013BECC4");  // 0.3
extern const f32 kMinSlide4AB4DC __asm__("g_71013BEF18");
extern const f32 kPush4AB4DC[5] __asm__("g_71013D7094");
extern const u32 kNoId4AB4DC __asm__("g_71013CB294");
extern const Mtx34_4AB4DC kIdentity4AB4DC __asm__("g_71013C0168");
extern const u8 vt_Sphere4AB4DC[] __asm__("g_710179FBD0");

struct HitInfo4AB4DC {
    u8 _00[8];
    AudioVec3 mNormal;  // 0x08
    u8 _14[0x34 - 0x14];
    u32 mId;            // 0x34
    u8 _38[0x48 - 0x38];
};
static_assert(sizeof(HitInfo4AB4DC) == 0x48);
struct Hit4AB4DC {
    HitInfo4AB4DC mFirst;   // 0x00
    HitInfo4AB4DC mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct HitVec4AB4DC {
    s32 mCount;    // 0x00
    bool mFlag;    // 0x04
    u32 mUnk08;    // 0x08
    T mInline[N];  // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct Elem24_4AB4DC { u32 w[9]; };

struct alignas(16) Result4AB4DC {
    HitVec4AB4DC<Elem24_4AB4DC, 1, 0> mA;   // 0x000
    HitVec4AB4DC<Hit4AB4DC, 16, 4> mHits;   // 0x048
    HitVec4AB4DC<AudioVec3, 48, 4> mPoints; // 0x970
    u32 mUnkBD8;                            // 0xBD8
};
static_assert(__builtin_offsetof(Result4AB4DC, mHits) == 0x48);
static_assert(__builtin_offsetof(Result4AB4DC, mPoints) == 0x970);
static_assert(__builtin_offsetof(Result4AB4DC, mUnkBD8) == 0xBD8);

struct Sphere4AB4DC {
    const void* mVtable;  // 0x00
    u64 mMask;            // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    AudioVec3 mCenter;    // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct Lens4AB4DC {
    u8 _00[0x98];
    f32 mAspect;  // 0x98
};
struct View4AB4DC {
    u8 _00[0x10];
    Lens4AB4DC* mLens;  // 0x10
};
struct Table4AB4DC;
struct World4AB4DC {
    u8 _000000[0x6F0298];
    View4AB4DC* mView;     // 0x6F0298
    u8 _6F02A0[0x18];
    Table4AB4DC* mTable;   // 0x6F02B8
};
struct Camera4AB4DC {
    u8 _00[0x78];
    f32 mFov;   // 0x78
    f32 mNear;  // 0x7C
};
struct Self4AB4DC {
    u8 _00[0x18];
    u64 mQuery18;  // 0x18
    u8 _20[8];
    u64 mQuery28;  // 0x28
};

void EnsureTable4AB4DC(World4AB4DC* world) __asm__("Fn_710017316C");
u32 RunQuery4AB4DC(Table4AB4DC* table, Sphere4AB4DC* shape, const Mtx34_4AB4DC* xf, u64 a3, u64 a4, u32 a5,
                   AudioVec3* dir, f32* dist, Result4AB4DC* out) __asm__("Fn_7100091E70");
AudioVec3 SafeNormalized4AB4DC(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
AudioVec3 Project4AB4DC(const AudioVec3* v, const AudioVec3* onto) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");

[[gnu::always_inline]] inline void FreeBuffer4AB4DC(void* p) {
    if (p) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
}

static inline f32 Dot4AB4DC(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline f32 LengthSq4AB4DC(const AudioVec3& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}

// 0x71004AB4DC
AudioVec3 CameraSweep4AB4DC(Self4AB4DC* self, World4AB4DC* world, const AudioVec3* target, const AudioVec3* start,
                            const Camera4AB4DC* cam, f32 dt) {
    AudioVec3 from = *start;
    if (__builtin_fabsf(dt) < kEps4AB4DC)
        return from;
    AudioVec3 vel = {0.0f, 0.0f, 0.0f};
    if (dt > 0.0f) {
        f32 inv = 1.0f / dt;
        vel.x = inv * (target->x - from.x);
        vel.y = inv * (target->y - from.y);
        vel.z = inv * (target->z - from.z);
    }
    if (__builtin_fabsf(from.x - target->x) < kSame4AB4DC && __builtin_fabsf(from.y - target->y) < kSame4AB4DC &&
        __builtin_fabsf(from.z - target->z) < kSame4AB4DC)
        return from;

    AudioVec3 reached = from;
    AudioVec3 goal = *target;
    AudioVec3 move = {goal.x - reached.x, goal.y - reached.y, goal.z - reached.z};
    f32 minStep = __builtin_fmaxf(FastSqrt(LengthSq4AB4DC(move)) / 5.0f, kMinStep4AB4DC);
    f32 h = cam->mNear * tanf(cam->mFov * 0.5f);
    f32 w = h * world->mView->mLens->mAspect;
    f32 corner = FastSqrt(h * h + w * w + cam->mNear * cam->mNear);
    f32 radius = kMinRadius4AB4DC - corner >= 0.0f ? kMinRadius4AB4DC : corner;

    AudioVec3 cur = reached;
    f32 remaining = dt;
    f32 step = dt;
    u32 sweeps = 0;
    s32 pushes = 0;
    bool slid = false;
    bool again;
    do {
        AudioVec3 d = {goal.x - cur.x, goal.y - cur.y, goal.z - cur.z};
        if (!CanNormalize(d))
            break;
        Result4AB4DC r;
        r.mA.mCount = 0;
        r.mA.mFlag = false;
        r.mA.mUnk08 = 0;
        r.mA.mArena = 0;
        r.mA.mBuffer = nullptr;
        r.mA.mData = r.mA.mInline;
        r.mHits.mCount = 0;
        r.mHits.mFlag = false;
        r.mHits.mUnk08 = 0;
        r.mHits.mArena = 0;
        r.mHits.mBuffer = nullptr;
        r.mHits.mData = r.mHits.mInline;
        r.mPoints.mCount = 0;
        r.mPoints.mFlag = false;
        r.mPoints.mUnk08 = 0;
        r.mPoints.mArena = 0;
        r.mPoints.mBuffer = nullptr;
        r.mPoints.mData = r.mPoints.mInline;
        r.mUnkBD8 = 0xFFFFFFFF;
        float32x4_t q = ToVec4(d);
        float32x2_t sq = LengthSq2(q);
        float32x2_t e = Rsqrt2(sq);
        f32 dist = vget_lane_f32(vmul_f32(sq, e), 0);
        Table4AB4DC* table = world->mTable;
        if (!table) {
            EnsureTable4AB4DC(world);  // cold
            table = world->mTable;  // cold
        }
        AudioVec3 dir = FromVec4(vmulxq_lane_f32(q, e, 0));
        Sphere4AB4DC shape;
        shape.mVtable = vt_Sphere4AB4DC;
        shape.mMask = 0xFFFFFFFFFFFFFFFFull;
        shape.mIds[0] = kNoId4AB4DC;
        shape.mIds[1] = kNoId4AB4DC;
        shape.mIds[2] = kNoId4AB4DC;
        shape.mUnk1C = 0xFFFFFFFF;
        shape.mUnk20 = 0xFFFFFFFF;
        shape.mCenter = cur;
        shape.mRadius = radius;
        shape.mUnk34 = 0;
        shape.mUnk38 = false;
        u32 res = RunQuery4AB4DC(table, &shape, &kIdentity4AB4DC, self->mQuery28, self->mQuery18, 0xFFFFFFFF,
                                 &dir, &dist, &r);
        if (res == 1 || __builtin_fabsf(dist) < kEps4AB4DC) {
            // inside: push out along the summed normals
            AudioVec3 sum = {0.0f, 0.0f, 0.0f};
            s32 n = 0;
            for (Hit4AB4DC *hit = r.mHits.mData, *end = hit + r.mHits.mCount; hit != end; ++hit) {
                HitInfo4AB4DC* info = &hit->mFirst;
                if (!(hit->mFirst.mId != 0xFFFFFFFF))  // cold
                    info = &hit->mSecond;  // cold
                sum.x += info->mNormal.x;
                sum.y += info->mNormal.y;
                sum.z += info->mNormal.z;
                ++n;
            }
            if (n != 0 && CanNormalize(sum)) {
                AudioVec3 nrm = Normalized(&sum);
                f32 f = pushes < 5 ? kPush4AB4DC[pushes] : (f32)(pushes - 5) + 1.0f;
                f32 s = radius * (f + f);
                cur.x += Product(nrm.x, s);
                cur.y += Product(nrm.y, s);
                cur.z += Product(nrm.z, s);
                move.x = goal.x - cur.x;
                move.y = goal.y - cur.y;
                move.z = goal.z - cur.z;
            }
            ++pushes;
        } else if (res == 2) {
            if (FastSqrt(LengthSq4AB4DC(move)) >= minStep) {
                step *= 0.5f;
                pushes = 0;
            } else {
                // slide along the hit planes
                s32 planes = 3;
                AudioVec3 n1, n2;
                for (Hit4AB4DC *hit = r.mHits.mData, *last = hit + r.mHits.mCount; hit != last; ++hit) {
                    HitInfo4AB4DC* info = &hit->mFirst;
                    if (!(hit->mFirst.mId != 0xFFFFFFFF))  // cold
                        info = &hit->mSecond;  // cold
                    if (planes == 3) {
                        n1 = info->mNormal;
                        planes = 1;
                    } else if (planes == 1) {
                        f32 c = Dot4AB4DC(n1, info->mNormal);
                        if (__builtin_fabsf(-1.0f - c) < kEps4AB4DC)
                            break;
                        if (!(__builtin_fabsf(1.0f - c) < kEps4AB4DC)) {
                            n2 = info->mNormal;
                            planes = 2;
                        }
                    } else {
                        break;
                    }
                }
                if (planes == 1) {
                    f32 c = Dot4AB4DC(vel, n1);
                    vel.x -= Product(n1.x, c);
                    vel.y -= Product(n1.y, c);
                    vel.z -= Product(n1.z, c);
                    move = {step * vel.x, step * vel.y, step * vel.z};
                    goal = {cur.x + move.x, cur.y + move.y, cur.z + move.z};
                } else if (planes == 2) {
                    if (Dot4AB4DC(n1, n2) <= 0.0f) {
                        AudioVec3 cross = {n1.y * n2.z - n2.y * n1.z, n1.z * n2.x - n2.z * n1.x,
                                           n1.x * n2.y - n2.x * n1.y};
                        AudioVec3 axis = SafeNormalized4AB4DC(&cross);
                        vel = Project4AB4DC(&vel, &axis);
                        move = {step * vel.x, step * vel.y, step * vel.z};
                        goal = {cur.x + move.x, cur.y + move.y, cur.z + move.z};
                    } else {
                        f32 c = Dot4AB4DC(vel, n1);
                        if (c < 0.0f) {
                            vel.x -= Product(n1.x, c);
                            vel.y -= Product(n1.y, c);
                            vel.z -= Product(n1.z, c);
                            move = {step * vel.x, step * vel.y, step * vel.z};
                            goal = {cur.x + move.x, cur.y + move.y, cur.z + move.z};
                        }
                        c = Dot4AB4DC(vel, n2);
                        if (c < 0.0f) {
                            vel.x -= Product(n2.x, c);
                            vel.y -= Product(n2.y, c);
                            vel.z -= Product(n2.z, c);
                            move = {step * vel.x, step * vel.y, step * vel.z};
                            goal = {cur.x + move.x, cur.y + move.y, cur.z + move.z};
                        }
                    }
                }
                remaining -= step;
                slid = true;
                pushes = 0;
                step = remaining < dt ? remaining : dt;
            }
        } else {
            // free: the step is reached
            pushes = 0;
            remaining -= step;
            cur = goal;
            reached = goal;
            move = {goal.x - goal.x, goal.y - goal.y, goal.z - goal.z};
        }
        again = false;
        if (remaining > 0.0f) {
            bool moves = FastSqrt(LengthSq4AB4DC(move)) > kMinSlide4AB4DC;
            if (sweeps < 19 && (!slid || moves)) {
                again = true;
                move = {step * vel.x, step * vel.y, step * vel.z};
                goal = {cur.x + move.x, cur.y + move.y, cur.z + move.z};
            }
        }
        FreeBuffer4AB4DC(r.mPoints.mBuffer);
        FreeBuffer4AB4DC(r.mHits.mBuffer);
        FreeBuffer4AB4DC(r.mA.mBuffer);
        ++sweeps;
    } while (again);
    return reached;
}
