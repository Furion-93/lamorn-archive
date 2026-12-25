// Status M (tools/synth/GroundProbeCB81DC.py: REAL-EQUAL 100 %, 24/24 breaks caught, 8 of them only as
// INCONCLUSIVE: the probe depth and sphere radius reach only the stack buffers the stubbed query reads).
// Register choice differs (the original keeps 0.0 in d10 across the calls).
// Probes the ground below a position: a sphere (the radius from the shape of the entity that parameter
// 0x21C57D2B or 0x0FBBDACD names, 0 without one) is swept down from 1 unit above the position, by
// 4.35, or when the owner has a reference height (+0x110) by how far above it the start is plus 0.35.
// On a hit (query result 2) the result holds the hit position and the highest contact point with its
// normal, surface id and two flags (surface mask of the owner; whether the contact is walkable: of the
// always-walkable type, or not one of the two never types and steep only within limits); with no hit
// and a reference height it stands on that height. The query runs into a result with three inline
// vectors, as in SphereHit56D6E0. Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Vec3CB81DC { f32 x, y, z; };
struct Mtx34CB81DC { f32 m[3][4]; };

// the surface part of a probe result
struct SurfaceCB81DC {
    u32 mId;     // 0x00
    f32 mUnk04[4];
};

extern u32 gTypeAlwaysCB81DC __asm__("g_71019C343C");
extern u32 gTypeNeverACB81DC __asm__("g_71019C3464");
extern u32 gTypeNeverBCB81DC __asm__("g_71019C3450");
extern u32 gSteepMaskCB81DC __asm__("g_710182764C");
extern const f32 kDepthCB81DC __asm__("g_71013BEBCC");    // 4.35
extern const f32 kMinDepthCB81DC __asm__("g_71013BEC14"); // 0.35
extern const f32 kMarginCB81DC __asm__("g_71013BECC4");   // 0.3
extern const f32 kSkinCB81DC __asm__("g_71013BEA00");     // 0.05
extern const f32 kMinUpCB81DC __asm__("g_71013BE978");
extern const f32 kSteepCB81DC __asm__("g_71013BE768");
extern const u32 kParamDefault;  // 0x71013CE3C0
extern const u32 kNoIdCB81DC __asm__("g_71013CB294");
extern const SurfaceCB81DC kNoSurfaceCB81DC __asm__("g_71013CB294");
extern const Mtx34CB81DC kIdentityMatrix34CB81DC __asm__("g_71013C0168");
extern const Vec3CB81DC kDownCB81DC __asm__("g_71013BFA94");
extern const Vec3CB81DC kUpCB81DC __asm__("g_71013BFA88");
extern const u8 vt_SphereShapeCB81DC[] __asm__("g_710179FBD0");

struct HitInfoCB81DC {
    u8 _00[4];
    s16 mPoint;          // 0x04, index into the result's points
    u8 _06[2];
    Vec3CB81DC mNormal;  // 0x08
    u8 _14[0x1C - 0x14];
    u32 mType;           // 0x1C
    u32 mSurface;        // 0x20
    u8 _24[0x28 - 0x24];
    u32 mMask;           // 0x28
    u8 _2C[4];
    u32 mId;             // 0x30
    u8 _34[4];
    Vec3CB81DC mNormal2; // 0x38
    bool mHasNormal2;    // 0x44
    u8 _45[3];
};
static_assert(sizeof(HitInfoCB81DC) == 0x48);
struct HitCB81DC {
    HitInfoCB81DC mFirst;   // 0x00
    HitInfoCB81DC mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct HitVecCB81DC {
    s32 mCount;       // 0x00
    bool mFlag;       // 0x04
    u32 mUnk08;       // 0x08
    T mInline[N];     // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct Elem24CB81DC { u32 w[9]; };

struct alignas(16) ResultCB81DC {
    HitVecCB81DC<Elem24CB81DC, 1, 0> mA;    // 0x000
    HitVecCB81DC<HitCB81DC, 16, 4> mHits;   // 0x048
    HitVecCB81DC<Vec3CB81DC, 48, 4> mPoints;  // 0x970
    u32 mUnkBD8;                            // 0xBD8
};
static_assert(__builtin_offsetof(ResultCB81DC, mHits) == 0x48);
static_assert(__builtin_offsetof(ResultCB81DC, mPoints) == 0x970);
static_assert(__builtin_offsetof(ResultCB81DC, mUnkBD8) == 0xBD8);

struct SphereCB81DC {
    const void* mVtable;  // 0x00
    u64 mMask;            // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    Vec3CB81DC mCenter;   // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct ProbeResultCB81DC {
    Vec3CB81DC mPos;         // 0x00
    Vec3CB81DC mPoint;       // 0x0C
    Vec3CB81DC mNormal;      // 0x18
    SurfaceCB81DC mSurface;  // 0x24
    bool mMasked;            // 0x38
    bool mWalkable;          // 0x39
    u8 _3A[2];
    bool mValid;             // 0x3C
};

struct BoundsCB81DC {
    f32 v[8];
};

struct ShapeCB81DC {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual s32 GetKind();  // +0x20
    u8 _08[0x30 - 8];
    f32 mRadius5;           // 0x30
    u8 _34[0x3C - 0x34];
    f32 mRadius7;           // 0x3C
};

struct BodyCB81DC {
    u8 _000[0x168];
    ShapeCB81DC* mShape;  // 0x168
};

struct WorldCB81DC;

struct EntityCB81DC {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetTypeId();  // +0x18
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
    virtual BodyCB81DC* GetBody(WorldCB81DC* world);  // +0x80
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

struct EntityEntryCB81DC {
    EntityCB81DC* mEntity;
    u64 mUnk08;
};

struct TableCB81DC;
struct WorldCB81DC {
    u8 _000000[0x570160];
    EntityEntryCB81DC mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    TableCB81DC* mTable;            // 0x6F02B8
};

// a ParamSet (unk/ParamSet.h) with its second key list (entity references); both lists index mValues
struct ParamsCB81DC {
    // the lookup of ParamsB15DC0::Find (src/game/components/InitB15DC0.h) on one key list
    [[gnu::always_inline]] const u32& Find(const u32* begin, s32 n, u32 key) const {
        const u32* it = begin;
        const u32* end = begin + n;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)  // count 10000
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - begin];
    }
    const u32& Get(u32 key) const { return Find(mKeys, mCount, key); }
    const u32& GetRef(u32 key) const { return Find(mRefKeys, mRefCount, key); }

    u8 unk00[0xB0];
    u32* mValues;    // 0xB0
    u8 unkB8[0xC8 - 0xB8];
    s32 mRefCount;   // 0xC8
    u32* mRefKeys;   // 0xD0
    u8 unkD8[0xE8 - 0xD8];
    s32 mCount;      // 0xE8
    u32* mKeys;      // 0xF0
};

struct OwnerCB81DC {
    u8 _000[0x20];
    const ParamsCB81DC* mParams;  // 0x20
    u8 _028[0x60 - 0x28];
    u64 mQuery60;                 // 0x60
    u8 _068[8];
    u64 mQuery70;                 // 0x70
    u8 _078[8];
    u32 mSurfaceMask;             // 0x80
    u8 _084[0x108 - 0x84];
    f32 mRefHeight;               // 0x108
    u8 _10C[4];
    bool mHasRefHeight;           // 0x110
};

void CreateTableCB81DC(WorldCB81DC* world) __asm__("Fn_710017316C");
u32 RunQueryCB81DC(TableCB81DC* table, SphereCB81DC* shape, const Mtx34CB81DC* xf, u64 a3, u64 a4, u32 a5,
                   Vec3CB81DC* dir, f32* dist, ResultCB81DC* out) __asm__("Fn_7100091E70");
BoundsCB81DC ShapeBoundsCB81DC(ShapeCB81DC* shape, const Mtx34CB81DC* xf) __asm__("Fn_7100099058");

[[gnu::always_inline]] inline void FreeBufferCB81DC(void* p) {
    if (p) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
}

ProbeResultCB81DC ProbeGroundCB81DC(OwnerCB81DC* self, WorldCB81DC* world, const Vec3CB81DC* pos)
    __asm__("fn_7100CB81DC");

// 0x7100CB81DC
ProbeResultCB81DC ProbeGroundCB81DC(OwnerCB81DC* self, WorldCB81DC* world, const Vec3CB81DC* pos) { // hot
    ProbeResultCB81DC out;
    f32 y = pos->y + 1.0f;
    f32 depth;
    if (self->mHasRefHeight) {
        f32 above = y - self->mRefHeight;
        f32 lo = kMinDepthCB81DC;
        f32 hi = above + kMarginCB81DC + kSkinCB81DC;
        depth = 0.0f - above >= 0.0f ? lo : hi;
    } else {
        depth = kDepthCB81DC;
    }

    const ParamsCB81DC* params = self->mParams;
    u32 handle = params->Get(0x21C57D2B);
    if (handle == 0xFFFFFFFF)
        handle = params->GetRef(0x0FBBDACD);
    f32 radius = 0.0f;
    if (handle != 0xFFFFFFFF) {
        EntityCB81DC* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x0FBBDACD) {
            if (BodyCB81DC* body = e->GetBody(world)) {
                if (ShapeCB81DC* shape = body->mShape) {
                    s32 kind = shape->GetKind();
                    if (kind == 5)
                        radius = shape->mRadius5;
                    else if (kind == 7)
                        radius = shape->mRadius7;
                    else if (kind == 8)
                        radius = ShapeBoundsCB81DC(shape, &kIdentityMatrix34CB81DC).v[7];
                }
            }
        }
    }
    f32 x = pos->x + 0.0f;
    f32 z = pos->z + 0.0f;

    TableCB81DC* table = world->mTable;
    if (!table) {
        CreateTableCB81DC(world);  // cold
        table = world->mTable;  // cold
    }
    ResultCB81DC r;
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
    Vec3CB81DC dir = kDownCB81DC;
    f32 dist = depth;
    SphereCB81DC shape;
    shape.mVtable = vt_SphereShapeCB81DC;
    shape.mMask = 0xFFFFFFFFFFFFFFFFull;
    shape.mIds[0] = kNoIdCB81DC;
    shape.mIds[1] = kNoIdCB81DC;
    shape.mIds[2] = kNoIdCB81DC;
    shape.mUnk1C = 0xFFFFFFFF;
    shape.mUnk20 = 0xFFFFFFFF;
    shape.mCenter.x = x;
    shape.mCenter.y = y;
    shape.mCenter.z = z;
    shape.mRadius = radius;
    shape.mUnk34 = 0;
    shape.mUnk38 = false;

    u32 res = RunQueryCB81DC(table, &shape, &kIdentityMatrix34CB81DC, self->mQuery60, self->mQuery70, 0xFFFFFFFF,
                             &dir, &dist, &r);
    out.mValid = false;
    if (res == 2) {
        f32 dx = dist * dir.x;
        f32 dy = dist * dir.y;
        f32 dz = dist * dir.z;
        out.mPos.x = x + dx;
        out.mPos.y = y + dy;
        out.mPos.z = z + dz;
        out.mPoint = {0.0f, 0.0f, 0.0f};
        out.mNormal = kUpCB81DC;
        out.mSurface = kNoSurfaceCB81DC;
        out.mMasked = false;
        out.mWalkable = false;
        f32 best = -__FLT_MAX__;
        for (HitCB81DC* h = r.mHits.mData; h != r.mHits.mData + r.mHits.mCount; ++h) {
            HitInfoCB81DC* info = &h->mFirst;  // count 10000
            if (!(h->mFirst.mId != 0xFFFFFFFF))  // cold
                info = &h->mSecond;  // cold
            const Vec3CB81DC& point = r.mPoints.mData[info->mPoint];  // count 10000
            if (point.y > best) {  // count 10000
                out.mPoint = point;
                out.mNormal = info->mNormal;
                out.mSurface = {info->mSurface, {0.0f, 0.0f, 0.0f, 0.0f}};
                out.mMasked = (info->mMask & self->mSurfaceMask) != 0;
                const Vec3CB81DC* up = info->mHasNormal2 ? &info->mNormal2 : &info->mNormal;
                bool walkable = true;
                u32 type = info->mType;
                if (type == gTypeAlwaysCB81DC ||
                    (type != gTypeNeverACB81DC && type != gTypeNeverBCB81DC && up->y > kMinUpCB81DC)) {
                    const Vec3CB81DC& n = info->mNormal;
                    f32 d = n.x * 0.0f + n.y + n.z * 0.0f;
                    [[gnu::nodebug]] f32 sq = d * d;
                    if (d < 0.0f)
                        sq = -sq;
                    if (sq > (n.x * n.x + n.y * n.y + n.z * n.z) * kSteepCB81DC)
                        walkable = (info->mMask & gSteepMaskCB81DC) != 0;
                }
                out.mWalkable = walkable;
                best = point.y;
            }
        }
    } else if (res != 0 || !self->mHasRefHeight) {
        goto done;
    } else {
        out.mPos.x = x;
        out.mPos.y = radius + self->mRefHeight;
        out.mPos.z = z;
        out.mPoint = {0.0f, 0.0f, 0.0f};
        out.mNormal = kUpCB81DC;
        out.mSurface = kNoSurfaceCB81DC;
        out.mMasked = false;
        out.mWalkable = false;
    }
    out.mValid = true;
done:
    FreeBufferCB81DC(r.mPoints.mBuffer);
    FreeBufferCB81DC(r.mHits.mBuffer);
    FreeBufferCB81DC(r.mA.mBuffer);
    return out;
}
