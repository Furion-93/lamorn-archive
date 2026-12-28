// Lists the targets the player can aim at, the best first. The TargetFinder next to the player gives everything around
// it. A target counts when its kind is wanted and one of its shapes has its closest point within the target's range
// (the finder's callbacks may extend it), in front of the camera and on the screen. The score is made of the angle
// between the wanted direction on the screen and the one to the point, the distance on the screen, the distance to the
// aim point and the depth; the target's own bonus and scale change it. The smallest score of a target's shapes counts.
#include "game/PlayerAim.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"
#include "world/FirstLinked.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const f32 kSegmentEpsilon;                         // 0x71013BE960, 1e-28
extern u32 g_71019E7C6C;                                  // link kind
extern const f64 kAcosTable[65] __asm__("g_71013BFF60");  // acos on [0.925, 1]

extern const AimVec3 kFrameUnk __asm__("g_71013CB16C");

struct OptF32 {
    f32 mValue;
    bool mHas;  // 0x04
};

// a shape's placement: the matrix, its column scale and the point the matrix is relative to
struct Placement {
    AimMatrix mMtx;   // 0x00
    AimVec3 mScale;   // 0x30
    AimVec3 mOrigin;  // 0x3C
};

// GetComponent for either of the two lists of classes
static inline u32 FindComponent(const u32* classes, s32 count, const u32* components, u32 cls) {
    const u32* result = &kParamDefault;
    const u32* end = classes + count;
    const u32* it = classes;
    for (; it != end; ++it)
        if (*it == cls)
            break;
    if (it != end)
        result = &components[it - classes];
    return *result;
}

// the frame Fn_7100365000 measures in (as in NearestEntry128B328.cpp)
struct ShapeFrame {
    AimMatrix mMtx;  // 0x00
    AimVec3 mUnk30;  // 0x30
    AimVec3 mUnk3C;  // 0x3C
};

struct ShapeEntry {
    void* mShape;
    u64 mUnk08;
};

struct ShapeList {
    s32 mCount;  // 0x00
    u8 _04[0x30 - 0x04];
    ShapeEntry* mEntries;  // 0x30
};

struct TargetEntity {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x38 - 0x1C];
    Placement* mPlacement;  // 0x38
};

struct MaskSource;
struct MaskCallback {
    MaskSource* mObj;
    const u32* (MaskSource::*mFn)(EntityWorld* world);
    void* mUnk18;

    bool IsSet() const { return mObj || mFn || mUnk18; }
};

struct AimTarget {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 _1C[0x20 - 0x1C];
    TargetEntity* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    TargetableProps* mProps;  // 0x30
    u8 _38[0x90 - 0x38];
    TKeyedPtr<ShapeList> mShapes;  // 0x90
    u8 _A0[0x124 - 0xA0];
    u32 mMask;           // 0x124
    OptF32 mScoreScale;  // 0x128
    OptF32 mScoreBonus;  // 0x130
    u8 _138[0x148 - 0x138];
    MaskCallback mMaskFn;  // 0x148
};

struct RangeSource;
struct RangeCallback {
    RangeSource* mObj;
    f32 (RangeSource::*mFn)(EntityWorld* world, const u32* mask);
    u64 mUnk18;
};

struct TargetFinder {
    u8 _00[0xC8];
    RefCounted* mUnkC8;  // 0xC8
    u8 _D0[0xD8 - 0xD0];
    RefCounted* mUnkD8;      // 0xD8
    s32 mRangeCount;         // 0xE0
    RangeCallback* mRanges;  // 0xE8
};

struct Mover {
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

struct HeapVecPolicy {
    static void* Alloc(u64 size) { return size ? operator new[](size, "NA(0)", nullptr) : nullptr; }
    static void Release(void* data) { HeapFree(data); }
};

inline AimVec2* TargetDirectionList::Allocate(u64 cap) { return (AimVec2*)HeapVecPolicy::Alloc(cap * 8); }
inline void TargetDirectionList::Release(AimVec2* data) { HeapVecPolicy::Release(data); }

// handles of targets, 128 inside
struct HandleList {
    s32 mCount;         // 0x000
    bool mUnk004;       // 0x004
    u32 mUnk008;        // 0x008
    u32 mInline[0x80];  // 0x00C
    u64 mUnk210;        // 0x210
    void* mHeap;        // 0x218
    u32* mData;         // 0x220

    HandleList() : mCount(0), mUnk004(false), mUnk008(0), mUnk210(0), mHeap(nullptr), mData(mInline) {}
    ~HandleList() { HeapFree(mHeap); }
};

AimMatrix GetFinderMatrix(TargetFinder* finder, EntityWorld* world) __asm__("Fn_7100221938");
void ListTargets(TargetFinder* finder, EntityWorld* world, HandleList* out, f32 x, f32 y,
                 f32 z) __asm__("Fn_7100B71C00");
void ReserveTargets(ScoredTargetList* list, s64 n) __asm__("Fn_71001E4C1C");
AimVec3 GetTargetPoint(AimTarget* c, EntityWorld* world, s32 mode) __asm__("Fn_7100194108");
AimVec3 GetClosestOnShape(const AimVec3* point, void* shape, const ShapeFrame* frame) __asm__("Fn_7100365000");
AimVec3 ToScreen(EntityWorld* world, const AimVec3* p) __asm__("Fn_7100193EB0");
void GrowTargets(ScoredTargetList* list, s64 n) __asm__("Fn_710120EFF0");
void GrowDirections(TargetDirectionList* list) __asm__("Fn_710120EFB0");
f32 GetTargetSize(EntityWorld* world, const TargetEntity* target,
                  s32 mode) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void InsertTarget(ScoredTargetList* list, ScoredTarget* pos,
                  const ScoredTarget* target) __asm__("_Z10Init3BA77CP9Obj3BA77Cmmf");

static inline AimVec2 SafeNormalized2D(AimVec2 v) {
    if (IsFinite(v.x) && IsFinite(v.y) && v.x * v.x + v.y * v.y >= kSegmentEpsilon) {
        f32 inv = 1.0f / FastSqrt(v.y * v.y + v.x * v.x);
        return {inv * v.x, inv * v.y};
    }
    return {0.0f, 0.0f};  // cold
}

// the same, also giving the length (0 for the zero result)
static inline AimVec2 SafeNormalized2D(AimVec2 v, f32* length) {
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
static inline f32 AcosFast(f32 x) {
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
        r = (f32)(kAcosTable[i] + (kAcosTable[i + 1] - kAcosTable[i]) * frac);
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

// the kinds of a target: its callback's when that gives a non-zero one, else its own, else its settings'
static inline const u32* MaskOf(AimTarget* c, EntityWorld* world) {
    if (c->mMaskFn.IsSet()) {
        const u32* mask = (c->mMaskFn.mObj->*c->mMaskFn.mFn)(world);
        if (*mask)
            return mask;
    }
    if (c->mMask)
        return &c->mMask;
    return &c->mProps->mMask;
}

// M: equiv.py --real --no-step-in on tools/synth/PickTargets120DF90.py (Init3BA77C native,
// MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x7100365000=12): REAL-EQUAL, 84 % / 79 %; 17 of 24 mutants caught (5 not
// executed). Registers, scheduling and block order differ (compiled 4436 bytes).
// 0x710120DF90
void ScoreTargets(FreeAim* self, EntityWorld* world, const AimVec2* wanted, const OptAimVec2* screenPos,
                  const u32* mask, ScoredTargetList* targets, TargetDirectionList* dirs) {
    AimVec2 dir = SafeNormalized2D(*wanted);
    TargetFinder* finder = (TargetFinder*)FindFirstLinked((LinkEntityFL*)self, (LinkWorldFL*)world, g_71019E7C6C,
                                                          kTargetFinderClass, kTargetFinderClass);
    if (!finder)
        return;
    TRef<RefCounted> keepC8(finder->mUnkC8);
    TRef<RefCounted> keepD8(finder->mUnkD8);
    AimMatrix m = GetFinderMatrix(finder, world);
    AimVec3 eye = {m.m[0][3], m.m[1][3], m.m[2][3]};
    HandleList handles;
    FreeAimProps* weights = self->mProps;
    ListTargets(finder, world, &handles, eye.x, eye.y, eye.z);
    {
        AimEntity* entity = self->mEntity;
        u32 h = FindComponent(entity->mClasses, entity->mClassCount, entity->mComponents, kMoverClass2);
        if (h == 0xFFFFFFFF)
            h = FindComponent(entity->mBaseClasses, entity->mBaseClassCount, entity->mComponents, kMoverClass);
        if (h != 0xFFFFFFFF) {
            Mover* n = (Mover*)world->mEntries[h & 0x1FFFF].mEntity;
            if (n && n->mHandle == h && (n->mFlags & 6) == 2 && n->GetKindId() == kMoverClass)
                n->Notify(world);
        }
    }
    targets->mCount = 0;
    targets->mInlineCount = 0;
    targets->mHeapCount = 0;
    dirs->mCount = 0;
    ReserveTargets(targets, handles.mCount);
    u32 count = handles.mCount;
    if ((u32)dirs->mCapacity < count) {
        AimVec2* data = (AimVec2*)operator new[]((s64)(s32)count * 8, "NA(0)", nullptr);
        AimVec2* old = dirs->mData;
        if (dirs->mCount != 0) {
            AimVec2* src = old;
            AimVec2* dst = data;
            for (s64 n = (s64)dirs->mCount * 8; n != 0; n -= 8)
                *dst++ = *src++;
            old = dirs->mData;
        }
        HeapFree(old);
        dirs->mCapacity = count;
        dirs->mData = data;
    }
    for (u32 *h = handles.mData, *end = handles.mData + (s32)count; h != end; ++h) {
        AimTarget* c = (AimTarget*)FindTypedEntityOnceIn(world->mEntries, *h, kTargetableClass);
        if (!c)
            continue;
        const u32* cmask = MaskOf(c, world);
        if (!(*mask & *cmask))
            continue;
        TargetEntity* targetEntity = c->mEntity;
        AimVec3 pos = GetTargetPoint(c, world, -1);
        const Placement* pl = targetEntity->mPlacement;
        ShapeFrame frame;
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
        frame.mUnk30 = kFrameUnk;
        frame.mUnk3C = {0.0f, 0.0f, 0.0f};
        AimVec3 bestPos = {0.0f, 0.0f, 0.0f};
        TKeyedPtr<ShapeList> shapes = c->mShapes;
        f32 bestScore = 3.4028235e38f;
        f32 bestX = 0.0f;
        f32 bestY = 0.0f;
        if (!shapes.mPtr || shapes.mPtr->mCount == 0)
            continue;
        for (ShapeEntry *e = shapes.mPtr->mEntries, *eEnd = e + shapes.mPtr->mCount; e != eEnd; ++e) {
            if (!e->mShape)
                continue;
            AimVec3 at = GetClosestOnShape(&eye, e->mShape, &frame);
            f32 dx = at.x - eye.x;
            f32 dy = at.y - eye.y;
            f32 dz = at.z - eye.z;
            f32 d2 = dx * dx + dy * dy + dz * dz;
            TargetableProps* s = c->mProps;
            f32 minRange = s->mMinRange;
            if (d2 < minRange * minRange)
                continue;
            f32 maxRange = s->mMaxRange;
            const u32* rmask = MaskOf(c, world);
            f32 extra = 0.0f;
            for (RangeCallback *r = finder->mRanges, *rEnd = r + finder->mRangeCount; r != rEnd; ++r)
                extra += (r->mObj->*r->mFn)(world, rmask);
            f32 range = maxRange + extra;
            if (!(d2 <= range * range))
                continue;
            AimVec3 p = ToScreen(world, &at);
            if (p.z >= 0.0f)
                continue;
            if (__builtin_fabsf(p.x) > 1.0f)
                continue;
            if (__builtin_fabsf(p.y) > 1.0f)
                continue;
            const AimVec2* from = screenPos->mHas ? &screenPos->mValue : &self->mCursor;
            AimVec2 d = {p.x - from->x, p.y - from->y};
            f32 screenDist;
            AimVec2 n = SafeNormalized2D(d, &screenDist);
            f32 cosA = n.x * dir.x + n.y * dir.y;
            if (-1.0f - cosA >= 0.0f)
                cosA = -1.0f;
            if (cosA - 1.0f >= 0.0f)
                cosA = 1.0f;
            f32 angle = AcosFast(cosA);
            f32 ox = at.x - self->mAimPoint.x;
            f32 oy = at.y - self->mAimPoint.y;
            f32 oz = at.z - self->mAimPoint.z;
            f32 dist = FastSqrt(oy * oy + ox * ox + oz * oz);
            f32 score = angle * weights->mAngleWeight + screenDist * weights->mScreenWeight +
                        dist * weights->mDistanceWeight - p.z * weights->mDepthWeight;
            const f32* offset = c->mScoreBonus.mHas ? &c->mScoreBonus.mValue : &c->mProps->mScoreBonus;
            score = score - *offset;
            const f32* scale = c->mScoreScale.mHas ? &c->mScoreScale.mValue : &c->mProps->mScoreScale;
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
            GrowTargets(targets, (s64)cap + 1);
            GrowDirections(dirs);
        }
        ScoredTarget t;
        u32 handle = c->mHandle;
        const u32* id = c->mEntity ? &c->mEntity->mId : &kParamDefault;
        t.mEntity = *id;
        t.mSize = GetTargetSize(world, c->mEntity, 0);
        t.mTargetable = handle;
        t.mMask = *cmask;
        t.mUnk04 = 0;
        t.mPos = bestPos;
        t.mScore = bestScore;
        TargetableProps* s = c->mProps;
        t.mUnk24 = *(decltype(t.mUnk24)*)s->mUnk7D;
        t.mUnk2A = s->mUnk7B;
        t.mUnk27 = false;
        t.mUnk28 = false;
        t.mUnk29 = true;
        ScoredTarget* first = targets->mData;
        for (s64 n = targets->mCount; n > 0;) {
            s64 half = (u64)n >> 1;
            ScoredTarget* mid = first + half;
            if (mid->mScore < bestScore) {
                first = mid + 1;
                n += ~half;
            } else {
                n = half;
            }
        }
        InsertTarget(targets, first, &t);
        AimCamera* camera = CameraOf(world);
        AimVec2 sd = SafeNormalized2D({bestX * camera->mView->mAspect, bestY});
        InsertCopies(dirs, &dirs->mData[first - targets->mData], 1, sd);
    }
}
