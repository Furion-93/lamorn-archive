// build-flags: -fno-builtin-memcpy
// The decals that an object lays on the ground under it, like a shadow. They are hidden first. If the object is to be
// seen, a segment downwards finds the ground under the middle of its bounds, or else half a width to either side; it
// must not be steep. The further the ground is below the object, the smaller and fainter the decals get, by two
// curves. Then the contacts of this box with the world give the patches of ground: one for every plane, or a single
// one in the plane that was found. Every patch gets a decal, a little above it. Names are guesses; that it is a
// shadow is not certain.
// Status M: hand-made states (tools/synth/SurfaceProbe100F918.py, equiv --real --no-step-in with the options
// given there): no strong difference at 97 % / 98 % in 96 states (weak notes on stale sret / out bytes only),
// 16/24 mutations noticed (the others only through values passed on the stack).
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Types.h"
#include "physics/Raycast.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

using Vec3 = AudioVec3;
struct Box {
    Vec3 mMin, mMax;
};
struct Plane {
    Vec3 n;
    f32 d;
};
// a frame and the scale of its axes (0x7100803DBC writes both, 0x7100DB9364 reads both)
struct ScaledMtx34 {
    Matrix34 mMtx;
    Vec3 mScale;  // 0x30
};

using phys::CastHits;
using phys::Contact;
using phys::ContactPair;
void FreeHits(CastHits* hits) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
const Vec3* GetContactPoint(Contact* contact, CastHits* hits, s32 k) __asm__("Fn_71005CA3D4");
const Vec3* GetFirstPoint(Contact* contact, CastHits* hits) __asm__("Fn_71005CA3C0");

struct GroundPatch {
    Plane mPlane;   // 0x00
    Box mBox;       // 0x10
    f32 mDistance;  // 0x28
};
static_assert(sizeof(GroundPatch) == 0x2C);
void ReserveOnePatch(HeapArray<GroundPatch>* a) __asm__("Fn_7101010D00");
void PushPatch(HeapArray<GroundPatch>* a, const GroundPatch* p) __asm__("Fn_7101010D38");
void AddPatch(HeapArray<GroundPatch>* a, const GroundPatch* p) __asm__("Fn_7101010F68");
void SortPatches(GroundPatch* begin, GroundPatch* end) __asm__("_Z11Init1010DA0P10Obj1010DA0Phf");
bool IsSamePlane(const Plane* a, const GroundPatch* b, f32 eps) __asm__("Fn_7100D5BB20");
void ExtendBox(Box* b, const Box* o) __asm__("_ZN9BoxDABC786ExtendEPKS_");
f32 GetDistance(const Box* b, const Vec3* p) __asm__("Fn_7100D5B7FC");

struct GroundDecalSettings {
    u8 _00[0x48];
    f32 mAlpha;  // 0x48
    u8 _4C[4];
    f32 mUnk50, mUnk54, mUnk58, mUnk5C;  // 0x50, of the size: x from 0x54 and 0x5C, z from 0x50 and 0x58
    f32 mThickness;                      // 0x60, how far from the plane the ground still counts
    f32 mMinScale;                       // 0x64
    u8 _68[4];
    s32 mMode;    // 0x6C, above 1: a patch for every plane
    f32 mLift;    // 0x70, of the decals above the ground
    bool mIsOff;  // 0x74
};
struct Decal {
    u8 _00[0x60];
    Matrix34 mFrame;  // 0x60
};
void SetDrawn(Decal* d, u32 on) __asm__("Fn_71006A5B30");
void SetDecalAlpha(Decal* d, f32 alpha) __asm__("Fn_71010121D0");
void SetDecalExtent(Decal* d, const Vec4* extent) __asm__("Fn_71010121D8");
struct DecalSlot {
    Decal* mDecal;
    u64 _08;
};

struct Curve {
    u8 _00[0x24];
};
f32 EvaluateCurve(Curve* c, f32 t) __asm__("Fn_7100D939CC");

extern const u8 kAreaFilterVtbl[] __asm__("g_71017DAD50");
extern const u8 kContactFilterVtbl[] __asm__("g_71017DAD90");
void FindInBox(phys::World* physics, const Box* box, u32 layer, SurfaceFilter* filter,
               BodyCandidates* found) __asm__("Fn_71009E6370");
struct BodyWithRef {
    u8 _000[0x170];
    RefCounted* mRef;  // 0x170
};
BodyWithRef* FindBody(phys::World* physics, const u32* handle) __asm__("Fn_7100E04B40");
bool CollectContacts(phys::World* physics, const Box* box, const BodyCandidates* found, SurfaceFilter* filter,
                     CastHits* out) __asm__("Fn_7100E00740");

struct GroundDecals;
bool IsEnabled(GroundDecals* self) __asm__("Fn_71010109A0");
Box GetOwnerBounds(GroundDecals* self, EntityWorld* world) __asm__("_Z11Init10109F8P10Obj10109F8mffffff");
Box GrowBounds(GroundDecals* self, const Box* b) __asm__("Fn_7101010AB8");
bool IsBoxEmpty(const Box* b) __asm__("_ZNK9BoxD5B7487IsEmptyEv");
Box GrowBox(const Box* b, const Vec3* d) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");
Box ClipBox(const Box* a, const Box* b) __asm__("Fn_7100D5B6D8");
bool IsBoxInView(EntityWorld* world, const Box* b, u32 a) __asm__("_Z18BoxInFrustum67ACD0PK11World67ACD0PK9Box67ACD0");
bool PlaceOnPlane(const Box* b, const Plane* p, Matrix34* out) __asm__("_Z11Init1010B50P10Obj1010B50Phm");
Vec4 GetExtent(const Box* b, const Box* piece) __asm__("Fn_7101010FCC");
Vec3 BoxCenter(const Box* b) __asm__("_Z15BoxCenter048F28PK9Box048F28");
void NormalizeSafely(Vec3* out, const Vec3* v) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void ScaleMatrix(ScaledMtx34* out, const Matrix34* m, const Vec3* s) __asm__("Fn_7100803DBC");
Box GetMatrixBox(const ScaledMtx34* m) __asm__("Fn_7100DB9364");

extern const Matrix34 kIdentity __asm__("g_71013C0168");
extern const Box kEmptyBox __asm__("g_71013C2E70");
// the same bounds without the max z
struct BoxWithoutMaxZ {
    Vec3 mMin;
    f32 mMax[2];
};
extern const BoxWithoutMaxZ kEmptyBoxWithoutMaxZ __asm__("g_71013C2E70");

// grows a box by a point (NEON min / max: a NaN coordinate wins, as in the original)
static inline void Extend(Box* b, const Vec3* v) {
    float32x2_t mxy = vld1_f32(&b->mMax.x);
    float32x2_t xy = vld1_f32(&v->x);
    float32x4_t p = vcombine_f32(xy, vcreate_f32((u64) __builtin_bit_cast(u32, v->z)));
    float32x4_t mn = vminq_f32(vld1q_f32(&b->mMin.x), p);
    vst1_f32(&b->mMax.x, vmax_f32(mxy, xy));
    vst1_f32(&b->mMin.x, vget_low_f32(mn));
    float32x4_t mx = vmaxq_f32(vcombine_f32(mxy, vcreate_f32((u64) __builtin_bit_cast(u32, b->mMax.z))), p);
    b->mMin.z = vgetq_lane_f32(mn, 2);
    b->mMax.z = vgetq_lane_f32(mx, 2);
}
extern const f32 kSamePlaneTolerance __asm__("g_71013BEF18");
extern const f32 kLowest __asm__("g_71013BE848");  // -1e12

struct GroundDecals {
    u8 _00[0x30];
    GroundDecalSettings* mSettings;   // 0x30
    u8 _38[0x84];
    Curve mAlphaByHeight;             // 0xBC
    Curve mScaleByHeight;             // 0xE0
    u32 mLayer;                       // 0x104
    HeapArray<GroundPatch> mPatches;  // 0x108
    s32 mDecalCount;                  // 0x118
    u8 _11C[4];
    DecalSlot* mDecals;               // 0x120
    Box mBounds;                      // 0x128
    Box mGrownBounds;                 // 0x140
    Box mDecalBounds;                 // 0x158
};
static_assert(__builtin_offsetof(GroundDecals, mScaleByHeight) == 0xE0);
static_assert(__builtin_offsetof(GroundDecals, mLayer) == 0x104);
static_assert(__builtin_offsetof(GroundDecals, mDecalBounds) == 0x158);

void UpdateGroundDecals(GroundDecals* self, EntityWorld* world)
    __asm__("_Z11Init100F918P10Obj100F918Phf");  // 0x710100F918

namespace {

#define INLINE [[gnu::always_inline]] inline

static constexpr f32 kMinNormalY = 0.5f;  // of the ground, else it is too steep
static constexpr s32 kNumProbes = 3;

// The frame of the ground under one of the probes
bool FindGround(GroundDecals* self, phys::World* physics, const BodyCandidates* found, Segment* segment,
                SegmentHit* hit, const Vec3& start, const Vec3& down, f32 height, Matrix34* frame) {
    segment->Set(start, down, height);
    SurfaceFilter filter = {kAnySurfaceVtable};
    if (!CastSegment(physics, found, segment, &filter, hit))
        return false;
    if (BodyWithRef* body = FindBody(physics, &hit->mBody)) {
        TRef<RefCounted> keep(body->mRef);
    }
    if (__builtin_fabsf(hit->mNormal.y) < kMinNormalY)
        return false;
    f32 t = hit->mDistance;
    Vec3 way = {t * segment->mDir.x, t * segment->mDir.y, t * segment->mDir.z};
    Vec3 pos = {way.x + segment->mStart.x, way.y + segment->mStart.y, way.z + segment->mStart.z};
    memcpy(frame, &kIdentity, sizeof(Matrix34));
    Plane plane;
    plane.n = hit->mNormal;
    plane.d = pos.x * hit->mNormal.x + pos.y * hit->mNormal.y + pos.z * hit->mNormal.z;
    return PlaceOnPlane(&self->mDecalBounds, &plane, frame);
}

// The part of the box on the side of the probe, when that is not the middle one
INLINE void KeepSide(Box* box, const Vec3& offset, const Vec3& pos) {
    if (!(offset.x > 0.0f || offset.z > 0.0f))
        return;
    Box side;
    side.mMin.x = offset.x > 0.0f ? pos.x : box->mMin.x;
    side.mMin.y = box->mMin.y;
    side.mMin.z = offset.z > 0.0f ? pos.z : box->mMin.z;
    side.mMax.x = offset.x < 0.0f ? pos.x : box->mMax.x;
    side.mMax.y = box->mMax.y;
    side.mMax.z = offset.z < 0.0f ? pos.z : box->mMax.z;
    *box = ClipBox(box, &side);
}

// A patch for every surface that is not steep; those in one plane share it
INLINE void AddPatchOfEverySurface(GroundDecals* self, CastHits* hits, const Vec3& pos) {
    HeapArray<GroundPatch>& patches = self->mPatches;
    for (ContactPair *pair = hits->mContacts.mData, *end = pair + hits->mContacts.mCount; pair != end; pair++) {
        Contact* surface = &pair->mSides[0];
        if (surface->mEntity == kNullHandle)
            surface = &pair->mSides[1];
        if (surface->mUnk00 != 0)
            continue;
        s32 numPoints = surface->mLastPoint - surface->mFirstPoint + 1;
        if (numPoints < 1)
            continue;
        if (__builtin_fabsf(surface->mNormal.y) < kMinNormalY)
            continue;
        Box box = kEmptyBox;
        for (s32 i = 0; i < numPoints; i++)
            Extend(&box, GetContactPoint(surface, hits, i));
        if (box.mMax.x - box.mMin.x <= 0.0f || box.mMax.z - box.mMin.z <= 0.0f)
            continue;
        const Vec3* first = GetFirstPoint(surface, hits);
        Plane plane;
        plane.n = (const Vec3&)surface->mNormal;
        plane.d = first->x * surface->mNormal.x + first->y * surface->mNormal.y + first->z * surface->mNormal.z;
        GroundPatch* same = patches.mData;
        for (GroundPatch* last = same + patches.mCount; same != last; same++) {
            if (IsSamePlane(&plane, same, kSamePlaneTolerance))
                break;
        }
        if (same != patches.mData + patches.mCount) {
            ExtendBox(&same->mBox, &box);
            same->mDistance = GetDistance(&same->mBox, &pos);
            continue;
        }
        GroundPatch patch;
        patch.mDistance = GetDistance(&box, &pos);
        patch.mPlane = plane;
        patch.mBox = box;
        ReserveOnePatch(&patches);
        PushPatch(&patches, &patch);
    }
    if (patches.mCount > self->mDecalCount)
        SortPatches(patches.mData, patches.mData + patches.mCount);
}

// One patch in the plane of the ground, with the contact points near to it
INLINE void AddOnePatch(GroundDecals* self, const CastHits& hits, const Vec3& pos, const Vec3& up, f32 thickness) {
    f32 d = pos.x * up.x + pos.y * up.y + pos.z * up.z;
    BoxWithoutMaxZ box = kEmptyBoxWithoutMaxZ;
    f32 maxZ = kLowest;
    s32 count = hits.mPoints.mCount;
    if (count >= 1) {
        // max x / y in two lanes, the max with z in four (only z is kept), the min in four
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(kLowest, vdup_n_f32(0.0f), 0));
        for (s32 i = count; i != 0; i--) {
            const Vec3* point = (const Vec3*)&hits.mPoints.mData[count - i];
            if (__builtin_fabsf(up.x * point->x + up.y * point->y + up.z * point->z - d) <= thickness) {
                float32x2_t xy = vld1_f32(&point->x);
                maxXY = vmax_f32(maxXY, xy);
                float32x4_t p = vcombine_f32(xy, vcreate_f32((u64) __builtin_bit_cast(u32, point->z)));
                float32x4_t min4 = vld1q_f32(&box.mMin.x);
                vst1_f32(box.mMax, maxXY);
                max4 = vmaxq_f32(max4, p);
                min4 = vminq_f32(min4, p);
                vst1_f32(&box.mMin.x, vget_low_f32(min4));
                box.mMin.z = vgetq_lane_f32(min4, 2);
                maxZ = vgetq_lane_f32(max4, 2);
            }
        }
    }
    GroundPatch patch;
    patch.mPlane.n = up;
    patch.mPlane.d = d;
    patch.mBox.mMin = box.mMin;
    patch.mBox.mMax.x = box.mMax[0];
    patch.mBox.mMax.y = box.mMax[1];
    patch.mBox.mMax.z = maxZ;
    patch.mDistance = 0.0f;
    AddPatch(&self->mPatches, &patch);
}

// makes the box flat and smaller, around its centre
INLINE void ScaleDecalBounds(GroundDecals* self, f32 scale) {
    Vec3 centre = BoxCenter(&self->mDecalBounds);
    Box& box = self->mDecalBounds;
    f32 halfX = scale * (box.mMax.x - box.mMin.x) * 0.5f;
    f32 halfZ = scale * (box.mMax.z - box.mMin.z) * 0.5f;
    box.mMin.y = centre.y;
    box.mMax.y = centre.y + 0.0f;
    box.mMax.x = centre.x + halfX;
    box.mMin.x = centre.x - halfX;
    box.mMin.z = centre.z - halfZ;
    box.mMax.z = centre.z + halfZ;
}

INLINE void PlaceDecals(GroundDecals* self, f32 alpha) {
    s32 count = self->mPatches.mCount < self->mDecalCount ? self->mPatches.mCount : self->mDecalCount;
    for (s32 i = 0; i < count; i++) {
        GroundPatch* patch = &self->mPatches.mData[i];
        DecalSlot* decals = self->mDecals;
        Matrix34 frame;
        memcpy(&frame, &kIdentity, sizeof(Matrix34));
        if (!PlaceOnPlane(&self->mDecalBounds, &patch->mPlane, &frame))
            continue;
        frame.m[1][3] = self->mSettings->mLift + frame.m[1][3];
        SetDrawn(decals[i].mDecal, 1);
        SetDecalAlpha(decals[i].mDecal, alpha);
        Decal* decal = decals[i].mDecal;
        Vec4 extent = GetExtent(&self->mDecalBounds, &patch->mBox);
        SetDecalExtent(decal, &extent);
        memcpy(&decals[i].mDecal->mFrame, &frame, sizeof(Matrix34));
    }
}

#undef INLINE

}  // namespace

void UpdateGroundDecals(GroundDecals* self, EntityWorld* world) {
    for (s32 i = 0; i < self->mDecalCount; i++)
        SetDrawn(self->mDecals[i].mDecal, 0);
    if (!IsEnabled(self) || self->mPatches.mCapacity == 0)
        return;
    Box bounds = GetOwnerBounds(self, world);
    self->mBounds = bounds;
    if (IsBoxEmpty(&bounds))
        return;
    Box grown = GrowBounds(self, &bounds);
    self->mGrownBounds = grown;
    GroundDecalSettings* settings = self->mSettings;
    Vec3 margin = {(settings->mUnk5C - settings->mUnk54) * 0.5f, 0.0f, (settings->mUnk58 - settings->mUnk50) * 0.5f};
    self->mDecalBounds = GrowBox(&self->mGrownBounds, &margin);
    if (self->mSettings->mIsOff)
        return;
    if (!IsBoxInView(world, &self->mDecalBounds, 1))
        return;
    phys::World* physics = world->GetPhysics();
    if (!physics) {
        CreatePhysics(world);       // cold
        physics = world->GetPhysics();  // cold
    }
    BodyCandidates found;
    found.mCount = 0;
    SurfaceFilter areaFilter = {kAreaFilterVtbl};
    FindInBox(physics, &grown, self->mLayer, &areaFilter, &found);
    if (found.mCount == 0)
        return;

    f32 width = grown.mMax.x - grown.mMin.x;
    f32 height = grown.mMax.y - grown.mMin.y;
    f32 middleX = grown.mMin.x + Product(width, 0.5f);
    f32 top = grown.mMax.y;
    f32 middleZ = grown.mMin.z + Product(grown.mMax.z - grown.mMin.z, 0.5f);
    SegmentHit hit;
    Vec3 down = {0.0f, -1.0f, 0.0f};
    Vec3 offsets[kNumProbes] = {{0.0f, 0.0f, 0.0f}, {width * 0.5f, 0.0f, 0.0f}, {-(width * 0.5f), 0.0f, 0.0f}};
    Matrix34 frame;
    memcpy(&frame, &kIdentity, sizeof(Matrix34));
    Segment segment;
    ScaledMtx34 placed;
    s32 probe;
    for (probe = 0;; probe++) {
        if (probe == kNumProbes)
            return;
        Vec3 start = {middleX + offsets[probe].x, top + offsets[probe].y, middleZ + offsets[probe].z};
        if (FindGround(self, physics, &found, &segment, &hit, start, down, height, &placed.mMtx))
            break;
    }
    memcpy(&frame, &placed.mMtx, sizeof(Matrix34));
    f32 ownerHeight = bounds.mMax.y - bounds.mMin.y;
    Vec3 pos = {frame.m[0][3], frame.m[1][3], frame.m[2][3]};
    Vec3 axis = {frame.m[0][2], frame.m[1][2], frame.m[2][2]};
    Vec3 up;
    NormalizeSafely(&up, &axis);

    f32 heightAbove = hit.mDistance - ownerHeight;
    heightAbove = heightAbove >= 0.0f ? heightAbove : 0.0f;
    f32 alphaShare = EvaluateCurve(&self->mAlphaByHeight, heightAbove);
    if (alphaShare <= 0.0f)
        return;
    f32 alpha = self->mSettings->mAlpha * alphaShare + 0.0f;
    if (alpha <= 0.0f)
        return;
    f32 scaleShare = EvaluateCurve(&self->mScaleByHeight, heightAbove);
    f32 minScale = self->mSettings->mMinScale;
    f32 scale = (1.0f - minScale) * scaleShare + minScale;
    if (scale <= 0.0f)
        return;
    {
        Vec3 scales = {scale, scale, 0.0f};
        ScaleMatrix(&placed, &frame, &scales);
    }
    Box area;
    {
        Box frameBox = GetMatrixBox(&placed);
        Vec3 thickness = {0.0f, self->mSettings->mThickness, 0.0f};
        area = GrowBox(&frameBox, &thickness);
    }
    KeepSide(&area, offsets[probe], pos);

    CastHits hits;
    hits.Init();
    SurfaceFilter contactFilter = {kContactFilterVtbl};
    if (!CollectContacts(physics, &area, &found, &contactFilter, &hits)) {
        FreeHits(&hits);
        return;
    }
    settings = self->mSettings;
    self->mPatches.mCount = 0;
    if (settings->mMode > 1)
        AddPatchOfEverySurface(self, &hits, pos);
    else
        AddOnePatch(self, hits, pos, up, settings->mThickness);
    if (scale != 1.0f)
        ScaleDecalBounds(self, scale);
    PlaceDecals(self, alpha);
    FreeHits(&hits);
}
