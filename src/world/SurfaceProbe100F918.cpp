// build-flags: -fno-builtin-memcpy
// The update of an object that lays decals / pieces on the surfaces under it: its pieces are hidden first;
// when it is enabled and has pieces, its bounds (Init10109F8) and grown bounds are kept (+0x128, +0x140,
// +0x158); unless the settings say no, when the grown bounds are in view the ground is found under the
// bounds' centre (or else half a width to either side) with a downward segment; a hit whose normal is steep
// enough and that the bounds accept gives the frame (Init1010B50). The frame's height above the hit scales
// the pieces (two curves); the contacts of the scaled, clipped bounds with the world are collected
// (Fn_7100E00740) and become planes with bounds: one per surface (the settings' piece mode) or one for the
// whole frame. The kept bounds shrink with the scale, and every plane the bounds accept places a piece
// (frame raised by the settings' lift, shown, faded, its extent and frame set). Names are guesses.
// Status M: hand-made states (tools/synth/SurfaceProbe100F918.py, equiv --real --no-step-in with the options
// given there): no strong difference at 97 % / 98 % in 96 states (weak notes on stale sret / out bytes only),
// 16/24 mutations noticed (the others only through values passed on the stack).
#include <arm_neon.h>

#include "types.h"
#include "util/RefCounted.h"
#include "util/Product.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Vec3P {
    f32 x, y, z;
};
struct BoxP {
    Vec3P mMin, mMax;
};
struct PlaneP {
    Vec3P n;
    f32 d;
};
struct MtxP {
    f32 m[3][4];
};
// a frame and the scale of its axes (0x7100803DBC writes both, 0x7100DB9364 reads both)
struct ScaledMtxP {
    MtxP mMtx;
    Vec3P mScale;  // 0x30
};
struct Vec4P {
    f32 v[4];
};

struct IdsP {
    u32 mIds[3];
    u32 mUnk0C;
    u32 mUnk10;
};
IdsP NoIdsP() __asm__("Fn_71003B45D0");
extern const Vec3P kUnitYP __asm__("g_71013BFA88");
struct HitP {
    u32 mHit;      // 0x00
    s32 mA;        // 0x04
    s32 mB;        // 0x08
    f32 mT;        // 0x0C
    Vec3P mNormal; // 0x10
    IdsP mIds;     // 0x1C

    HitP() : mIds(NoIdsP()) {
        mNormal = kUnitYP;
        mHit = 0;
        mA = -1;
        mB = -1;
        mT = 0.0f;
    }
};

struct SegmentP {
    Vec3P mStart;  // 0x00
    Vec3P mEnd;    // 0x0C
    Vec3P mDelta;  // 0x18
    Vec3P mDir;    // 0x24
    f32 mLength;   // 0x30

    void Set(const Vec3P& start, const Vec3P& dir, f32 length) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");
};

// the contacts of a query (Contacts19C3D0, src/math/PointMotion19C3D0.cpp)
struct ContactsP {
    s32 mCountA;           // 0x000
    u8 mHeapA;             // 0x004
    s32 mInlineA;          // 0x008
    u8 _00C[0x30 - 0xC];
    u64 mHeapSizeA;        // 0x030
    void* mHeapDataA;      // 0x038
    void* mItemsA;         // 0x040
    s32 mCountB;           // 0x048, the surfaces (0x90 bytes each)
    u8 mHeapB;             // 0x04C
    s32 mInlineB;          // 0x050
    u8 _054[0x958 - 0x54];
    u64 mHeapSizeB;        // 0x958
    void* mHeapDataB;      // 0x960
    u8* mItemsB;           // 0x968
    s32 mCount;            // 0x970, the contact points
    u8 mHeap;              // 0x974
    s32 mInline;           // 0x978
    u8 _97C[0xBC0 - 0x97C];
    u64 mHeapSize;         // 0xBC0
    void* mHeapData;       // 0xBC8
    Vec3P* mPoints;        // 0xBD0
    s32 mUnkBD8;           // 0xBD8

    ContactsP() {
        mHeapSizeA = 0;
        mHeapDataA = nullptr;
        mItemsA = (u8*)this + 0xC;
        mCount = 0;
        mHeapSizeB = 0;
        mHeapDataB = nullptr;
        mItemsB = (u8*)this + 0x54;
        mHeapSize = 0;
        mHeapData = nullptr;
        mPoints = (Vec3P*)((u8*)this + 0x97C);
        mUnkBD8 = -1;
        mCountA = 0;
        mHeapA = 0;
        mInlineA = 0;
        mCountB = 0;
        mHeapB = 0;
        mInlineB = 0;
        mHeap = 0;
        mInline = 0;
    }
};
static_assert(sizeof(ContactsP) == 0xBE0);
void FreeContactsP(ContactsP* c) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");

// one surface of the contacts (one of two halves of an item)
struct SurfaceP {
    u32 mSkip;        // 0x00
    s16 mFirst;       // 0x04
    s16 mLast;        // 0x06
    Vec3P mNormal;    // 0x08
    u8 _14[0x20];
    s32 mId;          // 0x34, -1: use the second half
    u8 _38[0x10];
};
static_assert(sizeof(SurfaceP) == 0x48);
const Vec3P* SurfacePointP(SurfaceP* s, ContactsP* c, s32 k) __asm__("Fn_71005CA3D4");
const Vec3P* SurfaceCentreP(SurfaceP* s, ContactsP* c) __asm__("Fn_71005CA3C0");

struct PieceP {
    PlaneP mPlane;  // 0x00
    BoxP mBox;      // 0x10
    f32 mDist;      // 0x28
};
static_assert(sizeof(PieceP) == 0x2C);
struct PieceArrayP {
    s32 mCount;     // 0x108
    s32 mCapacity;  // 0x10C
    PieceP* mData;  // 0x110
};
void GrowPiecesP(PieceArrayP* a) __asm__("Fn_7101010D00");
void PushPieceP(PieceArrayP* a, const PieceP* p) __asm__("Fn_7101010D38");
void AddPieceP(PieceArrayP* a, const PieceP* p) __asm__("Fn_7101010F68");
void SortPiecesP(PieceP* begin, PieceP* end) __asm__("_Z11Init1010DA0P10Obj1010DA0Phf");
bool SamePlaneP(const PlaneP* a, const PieceP* b, f32 eps) __asm__("Fn_7100D5BB20");
void ExtendBoxP(BoxP* b, const BoxP* o) __asm__("_ZN9BoxDABC786ExtendEPKS_");
f32 BoxDistP(const BoxP* b, const Vec3P* p) __asm__("Fn_7100D5B7FC");

struct SettingsP {
    u8 _00[0x48];
    f32 mScaleK;     // 0x48
    u8 _4C[4];
    f32 m50, m54, m58, m5C;  // 0x50: the piece size (x from 0x54 / 0x5C, z from 0x50 / 0x58)
    f32 mThick;      // 0x60
    f32 mFadeMin;    // 0x64
    u8 _68[4];
    s32 mMode;       // 0x6C
    f32 mLift;       // 0x70
    u8 m74;          // 0x74
};
struct DecalP;
void ShowDecalP(DecalP* d, u32 on) __asm__("Fn_71006A5B30");
void FadeDecalP(DecalP* d, f32 alpha) __asm__("Fn_71010121D0");
void SizeDecalP(DecalP* d, const Vec4P* extent) __asm__("Fn_71010121D8");
struct DecalSlotP {
    DecalP* mDecal;
    u64 _08;
};

struct CurveP {
    u8 _00[0x24];
};
f32 EvalCurveP(CurveP* c, f32 t) __asm__("Fn_7100D939CC");

struct CollisionP;
struct WorldP {
    u8 _000[0x6F02B8];
    CollisionP* mCollision;  // 0x6F02B8
};
void CreateCollisionP(WorldP* world) __asm__("Fn_710017316C");
struct FilterP {
    const void* mVtable;
};
extern const u8 kAreaFilterVtP[] __asm__("g_71017DAD50");
extern const u8 kRayFilterVtP[] __asm__("g_710179FB90");
extern const u8 kContactFilterVtP[] __asm__("g_71017DAD90");
void FindAreaP(CollisionP* c, const BoxP* box, u32 layer, FilterP* f, u32* found) __asm__("Fn_71009E6370");
u32 CastP(CollisionP* c, const u32* found, const SegmentP* seg, FilterP* f, HitP* hit) __asm__("Fn_7100122E90");
struct BodyP {
    u8 _000[0x170];
    RefCounted* mRef;  // 0x170
};
BodyP* BodyOfP(CollisionP* c, const s32* id) __asm__("Fn_7100E04B40");
bool ContactsP_(CollisionP* c, const BoxP* box, const u32* found, FilterP* f, ContactsP* out) __asm__("Fn_7100E00740");

struct SelfP;
bool EnabledP(SelfP* self) __asm__("Fn_71010109A0");
BoxP BoundsP(SelfP* self, WorldP* world) __asm__("_Z11Init10109F8P10Obj10109F8mffffff");
BoxP GrownP(SelfP* self, const BoxP* b) __asm__("Fn_7101010AB8");
bool BoxEmptyP(const BoxP* b) __asm__("_ZNK9BoxD5B7487IsEmptyEv");
BoxP GrowBoxP(const BoxP* b, const Vec3P* d) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");
BoxP ClipBoxP(const BoxP* a, const BoxP* b) __asm__("Fn_7100D5B6D8");
bool BoxInViewP(WorldP* world, const BoxP* b, u32 a) __asm__("_Z18BoxInFrustum67ACD0PK11World67ACD0PK9Box67ACD0");
bool PlaceP(const BoxP* b, const PlaneP* p, MtxP* out) __asm__("_Z11Init1010B50P10Obj1010B50Phm");
Vec4P ExtentP(const BoxP* b, const BoxP* piece) __asm__("Fn_7101010FCC");
Vec3P BoxCentreP(const BoxP* b) __asm__("_Z15BoxCenter048F28PK9Box048F28");
void NormalizedSafeP(Vec3P* out, const Vec3P* v) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void ScaleMtxP(ScaledMtxP* out, const MtxP* m, const Vec3P* s) __asm__("Fn_7100803DBC");
BoxP MtxBoxP(const ScaledMtxP* m) __asm__("Fn_7100DB9364");

extern const MtxP kIdentityP __asm__("g_71013C0168");
struct BoundsP3 {
    u64 a, b, c;
};
extern const BoxP kEmptyBoxP __asm__("g_71013C2E70");
// the same bounds without the max z
struct Bounds5P {
    Vec3P mMin;
    f32 mMax[2];
};
extern const Bounds5P kEmptyBounds5P __asm__("g_71013C2E70");

// grows a box by a point (NEON min / max: a NaN coordinate wins, as in the original)
static inline void ExtendP(BoxP* b, const Vec3P* v) {
    float32x2_t mxy = vld1_f32(&b->mMax.x);
    float32x2_t xy = vld1_f32(&v->x);
    float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, v->z)));
    float32x4_t mn = vminq_f32(vld1q_f32(&b->mMin.x), p);
    vst1_f32(&b->mMax.x, vmax_f32(mxy, xy));
    vst1_f32(&b->mMin.x, vget_low_f32(mn));
    float32x4_t mx = vmaxq_f32(vcombine_f32(mxy, vcreate_f32((u64)__builtin_bit_cast(u32, b->mMax.z))), p);
    b->mMin.z = vgetq_lane_f32(mn, 2);
    b->mMax.z = vgetq_lane_f32(mx, 2);
}
extern const f32 kSamePlaneEpsP __asm__("g_71013BEF18");
extern const f32 kBigNegativeP __asm__("g_71013BE848");  // -1e12

struct SelfP {
    u8 _00[0x30];
    SettingsP* mSettings;    // 0x30
    u8 _38[0x84];
    CurveP mScaleCurve;      // 0xBC
    CurveP mFadeCurve;       // 0xE0
    u32 mLayer;              // 0x104
    PieceArrayP mPieces;     // 0x108
    s32 mDecalCount;         // 0x118
    u8 _11C[4];
    DecalSlotP* mDecals;     // 0x120
    BoxP mBounds;            // 0x128
    BoxP mGrown;             // 0x140
    BoxP mView;              // 0x158
};
static_assert(__builtin_offsetof(SelfP, mFadeCurve) == 0xE0);
static_assert(__builtin_offsetof(SelfP, mLayer) == 0x104);
static_assert(__builtin_offsetof(SelfP, mView) == 0x158);

// the frame of the ground under one of the probes
static bool ProbeP(SelfP* self, CollisionP* coll, const u32* found, SegmentP* seg, HitP* hit, const Vec3P& start,
                   const Vec3P& down, f32 height, MtxP* frame) {
    seg->Set(start, down, height);
    FilterP ray = {kRayFilterVtP};
    if (!CastP(coll, found, seg, &ray, hit))
        return false;
    if (BodyP* body = BodyOfP(coll, &hit->mB)) {
        TRef<RefCounted> keep(body->mRef);
    }
    if (__builtin_fabsf(hit->mNormal.y) < 0.5f)
        return false;
    f32 t = hit->mT;
    Vec3P dt = {t * seg->mDir.x, t * seg->mDir.y, t * seg->mDir.z};
    Vec3P p = {dt.x + seg->mStart.x, dt.y + seg->mStart.y, dt.z + seg->mStart.z};
    memcpy(frame, &kIdentityP, sizeof(MtxP));
    PlaneP plane;
    plane.n = hit->mNormal;
    plane.d = p.x * hit->mNormal.x + p.y * hit->mNormal.y + p.z * hit->mNormal.z;
    return PlaceP(&self->mView, &plane, frame);
}

void UpdateP(SelfP* self, WorldP* world) __asm__("_Z11Init100F918P10Obj100F918Phf");
void UpdateP(SelfP* self, WorldP* world) {
    for (s32 i = 0; i < self->mDecalCount; i++)
        ShowDecalP(self->mDecals[i].mDecal, 0);
    if (!EnabledP(self) || self->mPieces.mCapacity == 0)
        return;
    BoxP bounds = BoundsP(self, world);
    self->mBounds = bounds;
    if (BoxEmptyP(&bounds))
        return;
    BoxP grown = GrownP(self, &bounds);
    self->mGrown = grown;
    SettingsP* st = self->mSettings;
    Vec3P margin = {(st->m5C - st->m54) * 0.5f, 0.0f, (st->m58 - st->m50) * 0.5f};
    self->mView = GrowBoxP(&self->mGrown, &margin);
    if (self->mSettings->m74)
        return;
    if (!BoxInViewP(world, &self->mView, 1))
        return;
    CollisionP* coll = world->mCollision;
    if (!coll) {
        CreateCollisionP(world);  // cold
        coll = world->mCollision;  // cold
    }
    u32 found[0x81];  // count, then up to 0x80 ids
    found[0] = 0;
    FilterP area = {kAreaFilterVtP};
    FindAreaP(coll, &grown, self->mLayer, &area, found);
    if (found[0] == 0)
        return;

    f32 w = grown.mMax.x - grown.mMin.x;
    f32 height = grown.mMax.y - grown.mMin.y;
    f32 cx = grown.mMin.x + Product(w, 0.5f);
    f32 top = grown.mMax.y;
    f32 cz = grown.mMin.z + Product(grown.mMax.z - grown.mMin.z, 0.5f);
    HitP hit;
    Vec3P down = {0.0f, -1.0f, 0.0f};
    Vec3P offsets[3] = {{0.0f, 0.0f, 0.0f}, {w * 0.5f, 0.0f, 0.0f}, {-(w * 0.5f), 0.0f, 0.0f}};
    MtxP frame;
    memcpy(&frame, &kIdentityP, sizeof(MtxP));
    SegmentP seg;
    ScaledMtxP placed;
    s32 probe;
    for (probe = 0;; probe++) {
        if (probe == 3)
            return;
        Vec3P start = {cx + offsets[probe].x, top + offsets[probe].y, cz + offsets[probe].z};
        if (ProbeP(self, coll, found, &seg, &hit, start, down, height, &placed.mMtx))
            break;
    }
    memcpy(&frame, &placed.mMtx, sizeof(MtxP));
    f32 boxHeight = bounds.mMax.y - bounds.mMin.y;
    Vec3P at = {frame.m[0][3], frame.m[1][3], frame.m[2][3]};
    Vec3P axis = {frame.m[0][2], frame.m[1][2], frame.m[2][2]};
    Vec3P up;
    NormalizedSafeP(&up, &axis);
    f32 depth = hit.mT - boxHeight;
    depth = depth >= 0.0f ? depth : 0.0f;
    f32 k = EvalCurveP(&self->mScaleCurve, depth);
    if (k <= 0.0f)
        return;
    f32 alpha = self->mSettings->mScaleK * k + 0.0f;
    if (alpha <= 0.0f)
        return;
    f32 fade = EvalCurveP(&self->mFadeCurve, depth);
    f32 lo = self->mSettings->mFadeMin;
    f32 scale = (1.0f - lo) * fade + lo;
    if (scale <= 0.0f)
        return;
    {
        Vec3P sv = {scale, scale, 0.0f};
        ScaleMtxP(&placed, &frame, &sv);
    }
    BoxP area2;
    {
        BoxP fb = MtxBoxP(&placed);
        Vec3P thick = {0.0f, self->mSettings->mThick, 0.0f};
        area2 = GrowBoxP(&fb, &thick);
    }
    // keep the side of the frame that the probe was on
    const Vec3P& o = offsets[probe];
    if (o.x > 0.0f || o.z > 0.0f) {
        BoxP side;
        side.mMin.x = o.x > 0.0f ? at.x : area2.mMin.x;
        side.mMin.y = area2.mMin.y;
        side.mMin.z = o.z > 0.0f ? at.z : area2.mMin.z;
        side.mMax.x = o.x < 0.0f ? at.x : area2.mMax.x;
        side.mMax.y = area2.mMax.y;
        side.mMax.z = o.z < 0.0f ? at.z : area2.mMax.z;
        area2 = ClipBoxP(&area2, &side);
    }
    ContactsP contacts;
    FilterP cf = {kContactFilterVtP};
    if (!ContactsP_(coll, &area2, found, &cf, &contacts)) {
        FreeContactsP(&contacts);
        return;
    }
    SettingsP* s2 = self->mSettings;
    self->mPieces.mCount = 0;
    f32 one = 1.0f;
    if (s2->mMode > 1) {
        // one piece per surface; surfaces of the same plane share it
        for (u8 *it = contacts.mItemsB, *end = it + contacts.mCountB * 0x90; it != end; it += 0x90) {
            SurfaceP* sf = (SurfaceP*)it;
            if (sf->mId == -1)
                sf = (SurfaceP*)(it + 0x48);
            if (sf->mSkip != 0)
                continue;
            s32 n = sf->mLast - sf->mFirst + 1;
            if (n < 1)
                continue;
            if (__builtin_fabsf(sf->mNormal.y) < 0.5f)
                continue;
            BoxP bb = kEmptyBoxP;
            for (s32 k2 = 0; k2 < n; k2++)
                ExtendP(&bb, SurfacePointP(sf, &contacts, k2));
            if (bb.mMax.x - bb.mMin.x <= 0.0f || bb.mMax.z - bb.mMin.z <= 0.0f)
                continue;
            const Vec3P* c = SurfaceCentreP(sf, &contacts);
            PlaneP pl;
            pl.n = sf->mNormal;
            pl.d = c->x * sf->mNormal.x + c->y * sf->mNormal.y + c->z * sf->mNormal.z;
            PieceP* e = self->mPieces.mData;
            PieceP* pend = e + self->mPieces.mCount;
            for (; e != pend; e++)
                if (SamePlaneP(&pl, e, kSamePlaneEpsP))
                    break;
            if (e != self->mPieces.mData + self->mPieces.mCount) {
                ExtendBoxP(&e->mBox, &bb);
                e->mDist = BoxDistP(&e->mBox, &at);
                continue;
            }
            PieceP piece;
            piece.mDist = BoxDistP(&bb, &at);
            piece.mPlane = pl;
            piece.mBox = bb;
            GrowPiecesP(&self->mPieces);
            PushPieceP(&self->mPieces, &piece);
        }
        if (self->mPieces.mCount > self->mDecalCount)
            SortPiecesP(self->mPieces.mData, self->mPieces.mData + self->mPieces.mCount);
    } else {
        // one piece for the frame: the contact points near its plane
        f32 d = at.x * up.x + at.y * up.y + at.z * up.z;
        Bounds5P bb = kEmptyBounds5P;
        f32 maxZ = kBigNegativeP;
        f32 thick = s2->mThick;
        if (contacts.mCount >= 1) {
            // max x / y in two lanes, the max with z in four (only z is kept), the min in four
            float32x2_t maxXY = vdup_n_f32(-1e12f);
            float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(kBigNegativeP, vdup_n_f32(0.0f), 0));
            for (s32 i = contacts.mCount; i != 0; i--) {
                const Vec3P* q = &contacts.mPoints[contacts.mCount - i];
                if (__builtin_fabsf(up.x * q->x + up.y * q->y + up.z * q->z - d) <= thick) {
                    float32x2_t xy = vld1_f32(&q->x);
                    maxXY = vmax_f32(maxXY, xy);
                    float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, q->z)));
                    float32x4_t min4 = vld1q_f32(&bb.mMin.x);
                    vst1_f32(bb.mMax, maxXY);
                    max4 = vmaxq_f32(max4, p);
                    min4 = vminq_f32(min4, p);
                    vst1_f32(&bb.mMin.x, vget_low_f32(min4));
                    bb.mMin.z = vgetq_lane_f32(min4, 2);
                    maxZ = vgetq_lane_f32(max4, 2);
                }
            }
        }
        PieceP piece;
        piece.mPlane.n = up;
        piece.mPlane.d = d;
        piece.mBox.mMin = bb.mMin;
        piece.mBox.mMax.x = bb.mMax[0];
        piece.mBox.mMax.y = bb.mMax[1];
        piece.mBox.mMax.z = maxZ;
        piece.mDist = 0.0f;
        AddPieceP(&self->mPieces, &piece);
    }
    if (scale != one) {
        Vec3P c = BoxCentreP(&self->mView);
        BoxP& v = self->mView;
        f32 hx = scale * (v.mMax.x - v.mMin.x) * 0.5f;
        f32 hz = scale * (v.mMax.z - v.mMin.z) * 0.5f;
        v.mMin.y = c.y;
        v.mMax.y = c.y + 0.0f;
        v.mMax.x = c.x + hx;
        v.mMin.x = c.x - hx;
        v.mMin.z = c.z - hz;
        v.mMax.z = c.z + hz;
    }
    s32 n = self->mPieces.mCount < self->mDecalCount ? self->mPieces.mCount : self->mDecalCount;
    for (s32 i = 0; i < n; i++) {
        PieceP* piece = &self->mPieces.mData[i];
        DecalSlotP* decals = self->mDecals;
        MtxP m;
        memcpy(&m, &kIdentityP, sizeof(MtxP));
        if (!PlaceP(&self->mView, &piece->mPlane, &m))
            continue;
        m.m[1][3] = self->mSettings->mLift + m.m[1][3];
        ShowDecalP(decals[i].mDecal, 1);
        FadeDecalP(decals[i].mDecal, alpha);
        DecalP* dc = decals[i].mDecal;
        Vec4P ext = ExtentP(&self->mView, (BoxP*)&piece->mBox);
        SizeDecalP(dc, &ext);
        memcpy((u8*)decals[i].mDecal + 0x60, &m, sizeof(MtxP));
    }
    FreeContactsP(&contacts);
}
