// Collects the targets a viewer can aim at: the first linked entity of type 0x7D3512D7 is the viewer
// (its matrix gives the eye, Fn_7100B71C00 lists the candidate handles around it). Every candidate of
// type 0x3254E042 whose mask shares a bit with the wanted mask is scored over its shapes: the closest
// point of each shape must lie between the candidate's minimum and maximum range (the maximum grows by
// the viewer's range callbacks) and project in front of the camera inside the screen; the score weighs
// the angle between the wanted screen direction and the direction to the point, the screen distance,
// the distance to the owner and the depth. The best shape of each candidate goes into the target list
// (sorted by score) and its screen direction into the parallel direction list. Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"
#include "world/FirstLinked.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28
extern const u32 kParamDefault;    // 0x71013CE3C0
extern u32 g_71019E7C6C;           // link kind
extern const f64 kAcosTable120DF90[65] __asm__("g_71013BFF60");  // acos on [0.925, 1]

struct Vec2_120DF90 {
    f32 x, y;
};
struct Vec3_120DF90 {
    f32 x, y, z;
};

extern const Vec3_120DF90 kFrameUnk120DF90 __asm__("g_71013CB16C");

struct OptVec2_120DF90 {
    Vec2_120DF90 mValue;
    bool mHas;  // 0x08
};

struct OptF32_120DF90 {
    f32 mValue;
    bool mHas;  // 0x04
};

struct Mtx34_120DF90 {
    f32 m[3][4];
};

// a shape's placement: the matrix, its column scale and the point the matrix is relative to
struct Placement120DF90 {
    Mtx34_120DF90 mMtx;       // 0x00
    Vec3_120DF90 mScale;      // 0x30
    Vec3_120DF90 mOrigin;     // 0x3C
};

// the frame Fn_7100365000 measures in (as in NearestEntry128B328.cpp)
struct Frame120DF90 {
    Mtx34_120DF90 mMtx;       // 0x00
    Vec3_120DF90 mUnk30;      // 0x30
    Vec3_120DF90 mUnk3C;      // 0x3C
};

struct ShapeEntry120DF90 {
    void* mShape;
    u64 mUnk08;
};

struct ShapeList120DF90 {
    s32 mCount;                    // 0x00
    u8 _04[0x30 - 0x04];
    ShapeEntry120DF90* mEntries;   // 0x30
};

struct CandidateParams120DF90 {
    u8 _00[0x18];
    u32 mId;                       // 0x18
    u8 _1C[0x38 - 0x1C];
    Placement120DF90* mPlacement;  // 0x38
};

struct CandidateSettings120DF90 {
    u8 _00[8];
    u32 mMask;       // 0x08
    u8 _0C[0x44 - 0x0C];
    f32 mScale;      // 0x44
    f32 mOffset;     // 0x48
    u8 _4C[4];
    f32 mMinRange;   // 0x50
    f32 mMaxRange;   // 0x54
    u8 _58[0x7B - 0x58];
    bool mUnk7B;     // 0x7B
    u8 _7C;
    bool mUnk7D[3];  // 0x7D
};

struct MaskSource120DF90;
struct MaskCallback120DF90 {
    MaskSource120DF90* mObj;
    const u32* (MaskSource120DF90::*mFn)(EntityWorld* world);
    void* mUnk18;

    bool IsSet() const { return mObj || mFn || mUnk18; }
};

struct Candidate120DF90 {
    u8 _00[0x18];
    u32 mHandle;                          // 0x18
    u8 _1C[0x20 - 0x1C];
    CandidateParams120DF90* mParams;      // 0x20
    u8 _28[0x30 - 0x28];
    CandidateSettings120DF90* mSettings;  // 0x30
    u8 _38[0x90 - 0x38];
    TKeyedPtr<ShapeList120DF90> mShapes;  // 0x90
    u8 _A0[0x124 - 0xA0];
    u32 mMask;                            // 0x124
    OptF32_120DF90 mScale;                // 0x128
    OptF32_120DF90 mOffset;               // 0x130
    u8 _138[0x148 - 0x138];
    MaskCallback120DF90 mMaskFn;          // 0x148
};

struct RangeSource120DF90;
struct RangeCallback120DF90 {
    RangeSource120DF90* mObj;
    f32 (RangeSource120DF90::*mFn)(EntityWorld* world, const u32* mask);
    u64 mUnk18;
};

struct Viewer120DF90 {
    u8 _00[0xC8];
    RefCounted* mUnkC8;                // 0xC8
    u8 _D0[0xD8 - 0xD0];
    RefCounted* mUnkD8;                // 0xD8
    s32 mRangeCount;                   // 0xE0
    RangeCallback120DF90* mRanges;     // 0xE8
};

struct Notified120DF90 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetKindId();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void Notify(EntityWorld* world);  // +0x80
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

struct PickerParams120DF90 {
    u8 _00[0xB0];
    u32* mValues;   // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;    // 0xC8
    u32* mKeys2;    // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;     // 0xE8
    u32* mKeys;     // 0xF0

    static u32 Find(const u32* keys, s32 count, const u32* values, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = keys + count;
        const u32* it = keys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - keys];
        return *result;
    }
    u32 Get(u32 key) const { return Find(mKeys, mCount, mValues, key); }
    u32 Get2(u32 key) const { return Find(mKeys2, mCount2, mValues, key); }
};

struct PickerSettings120DF90 {
    u8 _00[0x1C8];
    f32 mAngleWeight;     // 0x1C8
    f32 mScreenWeight;    // 0x1CC
    f32 mDistanceWeight;  // 0x1D0
    f32 mDepthWeight;     // 0x1D4
};

struct Picker120DF90 {
    u8 _00[0x20];
    PickerParams120DF90* mParams;      // 0x20
    u8 _28[0x30 - 0x28];
    PickerSettings120DF90* mSettings;  // 0x30
    u8 _38[0x118 - 0x38];
    Vec3_120DF90 mPos;                 // 0x118
    u8 _124[0x388 - 0x124];
    Vec2_120DF90 mScreenPos;           // 0x388
};

struct Target120DF90 {
    u32 mMask;           // 0x00
    u32 mUnk04;          // 0x04
    u32 mHandle;         // 0x08
    u32 mId;             // 0x0C
    Vec3_120DF90 mPos;   // 0x10
    f32 mScore;          // 0x1C
    f32 mSize;           // 0x20
    struct {
        bool b[3];
    } mUnk24;            // 0x24
    bool mUnk27;         // 0x27
    bool mUnk28;         // 0x28
    bool mUnk29;         // 0x29
    bool mUnk2A;         // 0x2A
};
static_assert(sizeof(Target120DF90) == 0x2C);

// up to 32 targets inline, then on the heap
struct TargetList120DF90 {
    s32 mCount;             // 0x000
    bool mOnHeap;           // 0x004
    u8 _005[3];
    u32 mUnk008;            // 0x008
    u8 _00C[0x590 - 0x00C];
    u32 mUnk590;            // 0x590
    s32 mCapacity;          // 0x594
    u8 _598[8];
    Target120DF90* mData;   // 0x5A0

    s32 Capacity() const { return mOnHeap ? mCapacity : 0x20; }
};

struct HeapVecPolicy120DF90 {
    static void* Alloc(u64 size) { return size ? operator new[](size, "NA(0)", nullptr) : nullptr; }
    static void Release(void* data) { HeapFree(data); }
};

struct DirList120DF90 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Vec2_120DF90* mData;   // 0x08

    static Vec2_120DF90* Allocate(u64 cap) { return (Vec2_120DF90*)HeapVecPolicy120DF90::Alloc(cap * 8); }
    static void Release(Vec2_120DF90* data) { HeapVecPolicy120DF90::Release(data); }
};

// candidate handles, 128 inline
struct HandleList120DF90 {
    s32 mCount;          // 0x000
    bool mUnk004;        // 0x004
    u32 mUnk008;         // 0x008
    u32 mInline[0x80];   // 0x00C
    u64 mUnk210;         // 0x210
    void* mHeap;         // 0x218
    u32* mData;          // 0x220

    HandleList120DF90() : mCount(0), mUnk004(false), mUnk008(0), mUnk210(0), mHeap(nullptr), mData(mInline) {}
    ~HandleList120DF90() { HeapFree(mHeap); }
};

struct Game120DF90 {
    u8 _00[0x10];
    struct View {
        u8 _00[0x98];
        f32 mAspect;  // 0x98
    }* mView;         // 0x10
};

Mtx34_120DF90 ViewerMatrix120DF90(Viewer120DF90* viewer, EntityWorld* world) __asm__("Fn_7100221938");
void ListCandidates120DF90(Viewer120DF90* viewer, EntityWorld* world, HandleList120DF90* out, f32 x, f32 y, f32 z)
    __asm__("Fn_7100B71C00");
void ReserveTargets120DF90(TargetList120DF90* list, s64 n) __asm__("Fn_71001E4C1C");
Vec3_120DF90 CandidatePos120DF90(Candidate120DF90* c, EntityWorld* world, s32 mode) __asm__("Fn_7100194108");
Vec3_120DF90 ClosestOnShape120DF90(const Vec3_120DF90* point, void* shape, const Frame120DF90* frame)
    __asm__("Fn_7100365000");
Vec3_120DF90 Project120DF90(EntityWorld* world, const Vec3_120DF90* p) __asm__("Fn_7100193EB0");
void GrowTargets120DF90(TargetList120DF90* list, s64 n) __asm__("Fn_710120EFF0");
void GrowDirs120DF90(DirList120DF90* list) __asm__("Fn_710120EFB0");
f32 CandidateSize120DF90(EntityWorld* world, const CandidateParams120DF90* params, s32 mode)
    __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void InsertTarget120DF90(TargetList120DF90* list, Target120DF90* pos, const Target120DF90* target)
    __asm__("_Z10Init3BA77CP9Obj3BA77Cmmf");

static inline Vec2_120DF90 SafeNormalized2D(Vec2_120DF90 v) {
    if (IsFinite(v.x) && IsFinite(v.y) && v.x * v.x + v.y * v.y >= kSegmentEpsilon) {
        f32 inv = 1.0f / FastSqrt(v.y * v.y + v.x * v.x);
        return {inv * v.x, inv * v.y};
    }
    return {0.0f, 0.0f};  // cold
}

// the same, also giving the length (0 for the zero result)
static inline Vec2_120DF90 SafeNormalized2D(Vec2_120DF90 v, f32* length) {
    if (IsFinite(v.x) && IsFinite(v.y) && v.x * v.x + v.y * v.y >= kSegmentEpsilon) {
        f32 len = FastSqrt(v.y * v.y + v.x * v.x);
        *length = len;
        f32 inv = 1.0f / len;
        return {v.x * inv, v.y * inv};
    }
    *length = 0.0f;  // cold
    return {0.0f, 0.0f};
}

// acos as in src/math/Acos739C60.cpp
static inline f32 Acos120DF90(f32 x) {
    if (x < -1.0f || x > 1.0f)
        return __builtin_nanf("");  // cold
    constexpr f32 kStart = 0.925f;
    f32 a = __builtin_fabsf(x);
    f32 r;
    if (!(a <= kStart)) {
        f64 t = ((f64)a - kStart) / (f64)(1.0f - kStart);  // cold
        f64 s = t * 63.0;
        s32 i = (s32)__builtin_floor(s);
        f64 frac = t * 63.0 - __builtin_floor(s);
        r = (f32)(kAcosTable120DF90[i] + (kAcosTable120DF90[i + 1] - kAcosTable120DF90[i]) * frac);
    } else {
        f32 x2 = x * x;
        f32 s = a * -0.9982272f + 1.5707964f;
        f32 p = x2 * a;
        s = p * -0.20586604f + s;
        p = x2 * p;
        s = p * 0.114254236f + s;
        p = x2 * p;
        r = p * -0.29697824f + s;
    }
    return x < 0.0f ? 3.1415927f - r : r;
}

// the candidate's mask: its callback's when that gives a non-zero one, else its own, else its settings'
static inline const u32* MaskOf(Candidate120DF90* c, EntityWorld* world) {
    if (c->mMaskFn.IsSet()) {
        const u32* mask = (c->mMaskFn.mObj->*c->mMaskFn.mFn)(world);
        if (*mask)
            return mask;
    }
    if (c->mMask)
        return &c->mMask;
    return &c->mSettings->mMask;
}

void PickTargets120DF90(Picker120DF90* self, EntityWorld* world, const Vec2_120DF90* wanted,
                        const OptVec2_120DF90* screenPos, const u32* mask, TargetList120DF90* targets,
                        DirList120DF90* dirs);  // 0x710120DF90

// M: equiv.py --real --no-step-in on tools/synth/PickTargets120DF90.py (Init3BA77C native,
// MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x7100365000=12): REAL-EQUAL, 84 % / 79 %; 17 of 24 mutants caught (5 not
// executed). Registers, scheduling and block order differ (compiled 4436 bytes).
// 0x710120DF90
void PickTargets120DF90(Picker120DF90* self, EntityWorld* world, const Vec2_120DF90* wanted,
                        const OptVec2_120DF90* screenPos, const u32* mask, TargetList120DF90* targets,
                        DirList120DF90* dirs) {
    Vec2_120DF90 dir = SafeNormalized2D(*wanted);
    Viewer120DF90* viewer = (Viewer120DF90*)FindFirstLinked((LinkEntityFL*)self, (LinkWorldFL*)world,
                                                            g_71019E7C6C, 0x7D3512D7, 0x7D3512D7);
    if (!viewer)
        return;
    TRef<RefCounted> keepC8(viewer->mUnkC8);
    TRef<RefCounted> keepD8(viewer->mUnkD8);
    Mtx34_120DF90 m = ViewerMatrix120DF90(viewer, world);
    Vec3_120DF90 eye = {m.m[0][3], m.m[1][3], m.m[2][3]};
    HandleList120DF90 handles;
    PickerSettings120DF90* weights = self->mSettings;
    ListCandidates120DF90(viewer, world, &handles, eye.x, eye.y, eye.z);
    {
        PickerParams120DF90* params = self->mParams;
        u32 h = params->Get(0x21C57D2B);
        if (h == 0xFFFFFFFF)
            h = params->Get2(0x0FBBDACD);
        if (h != 0xFFFFFFFF) {
            Notified120DF90* n = (Notified120DF90*)world->mEntries[h & 0x1FFFF].mEntity;
            if (n && n->mHandle == h && (n->mFlags & 6) == 2 && n->GetKindId() == 0x0FBBDACD)
                n->Notify(world);
        }
    }
    targets->mCount = 0;
    targets->mUnk008 = 0;
    targets->mUnk590 = 0;
    dirs->mCount = 0;
    ReserveTargets120DF90(targets, handles.mCount);
    u32 count = handles.mCount;
    if ((u32)dirs->mCapacity < count) {
        Vec2_120DF90* data = (Vec2_120DF90*)operator new[]((s64)(s32)count * 8, "NA(0)", nullptr);
        Vec2_120DF90* old = dirs->mData;
        if (dirs->mCount != 0) {
            Vec2_120DF90* src = old;
            Vec2_120DF90* dst = data;
            for (s64 n = (s64)dirs->mCount * 8; n != 0; n -= 8)
                *dst++ = *src++;
            old = dirs->mData;
        }
        HeapFree(old);
        dirs->mCapacity = count;
        dirs->mData = data;
    }
    for (u32 *h = handles.mData, *end = handles.mData + (s32)count; h != end; ++h) {
        Candidate120DF90* c =
            (Candidate120DF90*)FindTypedEntityOnceIn(world->mEntries, *h, 0x3254E042);
        if (!c)
            continue;
        const u32* cmask = MaskOf(c, world);
        if (!(*mask & *cmask))
            continue;
        CandidateParams120DF90* cparams = c->mParams;
        Vec3_120DF90 pos = CandidatePos120DF90(c, world, -1);
        const Placement120DF90* pl = cparams->mPlacement;
        Frame120DF90 frame;
        frame.mMtx.m[0][0] = pl->mScale.x * pl->mMtx.m[0][0];
        frame.mMtx.m[0][1] = pl->mScale.y * pl->mMtx.m[0][1];
        frame.mMtx.m[0][2] = pl->mScale.z * pl->mMtx.m[0][2];
        frame.mMtx.m[0][3] = pl->mMtx.m[0][3] + (pos.x - pl->mOrigin.x);
        frame.mMtx.m[1][0] = pl->mScale.x * pl->mMtx.m[1][0];
        frame.mMtx.m[1][1] = pl->mScale.y * pl->mMtx.m[1][1];
        frame.mMtx.m[1][2] = pl->mScale.z * pl->mMtx.m[1][2];
        frame.mMtx.m[1][3] = pl->mMtx.m[1][3] + (pos.y - pl->mOrigin.y);
        frame.mMtx.m[2][0] = pl->mScale.x * pl->mMtx.m[2][0];
        frame.mMtx.m[2][1] = pl->mScale.y * pl->mMtx.m[2][1];
        frame.mMtx.m[2][2] = pl->mScale.z * pl->mMtx.m[2][2];
        frame.mMtx.m[2][3] = pl->mMtx.m[2][3] + (pos.z - pl->mOrigin.z);
        frame.mUnk30 = kFrameUnk120DF90;
        frame.mUnk3C = {0.0f, 0.0f, 0.0f};
        Vec3_120DF90 bestPos = {0.0f, 0.0f, 0.0f};
        TKeyedPtr<ShapeList120DF90> shapes = c->mShapes;
        f32 bestScore = 3.4028235e38f;
        f32 bestX = 0.0f;
        f32 bestY = 0.0f;
        if (!shapes.mPtr || shapes.mPtr->mCount == 0)
            continue;
        for (ShapeEntry120DF90 *e = shapes.mPtr->mEntries, *eEnd = e + shapes.mPtr->mCount; e != eEnd; ++e) {
            if (!e->mShape)
                continue;
            Vec3_120DF90 at = ClosestOnShape120DF90(&eye, e->mShape, &frame);
            f32 dx = at.x - eye.x;
            f32 dy = at.y - eye.y;
            f32 dz = at.z - eye.z;
            f32 d2 = dx * dx + dy * dy + dz * dz;
            CandidateSettings120DF90* s = c->mSettings;
            f32 minRange = s->mMinRange;
            if (d2 < minRange * minRange)
                continue;
            f32 maxRange = s->mMaxRange;
            const u32* rmask = MaskOf(c, world);
            f32 extra = 0.0f;
            for (RangeCallback120DF90 *r = viewer->mRanges, *rEnd = r + viewer->mRangeCount; r != rEnd; ++r)
                extra += (r->mObj->*r->mFn)(world, rmask);
            f32 range = maxRange + extra;
            if (!(d2 <= range * range))
                continue;
            Vec3_120DF90 p = Project120DF90(world, &at);
            if (p.z >= 0.0f)
                continue;
            if (__builtin_fabsf(p.x) > 1.0f)
                continue;
            if (__builtin_fabsf(p.y) > 1.0f)
                continue;
            const Vec2_120DF90* from = screenPos->mHas ? &screenPos->mValue : &self->mScreenPos;
            Vec2_120DF90 d = {p.x - from->x, p.y - from->y};
            f32 screenDist;
            Vec2_120DF90 n = SafeNormalized2D(d, &screenDist);
            f32 cosA = n.x * dir.x + n.y * dir.y;
            if (-1.0f - cosA >= 0.0f)
                cosA = -1.0f;
            if (cosA - 1.0f >= 0.0f)
                cosA = 1.0f;
            f32 angle = Acos120DF90(cosA);
            f32 ox = at.x - self->mPos.x;
            f32 oy = at.y - self->mPos.y;
            f32 oz = at.z - self->mPos.z;
            f32 dist = FastSqrt(oy * oy + ox * ox + oz * oz);
            f32 score = angle * weights->mAngleWeight + screenDist * weights->mScreenWeight +
                        dist * weights->mDistanceWeight - p.z * weights->mDepthWeight;
            const f32* offset = c->mOffset.mHas ? &c->mOffset.mValue : &c->mSettings->mOffset;
            score = score - *offset;
            const f32* scale = c->mScale.mHas ? &c->mScale.mValue : &c->mSettings->mScale;
            score = score * *scale;
            if (score < bestScore) {
                bestX = n.x;
                bestY = n.y;
                bestScore = score;
                bestPos = at;
            }
        }
        if (bestScore == 3.4028235e38f)
            continue;
        s32 cap = targets->Capacity();
        if (cap == targets->mCount) {
            GrowTargets120DF90(targets, (s64)cap + 1);
            GrowDirs120DF90(dirs);
        }
        Target120DF90 t;
        u32 handle = c->mHandle;
        const u32* id = c->mParams ? &c->mParams->mId : &kParamDefault;
        t.mId = *id;
        t.mSize = CandidateSize120DF90(world, c->mParams, 0);
        t.mHandle = handle;
        t.mMask = *cmask;
        t.mUnk04 = 0;
        t.mPos = bestPos;
        t.mScore = bestScore;
        CandidateSettings120DF90* s = c->mSettings;
        t.mUnk24 = *(decltype(t.mUnk24)*)s->mUnk7D;
        t.mUnk2A = s->mUnk7B;
        t.mUnk27 = false;
        t.mUnk28 = false;
        t.mUnk29 = true;
        Target120DF90* first = targets->mData;
        for (s64 n = targets->mCount; n > 0;) {
            s64 half = (u64)n >> 1;
            Target120DF90* mid = first + half;
            if (mid->mScore < bestScore) {
                first = mid + 1;
                n += ~half;
            } else {
                n = half;
            }
        }
        InsertTarget120DF90(targets, first, &t);
        Game120DF90* game = *(Game120DF90**)((u8*)world + 0x6F0298);
        Vec2_120DF90 sd = SafeNormalized2D({bestX * game->mView->mAspect, bestY});
        InsertCopies(dirs, &dirs->mData[first - targets->mData], 1, sd);
    }
}
