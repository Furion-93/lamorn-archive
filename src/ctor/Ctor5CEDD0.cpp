// Finds the floor triangle for a point: queries the world's triangle grid (+0x6F02B8, built on demand) in
// a box of 1 around the point with a filter object (two masks of the type bits), then walks the hits
// (Fn_71001707E8). A hit counts when its owner entity (grid slot by id) passes the shape's test (when
// both exist), the point projected onto the triangle's plane lies inside all three edges, the point is
// not more than 1 below the plane and it is closer than the best so far; the best hit is returned
// (none: empty). Names are guesses.
// equiv: REAL-EQUAL with tools/synth/FindFloor5CEDD0.py (--real --no-step-in), 95 % / 95 %; breaks of the edge test,
// the depth limit, the slot id, the filter masks and the entity test come out DIFFERENT.
#include "util/Heap.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct Hit5CEDD0 {
    f32 mV[3][3];      // 0x00
    u8 mAttrs[0x14];   // 0x24
};
static_assert(sizeof(Hit5CEDD0) == 0x38);

// an optional hit
struct Result5CEDD0 {
    Hit5CEDD0 mHit;  // 0x00
    u8 mValid;       // 0x38
};

struct Entry5CEDD0 {
    u8 pad00[0x30];
    void* m30;  // 0x30
    u8 pad38[8];
    void* m40;  // 0x40
};
static_assert(sizeof(Entry5CEDD0) == 0x48);

struct Box5CEDD0 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

struct IdList5CEDD0 {
    s32 mCount;       // 0x00
    u32 mIds[0x80];   // 0x04
};

// the hit walk (Fn_71001707E8)
struct Walk5CEDD0 {
    u32 mArg;                 // 0x000
    s32 mCount;               // 0x004
    u32 mIds[0x80];           // 0x008
    Box5CEDD0 mBox;           // 0x208
    f32 mPoint[3];            // 0x220
    u8 pad22C[4];
    void* mFilter;            // 0x230
    RefCounted* mFilterOwner; // 0x238
    u8 m240;                  // 0x240
    u8 pad241[7];
    u32* mIdCursor;           // 0x248
    u32 m250;                 // 0x250
    f32 mNormal[3];           // 0x254
    f32 mPlane;               // 0x260
    u32 m264[3];              // 0x264
    u64 m270;                 // 0x270
    u32 m278;                 // 0x278
    s32 mHitId;               // 0x27C
    Hit5CEDD0 mHit;           // 0x280
    u8 mHitValid;             // 0x2B8
    u8 pad2B9[0x2EC - 0x2B9];
    u8 m2EC;                  // 0x2EC
    u8 pad2ED[3];
    u64 m2F0;                 // 0x2F0
    u32 m2F8;                 // 0x2F8
    u8 pad2FC[0x700 - 0x2FC];
    s32 mEntryCount;          // 0x700
    s32 mEntryCapacity;       // 0x704
    Entry5CEDD0* mEntries;    // 0x708
};
static_assert(sizeof(Walk5CEDD0) == 0x710);

struct Slot5CEDD0 {
    s32 mId;                  // 0x000
    u8 pad004[0x164];
    void* mEntity;            // 0x168
    RefCounted* mOwner;       // 0x170
};

struct Grid5CEDD0 {
    u8 pad00[0x10];
    Slot5CEDD0* mSlots[0x800];  // 0x10
    u8 pad[0x1E190 - 0x4010];
    u8 mQuery[8];               // 0x1E190
};

struct World5CEDD0 {
    u8 pad[0x6F02B8];
    Grid5CEDD0* mGrid;  // 0x6F02B8
};

class Shape5CEDD0 {
public:
    virtual void V00();
    virtual void V08();
    virtual bool Accepts(void* entity, const u8* attrs);  // +0x10
};

// the query's filter (vtables 0x71017B8A28 / 0x71017B8AF8, refcounted)
struct Filter5CEDD0 {
    const void* mVtable;   // 0x00
    s32 mRefCount;         // 0x08
    u8 pad0C[4];
    const void* mVtable2;  // 0x10
    const void* m18;       // 0x18
    u64 mMaskA;            // 0x20
    const void* m28;       // 0x28
    u64 mMaskB;            // 0x30
};

extern const u8 gFilterVtable5CEDD0[] __asm__("g_71017B8A28");
extern const u8 gFilterVtable2_5CEDD0[] __asm__("g_71017B8AF8");
extern const u8 gFilter18_5CEDD0[] __asm__("g_710179FA20");
extern const u8 gFilter28_5CEDD0[] __asm__("g_71017B8A78");
extern u32 gTypeBits5CEDD0[6] __asm__("g_7101827610");  // 0x7101827610
extern RefCounted* gNoFilter5CEDD0 __asm__("g_7101822E08");  // 0x7101822E08
extern const f32 kUp5CEDD0[3] __asm__("g_71013BFA88");  // 0x71013BFA88
extern const u32 kInit5CEDD0 __asm__("g_71013CB294");   // 0x71013CB294
extern const f32 kBoxLow5CEDD0[4] __asm__("g_71013BE2E0");   // 0x71013BE2E0
extern const f32 kBoxHigh5CEDD0[4] __asm__("g_71013BE160");  // 0x71013BE160

void EnsureGrid17316C(World5CEDD0* world) __asm__("Fn_710017316C");  // 0x710017316C
void StartQuery1E1E60(u8* query, const Box5CEDD0* box, const u32* any, void* filter, IdList5CEDD0* out)
    __asm__("Fn_71001E1E60");  // 0x71001E1E60
bool NextHit1707E8(Walk5CEDD0* walk, World5CEDD0* world) __asm__("Fn_71001707E8");  // 0x71001707E8

// the normal's side of (w x e)
[[gnu::always_inline]] inline f32 Side5CEDD0(const f32* n, f32 wx, f32 wy, f32 wz, f32 ex, f32 ey, f32 ez) {
    f32 cx = wy * ez - ey * wz;
    f32 cy = wz * ex - ez * wx;
    f32 cz = wx * ey - ex * wy;
    return n[0] * cx + n[1] * cy + n[2] * cz;
}

Result5CEDD0 FindFloor5CEDD0(World5CEDD0* world, u32 arg, Shape5CEDD0** shape, f32 x, f32 y, f32 z)
    __asm__("Fn_71005CEDD0");

// 0x71005CEDD0
Result5CEDD0 FindFloor5CEDD0(World5CEDD0* world, u32 arg, Shape5CEDD0** shape, f32 x, f32 y, f32 z) {
    Grid5CEDD0* grid = world->mGrid;
    if (!grid) {
        EnsureGrid17316C(world);
        grid = world->mGrid;
    }
    IdList5CEDD0 ids;
    ids.mCount = 0;
    Box5CEDD0 box;
    f32 p[3] = {x, y, z};
    for (s32 i = 0; i < 3; i++) {
        f32 lo = p[i] + -1.0f;
        f32 hi = p[i] + 1.0f;
        f32 mn = __builtin_fminf(lo, kBoxHigh5CEDD0[i]);
        f32 mx = __builtin_fmaxf(lo, kBoxLow5CEDD0[i]);
        box.mMin[i] = __builtin_fminf(mn, hi);
        box.mMax[i] = __builtin_fmaxf(mx, hi);
    }
    u32 maskA = gTypeBits5CEDD0[1] | gTypeBits5CEDD0[5];
    u32 maskB = (gTypeBits5CEDD0[2] | gTypeBits5CEDD0[0]) | (gTypeBits5CEDD0[3] | gTypeBits5CEDD0[4]);
    Filter5CEDD0* filter = (Filter5CEDD0*)operator new(sizeof(Filter5CEDD0), "NA(0)", nullptr);
    filter->mVtable = gFilterVtable5CEDD0;
    filter->mRefCount = 1;
    filter->m18 = gFilter18_5CEDD0;
    filter->mMaskA = (u64)maskA << 32;
    filter->m28 = gFilter28_5CEDD0;
    filter->mMaskB = (u64)maskB << 32;
    filter->mVtable2 = gFilterVtable2_5CEDD0;
    RefCounted* none = gNoFilter5CEDD0;
    none->AddRef();
    none->Release();
    Walk5CEDD0 walk;
    {
        u32 any = 0xFFFFFFFF;
        StartQuery1E1E60(grid->mQuery, &box, &any, &filter->mVtable2, &ids);
    }
    none->AddRef();
    walk.mArg = arg;
    walk.mCount = ids.mCount;
    if (ids.mCount != 0)
        __builtin_memcpy(walk.mIds, ids.mIds, (s64)ids.mCount * 4);
    walk.mPoint[0] = x;
    walk.mPoint[1] = y;
    walk.mPoint[2] = z;
    walk.mFilter = nullptr;
    walk.mFilterOwner = none;
    walk.mBox = box;
    none->AddRef();
    walk.m250 = 0;
    walk.mIdCursor = walk.mIds;
    walk.mNormal[0] = kUp5CEDD0[0];
    walk.mNormal[1] = kUp5CEDD0[1];
    walk.mNormal[2] = kUp5CEDD0[2];
    walk.mPlane = 0.0f;
    walk.m270 = 0;
    walk.mHitValid = 0;
    walk.m2EC = 0;
    walk.m2F8 = 0;
    walk.mEntries = nullptr;
    walk.mEntryCount = 0;
    walk.mEntryCapacity = 0;
    walk.m240 = 0xFF;
    walk.m264[0] = kInit5CEDD0;
    walk.m264[1] = kInit5CEDD0;
    walk.m264[2] = kInit5CEDD0;
    walk.m278 = 0xFFFFFFFF;
    walk.mHitId = -1;
    walk.m2F0 = (u64)-1;
    none->Release();
    Result5CEDD0 result;
    result.mValid = 0;
    f32 best = 3.4028235e38f;
    while (NextHit1707E8(&walk, world)) {
        if (!walk.mHitValid)
            continue;
        s32 id = walk.mHitId;
        void* entity;
        RefCounted* owner;
        Slot5CEDD0* slot;
        if (id != -1 && (slot = grid->mSlots[id & 0x7FF]) != nullptr && slot->mId == id) {
            entity = slot->mEntity;
            owner = slot->mOwner;
            owner->AddRef();
            Shape5CEDD0* s = *shape;
            if (s && entity && !s->Accepts(entity, walk.mHit.mAttrs)) {
                owner->Release();
                continue;
            }
        } else {
            owner = none;
            owner->AddRef();
        }
        const f32* n = walk.mNormal;
        const f32* v0 = walk.mHit.mV[0];
        const f32* v1 = walk.mHit.mV[1];
        const f32* v2 = walk.mHit.mV[2];
        f32 d = (x - v0[0]) * n[0] + n[1] * (y - v0[1]) + (z - v0[2]) * n[2];
        f32 tx = n[0] * d;
        f32 ty = n[1] * d;
        f32 tz = n[2] * d;
        f32 qx = x - tx;
        f32 qy = y - ty;
        f32 qz = z - tz;
        bool inside = Side5CEDD0(n, qx - v0[0], qy - v0[1], qz - v0[2], v2[0] - v0[0], v2[1] - v0[1], v2[2] - v0[2]) >= 0.0f &&
                      Side5CEDD0(n, qx - v1[0], qy - v1[1], qz - v1[2], v0[0] - v1[0], v0[1] - v1[1], v0[2] - v1[2]) >= 0.0f &&
                      Side5CEDD0(n, qx - v2[0], qy - v2[1], qz - v2[2], v1[0] - v2[0], v1[1] - v2[1], v1[2] - v2[2]) >= 0.0f;
        if (inside) {
            f32 h = n[0] * x + n[1] * y + n[2] * z;
            f32 dist = __builtin_fabsf(h - walk.mPlane);
            if (!(h - walk.mPlane <= -1.0f) && dist < best) {
                if (walk.mHitValid) {
                    u8 had = result.mValid;
                    __builtin_memcpy(&result.mHit, &walk.mHit, sizeof(Hit5CEDD0));
                    if (!had)
                        result.mValid = 1;
                } else {
                    result.mValid = 0;
                }
                best = dist;
            }
        }
        owner->Release();
    }
    for (Entry5CEDD0 *e = walk.mEntries, *end = e + walk.mEntryCount; e != end; ++e) {
        Free(e->m40);
        Free(e->m30);
    }
    HeapFree(walk.mEntries);
    walk.mFilterOwner->Release();
    if (__atomic_sub_fetch(&filter->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        ((RefCounted*)filter)->Destroy();
    return result;
}
