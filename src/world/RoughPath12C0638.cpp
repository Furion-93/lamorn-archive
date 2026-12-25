// Builds a rough path along a closed list of points (first and last are the same point and the first
// carries no link, +0x44 == -1): every leg at least twice the minimum step long gets random steps in
// [min, max] (config +0x118 / +0x11C) along it, each pushed sideways by two random offsets (one growing
// with the distance travelled, +0x120 .. +0x124, one up to +0x128) and pulled back by the world's
// collision: the step stops short of a hit (by the body's margin) and slides along the surface between
// the previous point and the new one. The point list (with an optional start point +0x110 and the
// final point) is turned into the output's curve (Fn_7100492E90 / Fn_7100341A94, mode 3, total length
// at +0xAC) when it got more points than the input. Names are guesses.
// Status M: registers and block layout differ. Hand-made states (tools/synth/RoughPath12C0638.py, equiv
// --real --no-step-in, list and math helpers native): REAL-EQUAL 98 %/98 % in 16 states; a wrong hit
// point and a wrong total length show up as differences.
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"

void Free(void* ptr);  // 0x7100002A38

struct AudioVec3 {
    f32 x, y, z;
};
f32 Vec3Length(const AudioVec3* v);            // 0x7100482E10
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct SoundSegment {
    AudioVec3 mA;
    AudioVec3 mB;
    AudioVec3 mDelta;  // b - a
    AudioVec3 mDir;
    f32 mLength;
};
void InitSoundSegment(SoundSegment* seg, const AudioVec3* a, const AudioVec3* b);  // 0x71001E1950

struct Ids12C0638 {
    u32 mIds[3];
    u32 mUnk0C;
    u32 mUnk10;
};
Ids12C0638 NoIds12C0638() __asm__("Fn_71003B45D0");
extern const AudioVec3 kUnitY12C0638 __asm__("g_71013BFA88");  // {0, 1, 0}

struct Hit12C0638 {
    u32 mHit;            // 0x00
    s32 mA;              // 0x04
    s32 mB;              // 0x08
    f32 mT;              // 0x0C
    AudioVec3 mNormal;   // 0x10
    Ids12C0638 mIds;     // 0x1C

    Hit12C0638() : mIds(NoIds12C0638()) {
        mNormal = kUnitY12C0638;
        mHit = 0;
        mA = -1;
        mB = -1;
        mT = 0.0f;
    }
};

template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
struct Packed12 {
    u32 v[3];
};
void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity);  // 0x710069FA00
void Push12C0638(HeapArray<Packed12>* a, const void* v) __asm__("fn_710069F8F8");

struct Random91B144 {
    u32 mSeed;
    AudioVec3 NextVec3() __asm__("_ZN12Random91B1448NextVec3Ev");  // 0x710091B144
};
f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

struct LocalPoint2BAD3C {
    u8 _00[8];
    u32 mId;    // 0x08
    u8 _0C[0x44 - 0x0C];
    s32 mLink;  // 0x44
    u8 _48[0x58 - 0x48];

    AudioVec3 WorldPoint() const __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");  // 0x71002BAD3C
};
struct Path12C0638 {
    s32 mCount;                    // 0x00
    u8 _04[4];
    LocalPoint2BAD3C mPoints[1];   // 0x08
};

struct Filter12C0638 {
    u32 mKey;  // 0x00
    u8 _004[0x198 - 4];
    void* mShape;  // 0x198
};
struct Collision12C0638;
struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
struct Body12C0638 {
    u8 _00[0x20];
    void* mParams;  // 0x20
};
Body12C0638* CastBody12C0638(EntityBase* e) __asm__("Fn_71007C0AA8");
struct Margin12C0638 {
    u8 _000[0xBA8];
    f32 mMargin;  // 0xBA8
};
struct Owner12C0638 {
    u8 _00[0xA8];
    Margin12C0638* mShape;  // 0xA8
};
Owner12C0638* Resolve12C0638(Body12C0638* b, void* world) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");

struct World12C0638 {
    u8 _000000[0x38];
    u8 mTable[0x10];  // 0x38
    u8 _000048[0x6F02B8 - 0x48];
    Collision12C0638* mCollision;  // 0x6F02B8
};
void CreateCollision12C0638(World12C0638* world) __asm__("Fn_710017316C");
Filter12C0638* FilterOf12C0638(World12C0638* world, void* params, u32 mask) __asm__("Fn_710058CB20");
void Query12C0638(Collision12C0638* c, const SoundSegment* seg, u32 key, u32* found) __asm__("Fn_7100B92B40");
u32 Cast12C0638(Collision12C0638* c, const u32* found, const SoundSegment* seg, void* shape, Hit12C0638* hit)
    __asm__("Fn_7100122E90");

struct Config12C0638 {
    u8 _000[0x118];
    f32 mMinStep;   // 0x118
    f32 mMaxStep;   // 0x11C
    f32 mSideMin;   // 0x120
    f32 mSideGrow;  // 0x124
    f32 mLift;      // 0x128
};
struct Xform12C0638 {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
struct Placed12C0638 {
    u8 _00[0x38];
    Xform12C0638* mXform;  // 0x38
};
struct Rng12C0638 {
    u8 _00[0x90];
    Random91B144* mRandom;  // 0x90
};
struct Self12C0638 {
    u8 _00[8];
    Config12C0638* mConfig;  // 0x08
    u8 _10[0x18 - 0x10];
    u32 mBody;               // 0x18
    u8 _1C[0x50 - 0x1C];
    s32 mHasStart;           // 0x50
    u8 _54[0x110 - 0x54];
    AudioVec3 mStart;        // 0x110
};
struct Out12C0638 {
    u8 _00[8];
    u8 mFlags;   // 0x08
    u8 _09[0xAC - 0x09];
    f32 mLength;  // 0xAC
    s32 mMode;    // 0xB0
};
Rng12C0638* RngOwner12C0638(Self12C0638* self, World12C0638* world) __asm__("Fn_71012C0FD4");
Placed12C0638* Placed12C0638Fn(Self12C0638* self, World12C0638* world) __asm__("Fn_71007C0A80");
void MakeCurve12C0638(HeapArray<Packed12>* points, u32 closed, HeapArray<Packed12>* out) __asm__("Fn_7100492E90");
void SetCurve12C0638(Out12C0638* out, HeapArray<Packed12>* curve) __asm__("Fn_7100341A94");

static inline Collision12C0638* CollisionOf12C0638(World12C0638* world) {
    Collision12C0638* c = world->mCollision;
    if (!c) {
        CreateCollision12C0638(world);  // cold
        c = world->mCollision;          // cold
    }
    return c;
}

bool RoughPath12C0638(Self12C0638* self, World12C0638* world, Path12C0638* path, Out12C0638* out);  // 0x71012C0638

// 0x71012C0638
bool RoughPath12C0638(Self12C0638* self, World12C0638* world, Path12C0638* path, Out12C0638* out) {
    if (path->mPoints[0].mLink != -1)
        return false;
    s64 n = path->mCount;
    LocalPoint2BAD3C* points = path->mPoints;
    if (points[0].mId != points[n - 1].mId)
        return false;
    HeapArray<Packed12> list;
    AudioVec3 last = points[n - 1].WorldPoint();
    list.mCount = 0;
    list.mCapacity = 0;
    list.mData = nullptr;
    ReservePacked12HeapArray(&list, 0x40);
    f32 minStep = self->mConfig->mMinStep;
    f32 maxStep = self->mConfig->mMaxStep;
    if (self->mHasStart)
        Push12C0638(&list, &self->mStart);
    Random91B144* rng = RngOwner12C0638(self, world)->mRandom;
    AudioVec3 prev = Placed12C0638Fn(self, world)->mXform->mPos;
    f32 total = 0.0f;
    // the pushed point, the side vectors and the query result (count, then up to 0x80 ids) share one stack slot
    union {
        AudioVec3 scratch;
        u32 foundIds[0x81];
    };
    if (path->mCount >= 2) {
        f32 inv = FastRecip(maxStep - minStep);
        f32 twoMin = minStep + minStep;
        for (s64 i = 0; i < path->mCount - 1; i++) {
            LocalPoint2BAD3C* pt = &points[i];
            scratch = pt->WorldPoint();
            Push12C0638(&list, &scratch);
            prev = *(AudioVec3*)&list.mData[list.mCount - 1];
            AudioVec3 a = pt->WorldPoint();
            AudioVec3 b = (pt + 1)->WorldPoint();
            AudioVec3 d = {b.x - a.x, b.y - a.y, b.z - a.z};
            f32 len = Vec3Length(&d);
            if (!(len < twoMin)) {
                f32 k = 1.0f / len;
                f32 prod1 = k * d.y;
                f32 prod2 = k * d.z;
                AudioVec3 dir = {k * d.x, prod1, prod2};
                AudioVec3 r = rng->NextVec3();
                r.x = r.x + r.x + -1.0f;
                r.y = r.y + r.y + -1.0f;
                r.z = r.z + r.z + -1.0f;
                f32 dot = r.x * dir.x + dir.y * r.y + r.z * dir.z;
                AudioVec3 along = {dir.x * dot, dir.y * dot, dir.z * dot};  // separate products: no fused ops
                scratch = {r.x - along.x, r.y - along.y, r.z - along.z};
                AudioVec3 side = SafeNormalized(&scratch);
                f32 left = len - minStep;
                if (!(left < minStep)) {
                    f32 travelled = 0.0f;
                    f32 remain = left;
                    do {
                        f32 limit = maxStep - remain >= 0.0f ? remain : maxStep;
                        f32 step = minStep + RandomRangeF(&rng->mSeed, 0.0f, limit - minStep);
                        travelled = travelled + step;
                        AudioVec3 ahead = {dir.x * travelled, dir.y * travelled, dir.z * travelled};
                        AudioVec3 p = {a.x + ahead.x, a.y + ahead.y, a.z + ahead.z};
                        f32 t = inv * (travelled - minStep);
                        t = 0.0f - t >= 0.0f ? 0.0f : t;
                        t = t + -1.0f >= 0.0f ? 1.0f : t;
                        f32 grow = self->mConfig->mSideGrow * t;
                        f32 sideMin = self->mConfig->mSideMin;
                        grow = sideMin - grow >= 0.0f ? sideMin : grow;
                        f32 sideways = RandomRangeF(&rng->mSeed, sideMin, grow);
                        f32 lift = RandomRangeF(&rng->mSeed, 0.0f, self->mConfig->mLift);
                        AudioVec3 r2 = rng->NextVec3();
                        r2.x = r2.x + r2.x + -1.0f;
                        r2.y = r2.y + r2.y + -1.0f;
                        r2.z = r2.z + r2.z + -1.0f;
                        f32 dot2 = r2.x * dir.x + dir.y * r2.y + r2.z * dir.z;
                        AudioVec3 along2 = {dir.x * dot2, dir.y * dot2, dir.z * dot2};
                        scratch = {r2.x - along2.x, r2.y - along2.y, r2.z - along2.z};
                        AudioVec3 up = SafeNormalized(&scratch);
                        AudioVec3 q;
                        AudioVec3 o1 = {side.x * sideways, side.y * sideways, side.z * sideways};
                        AudioVec3 o2 = {lift * up.x, lift * up.y, lift * up.z};
                        AudioVec3 o = {o1.x + o2.x, o1.y + o2.y, o1.z + o2.z};
                        q.x = p.x + o.x;
                        q.y = p.y + o.y;
                        q.z = p.z + o.z;
                        EntityTable* table = (EntityTable*)world->mTable;
                        f32 margin =
                            Resolve12C0638(CastBody12C0638(FindAliveEntity31DF70(table, self->mBody)), world)
                                ->mShape->mMargin;
                        SoundSegment seg;
                        InitSoundSegment(&seg, &p, &q);
                        AudioVec3 end = q;
                        {
                            Hit12C0638 hit;
                            Filter12C0638* flt = FilterOf12C0638(
                                world, CastBody12C0638(FindAliveEntity31DF70(table, self->mBody))->mParams,
                                0xFFFFFFFF);
                            if (flt) {
                                u32& found = foundIds[0];
                                found = 0;
                                Query12C0638(CollisionOf12C0638(world), &seg, flt->mKey, &found);
                                if (found && Cast12C0638(CollisionOf12C0638(world), &found, &seg, flt->mShape, &hit)) {
                                    f32 s = hit.mT - margin;
                                    s = s >= 0.0f ? s : 0.0f;
                                    AudioVec3 back = {seg.mDir.x * s, seg.mDir.y * s, seg.mDir.z * s};
                                    end.x = p.x + back.x;
                                    end.y = back.y + p.y;
                                    end.z = back.z + p.z;
                                }
                            }
                        }
                        p = end;
                        {
                            Hit12C0638 hit;
                            InitSoundSegment(&seg, &prev, &p);
                            Filter12C0638* flt = FilterOf12C0638(
                                world, CastBody12C0638(FindAliveEntity31DF70(table, self->mBody))->mParams,
                                0xFFFFFFFF);
                            u32& found = foundIds[0];
                            found = 0;
                            if (flt)
                                Query12C0638(CollisionOf12C0638(world), &seg, flt->mKey, &found);
                            if (flt && found &&
                                Cast12C0638(CollisionOf12C0638(world), &found, &seg, flt->mShape, &hit)) {
                                f32 into = -(hit.mNormal.y * seg.mDelta.y) - seg.mDelta.x * hit.mNormal.x -
                                           seg.mDelta.z * hit.mNormal.z;
                                AudioVec3 part = {seg.mDelta.x * hit.mT, seg.mDelta.y * hit.mT, seg.mDelta.z * hit.mT};
                                f32 hx = seg.mA.x + part.x;
                                f32 hy = part.y + seg.mA.y;
                                f32 hz = part.z + seg.mA.z;
                                f32 half = hit.mT * 0.5f;
                                AudioVec3 push = {hit.mNormal.x * into, hit.mNormal.y * into, hit.mNormal.z * into};
                                p.x = hx + push.x;
                                p.y = push.y + hy;
                                p.z = push.z + hz;
                                travelled = travelled - (half - step >= 0.0f ? step : half);
                            }
                        }
                        if (list.mCount >= list.mCapacity)
                            ReservePacked12HeapArray(&list, list.mCapacity == 0 ? 4 : list.mCapacity * 2);
                        *(AudioVec3*)&list.mData[list.mCount++] = p;
                        prev = *(AudioVec3*)&list.mData[list.mCount - 1];
                        remain = left - travelled;
                    } while (remain >= minStep);
                }
            }
            total = total + len;
        }
    }
    Push12C0638(&list, &last);
    bool more = list.mCount > path->mCount;
    if (more) {
        HeapArray<Packed12> curve;
        curve.mCount = 0;
        curve.mCapacity = 0;
        curve.mData = nullptr;
        MakeCurve12C0638(&list, out->mFlags & 1, &curve);
        out->mMode = 3;
        SetCurve12C0638(out, &curve);
        out->mLength = total;
        Free(curve.mData);
    }
    Free(list.mData);
    return more;
}
