// The nearest collider around a point: the world's cell grid (+0x14AE0, its last cell) lists the cells within
// the radius (Init1A1EB8); every collider of them, once per query (stamp +0x28 in its hit info +0x150 -> +0x14),
// is checked itself or, with `subObjects` and a container (+0x20 -> +0x610), through its parts (Init1A3080):
// masks (+0x40: low half by `flags`, high half by `maskHi`), the flag bytes +0x84..+0x89 against `byteMask` (not
// for the ids in `ids`), its box (+0x6C / +0x78) grown by the best distance so far (y by +0x44 first with
// `yMargin`), the plane (+0x4C normal, +0x60 point) closer than 30 when allowed, Init1A2194, the extra tests
// (Fn_71001A3BF4 / Fn_71001A3D00); the closest hit (distance from the hit info) wins, its point goes to world +4.
// Names are guesses.
// Status M: tools/synth/Fn1A15E4.py, equiv.py --real --no-step-in: no difference (77 % / 80 % covered); the only
// note is s2 at Init1A3080, whose gen_ctor signature lists 8 floats it never reads. Mutants 15/24 caught, 9
// inconclusive (6 behind that note), none missed.
#include <arm_neon.h>

#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/RefCounted.h"

struct HitInfo1A15E4 {
    f32 mDist2;     // 0x00
    f32 mPoint[3];  // 0x04
    u8 _10[4];
    u32 mStamp;     // 0x14
};

struct Collider1A15E4 {
    u8 _000[0x20];
    u8* mContainer;    // 0x20, +0x610: has parts
    u8 _028[0x18];
    u32 mMasks;        // 0x40
    f32 mYMargin;      // 0x44
    u8 _048[4];
    f32 mNormal[3];    // 0x4C
    u8 _058[8];
    f32 mCenter[3];    // 0x60
    f32 mMin[3];       // 0x6C
    f32 mMax[3];       // 0x78
    s8 mFlags[6];      // 0x84
    u8 _08A[0x148 - 0x8A];
    s32 mId;           // 0x148
    u8 _14C[4];
    HitInfo1A15E4* mHit;  // 0x150
};

template <class T>
struct SmallVec1A15E4 {
    s32 mSize;        // 0x000
    u8 mOnHeap;       // 0x004
    s32 mInlineSize;  // 0x008
    T mInline[0x40];  // 0x010
    struct Heap {
        s32 mSize;
        s32 mCapacity;
        T* mData;
    } mHeap;          // 0x210
    T* mData;         // 0x220

    [[gnu::always_inline]] void Init() {
        mSize = 0;
        mOnHeap = 0;
        mInlineSize = 0;
        mData = mInline;
        mHeap.mSize = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
    }
};
static_assert(sizeof(SmallVec1A15E4<void*>) == 0x228);

struct Cell1A15E4 {
    s32 mCount;
    u8 _04[4];
    Collider1A15E4** mItems;  // 0x08
};

// a collider part with its owner reference
struct Part1A15E4 {
    Collider1A15E4* mPart;
    RefCounted* mRef;
};
struct PartVec1A15E4 {
    s32 mCount;
    s32 mCapacity;
    Part1A15E4* mData;
};

struct CellGrid1A15E4;
struct World1A15E4 {
    u8 _00000[4];
    f32 mHitPoint[3];       // 0x00004
    u8 _00010[0x18];
    u32 mStamp;             // 0x00028
    u8 _0002C[0x14AE0 - 0x2C];
    s32 mGridCount;         // 0x14AE0
    u8 _14AE4[4];
    u8* mGrids;             // 0x14AE8, 0x58 bytes each
    u8 _14AF0[0x1558C - 0x14AF0];
    s32 mPartHint;          // 0x1558C
};
static_assert(__builtin_offsetof(World1A15E4, mPartHint) == 0x1558C);

// e where v > 0, else 0
[[gnu::always_inline]] static inline float32x2_t vbic_f32_1A15E4(float32x2_t e, float32x2_t v) {
    return vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), vcle_f32(v, vdup_n_f32(0.0f))));
}

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

void CollectCells1A15E4(CellGrid1A15E4* grid, SmallVec1A15E4<Cell1A15E4*>* out, const f32* p, f32 radius)
    __asm__("_Z10Init1A1EB8P9Obj1A1EB8PhS1_f");
bool TestHit1A15E4(Collider1A15E4* c, const f32* p, u32 flags, u32 single, f32 radius2)
    __asm__("_Z10Init1A2194P9Obj1A2194mjjf");
bool TestA1A15E4(Collider1A15E4* c, const f32* p) __asm__("Fn_71001A3BF4");
bool TestB1A15E4(Collider1A15E4* c, const f32* p) __asm__("Fn_71001A3D00");
void CollectParts1A15E4(Collider1A15E4* c, PartVec1A15E4* out) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
void Reserve1A15E4(SmallVec1A15E4<Collider1A15E4*>* v, s64 n) __asm__("Fn_71001A2F64");
void PushHeap1A15E4(void* heap, Collider1A15E4* const* value) __asm__("Fn_7100875C88");

Collider1A15E4* Fn_71001A15E4(World1A15E4* world, const f32* p, u32 flags, u32 maskHi, u32 single, const u8* byteMask,
                              const s32* ids, u32 mode, f32 radius, u32 subObjects, u32 extraTests, u32 yMargin)
    __asm__("Fn_71001A15E4");

// 0x71001A15E4
Collider1A15E4* Fn_71001A15E4(World1A15E4* world, const f32* p, u32 flags, u32 maskHi, u32 single, const u8* byteMask,
                              const s32* ids, u32 mode, f32 radius, u32 subObjects, u32 extraTests, u32 yMargin) {
    SmallVec1A15E4<Cell1A15E4*> cells;
    cells.Init();
    CollectCells1A15E4((CellGrid1A15E4*)(world->mGrids + (s64)world->mGridCount * 0x58 - 0x58), &cells, p, radius);
    Collider1A15E4* best = nullptr;
    f32 bestDist = radius;
    f32 radius2 = radius * radius;
    for (s64 ci = 0; ci < cells.mSize; ci++) {
        Cell1A15E4* cell = cells.mData[ci];
        for (s64 i = 0; i < cell->mCount; i++) {
            Collider1A15E4* obj = cell->mItems[i];
            u32 stamp = world->mStamp;
            if (obj->mHit->mStamp == stamp)
                continue;
            obj->mHit->mStamp = stamp;
            SmallVec1A15E4<Collider1A15E4*> list;
            list.Init();
            if (subObjects == 1 && obj->mContainer && *(u32*)(obj->mContainer + 0x610)) {
                PartVec1A15E4 parts = {0, 0, nullptr};
                s32 hint = world->mPartHint;
                if (hint) {
                    Part1A15E4* fresh = (Part1A15E4*)operator new[]((s64)hint * 16, "NA(0)", nullptr);
                    if (parts.mCount) {
                        Part1A15E4* src = parts.mData;
                        Part1A15E4* dst = fresh;
                        for (; src != parts.mData + parts.mCount; src++, dst++) {
                            *dst = *src;
                            src->mPart = nullptr;
                            src->mRef = &gEmptyKeyedObject;
                            gEmptyKeyedObject.AddRef();
                        }
                        for (Part1A15E4* e = parts.mData; e != parts.mData + parts.mCount; e++)
                            e->mRef->Release();
                    }
                    HeapFree(parts.mData);
                    parts.mData = fresh;
                    parts.mCapacity = hint;
                }
                CollectParts1A15E4(obj, &parts);
                if (parts.mCount) {
                    for (Part1A15E4* e = parts.mData; e != parts.mData + parts.mCount; e++) {
                        s32 cap = list.mOnHeap ? list.mHeap.mCapacity : 0x40;
                        if (list.mSize >= cap)
                            break;
                        Collider1A15E4* value = e->mPart;
                        Reserve1A15E4(&list, list.mSize + 1);
                        if (list.mOnHeap) {
                            PushHeap1A15E4(&list.mHeap, &value);
                            list.mData = list.mHeap.mData;
                        } else {
                            list.mInline[list.mInlineSize] = value;
                            list.mInlineSize++;
                        }
                        list.mSize++;
                    }
                    for (Part1A15E4* e = parts.mData; e != parts.mData + parts.mCount; e++)
                        e->mRef->Release();
                }
                HeapFree(parts.mData);
            } else {
                list.mInline[0] = obj;
                list.mInlineSize = 1;
                list.mSize = 1;
            }
            for (Collider1A15E4** it = list.mData; it != list.mData + list.mSize; it++) {
                Collider1A15E4* c = *it;
                u32 m = c->mMasks;
                if ((m & (flags & 0xFFFF)) == 0 || ((m >> 16) & maskHi) == 0)
                    continue;
                u8 bits = *byteMask;
                if (c->mId == -1 || (ids[0] != c->mId && ids[1] != c->mId)) {
                    bool ok = true;
                    for (s32 j = 0; j < 6; j++) {
                        if (c->mFlags[j] >= 1 && !(bits >> j & 1)) {
                            ok = false;
                            break;
                        }
                    }
                    if (!ok)
                        continue;
                }
                bool inside = false;
                if (yMargin == 1) {
                    f32 ym = c->mYMargin;
                    inside = !(p[0] < c->mMin[0] - bestDist) && !(p[0] > bestDist + c->mMax[0]) &&
                             !(p[1] < c->mMin[1] - ym) && !(p[1] > ym + c->mMax[1]) &&
                             !(p[2] < c->mMin[2] - bestDist) && !(p[2] > bestDist + c->mMax[2]);
                }
                if (!inside) {
                    if (!(p[0] >= c->mMin[0] - bestDist) || !(p[0] <= bestDist + c->mMax[0]))
                        continue;
                    if (!(p[1] >= c->mMin[1] - bestDist) || !(p[1] <= bestDist + c->mMax[1]))
                        continue;
                    if (!(p[2] >= c->mMin[2] - bestDist) || !(p[2] <= bestDist + c->mMax[2]))
                        continue;
                }
                bool plane;
                if (flags & 6) {
                    if (mode == 1 || (single & 1))
                        plane = false;
                    else if (mode == 0)
                        plane = true;
                    else
                        continue;
                } else {
                    if (mode == 0)
                        plane = true;
                    else if (mode == 1)
                        plane = false;
                    else
                        continue;
                }
                if (plane) {
                    f32 d = (p[0] - c->mCenter[0]) * c->mNormal[0] + (p[1] - c->mCenter[1]) * c->mNormal[1] +
                            (p[2] - c->mCenter[2]) * c->mNormal[2];
                    if (!(d < 30.0f))
                        continue;
                }
                if (!TestHit1A15E4(c, p, flags, single & 1, radius2))
                    continue;
                if (extraTests) {
                    if (!(yMargin == 0 && TestA1A15E4(c, p)) && !TestB1A15E4(c, p))
                        continue;
                }
                HitInfo1A15E4* hit = c->mHit;
                f32 d2 = hit->mDist2;
                float32x2_t v = vset_lane_f32(d2, vdup_n_f32(1.0f), 0);
                float32x2_t e = vrsqrte_f32(v);
                e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
                e = vbic_f32_1A15E4(e, v);
                f32 dist = d2 * vget_lane_f32(e, 0);
                if (!(dist < bestDist))
                    continue;
                bestDist = dist;
                best = c;
                world->mHitPoint[0] = hit->mPoint[0];
                world->mHitPoint[1] = hit->mPoint[1];
                world->mHitPoint[2] = hit->mPoint[2];
            }
            HeapFree(list.mHeap.mData);
        }
    }
    world->mStamp++;
    HeapFree(cells.mHeap.mData);
    return best;
}
