// Collects the walk edges near a point: the polygons in a box around it (radius r, half height h, from the
// grid Fn_7100466160) are listed by Fn_71001BA59C; the edges of a usable polygon (both masks met, nothing
// missing) within r of the point are added (when both ends pass Fn_7100BAD7CC and the edge has no neighbor,
// Fn_7100E73660); the edges of the other polygons are toggled (an edge already listed, either way round, is
// removed, else added). The point is remembered (+0xC50). Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnF1E754.py; 24 of 24 mutants
// noticed (3 only through the pushed edge on the stack).
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Vec3_F1E754 {
    f32 x, y, z;
};

struct VertexF1E754 {
    Vec3_F1E754 mPos;  // 0x00
    u8 _0C[0x0C];
    u32 mId;           // 0x18
    u8 _1C[0x0C];
};
static_assert(sizeof(VertexF1E754) == 0x28);

struct AltVertsF1E754 {
    s32 mCount;               // 0x000
    u8 _004[0x200 - 4];
    VertexF1E754* mVerts;     // 0x200
};

struct PolyF1E754 {
    s32 mCount;               // 0x00
    u8 _04[4];
    VertexF1E754* mVerts;     // 0x08
    u8 _10[0x10];
    AltVertsF1E754* mAlt;     // 0x20
    u8 _28[0x18];
    u16 mMaskA;               // 0x40
    u16 mMaskB;               // 0x42

    bool IsMissing(const u8* flags, const u32* ids) const
        __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");
};

struct EdgeF1E754 {
    Vec3_F1E754 mA;  // 0x00
    Vec3_F1E754 mB;  // 0x0C
    u32 mIdA;        // 0x18
    u32 mIdB;        // 0x1C
};

// the edge list: 64 inline edges, else a heap buffer
struct EdgesF1E754 {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    s32 mInlineCount;         // 0x008
    EdgeF1E754 mInline[64];   // 0x00C
    u8 _80C[4];
    s32 mHeapCount;           // 0x810
    s32 mHeapCapacity;        // 0x814
    EdgeF1E754* mHeapData;    // 0x818
    EdgeF1E754* mItems;       // 0x820

    void Erase(EdgeF1E754* it) {
        s64 first = it - mItems;
        s64 last = first + 1;
        mCount += (s32)first - (s32)last;
        if (mOnHeap) {
            EdgeF1E754* data = mHeapData;
            if (first != last) {
                if (last != mHeapCount) {
                    EdgeF1E754* d = &data[first];
                    for (EdgeF1E754* s = &data[last]; s != mHeapData + mHeapCount; ++s, ++d, ++first)
                        *d = *s;
                }
                mHeapCount = (s32)first;
            }
            mItems = data;
        } else if (first != last) {
            if (last != mInlineCount) {
                EdgeF1E754* d = &mInline[first];
                for (EdgeF1E754* s = &mInline[last]; s != mInline + mInlineCount; ++s, ++d, ++first)
                    *d = *s;
            }
            mInlineCount = (s32)first;
        }
    }
};
static_assert(sizeof(EdgesF1E754) == 0x828);

struct ObjF1E754 {
    u8 _000[0x428];
    EdgesF1E754 mEdges;       // 0x428
    Vec3_F1E754 mPoint;       // 0xC50
    bool mHasPoint;           // 0xC5C
};
static_assert(__builtin_offsetof(ObjF1E754, mPoint) == 0xC50);

struct PolyListF1E754 {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    s32 mInlineCount;         // 0x008
    PolyF1E754* mInline[64];  // 0x010
    s32 mHeapCount;           // 0x210
    s32 mHeapCapacity;        // 0x214
    PolyF1E754** mHeapData;   // 0x218
    PolyF1E754** mItems;      // 0x220
};
static_assert(__builtin_offsetof(PolyListF1E754, mItems) == 0x220);

struct WorldF1E754 {
    u8 _000[0xBF0];
    u8 mFlagsA[2];  // 0xBF0
    u8 mFlagsB[2];  // 0xBF2
    u32 mIds[2];    // 0xBF4
};

extern u8 gFilterAF1E754 __asm__("g_71018272AC");
extern u8 gFilterBF1E754 __asm__("g_71013D0328");

void* GridF1E754(WorldF1E754* world) __asm__("Fn_7100466160");
void ListPolysF1E754(void* grid, PolyListF1E754* out, const f32* box, s32 a, s32 b, s32 c, void* f0, void* f1,
                     s32 d, s32 e) __asm__("Fn_71001BA59C");
u32 MaskAF1E754(WorldF1E754* world) __asm__("Fn_7100B18510");
u32 MaskBF1E754(WorldF1E754* world) __asm__("Fn_71003C5C9C");
bool VertexOkF1E754(const VertexF1E754* v, const u8* flags, const u32* ids) __asm__("Fn_7100BAD7CC");
void* NeighborF1E754(PolyF1E754* poly, s32 edge) __asm__("Fn_7100E73660");
void ReserveEdgeF1E754(EdgesF1E754* edges) __asm__("Fn_7100F1ED38");
void PushEdgeF1E754(EdgesF1E754* edges, const EdgeF1E754* edge) __asm__("Fn_7100F1ED8C");

void CollectF1E754(ObjF1E754* self, WorldF1E754* world, const Vec3_F1E754* point, f32 r, f32 h)
    __asm__("Fn_7100F1E754");

static inline s32 NumVertsF1E754(const PolyF1E754* p) {
    return p->mAlt && p->mAlt->mCount ? p->mAlt->mCount : p->mCount;
}
static inline VertexF1E754* VertsF1E754(const PolyF1E754* p) {
    return p->mAlt && p->mAlt->mCount ? p->mAlt->mVerts : p->mVerts;
}

static inline bool IsZeroF1E754(f32 x) {
    u32 b = __builtin_bit_cast(u32, x);
    return (b & 0x7F800000) == 0 && (b & 0x7FFFFF) == 0;
}

// squared distance from the point to the line through a and b
static inline f32 Dist2F1E754(const Vec3_F1E754* a, const Vec3_F1E754* b, const Vec3_F1E754* p) {
    f32 dx = b->x - a->x, dy = b->y - a->y, dz = b->z - a->z;
    f32 px = p->x - a->x, py = p->y - a->y, pz = p->z - a->z;
    f32 len2 = dx * dx + dy * dy + dz * dz;
    f32 qx = 0.0f, qy = 0.0f, qz = 0.0f;
    if (!IsZeroF1E754(len2)) {
        f32 t = (px * dx + dy * py + pz * dz) / len2;
        qx = dx * t;
        qy = dy * t;
        qz = dz * t;
    }
    qx = px - qx;
    qy = py - qy;
    qz = pz - qz;
    return qx * qx + qy * qy + qz * qz;
}

static inline void AddEdgeF1E754(EdgesF1E754* edges, const VertexF1E754* a, const VertexF1E754* b) {
    EdgeF1E754 e;
    e.mA = a->mPos;
    e.mB = b->mPos;
    e.mIdA = a->mId;
    e.mIdB = b->mId;
    ReserveEdgeF1E754(edges);
    PushEdgeF1E754(edges, &e);
}

// 0x7100F1E754
void CollectF1E754(ObjF1E754* self, WorldF1E754* world, const Vec3_F1E754* point, f32 r, f32 h) {
    self->mEdges.mCount = 0;
    self->mEdges.mInlineCount = 0;
    self->mEdges.mHeapCount = 0;
    f32 box[6] = {point->x - r, point->y - h, point->z - r, point->x + r, point->y + h, point->z + r};
    void* grid = GridF1E754(world);
    if (!grid)
        return;
    PolyListF1E754 polys;
    polys.mCount = 0;
    polys.mOnHeap = 0;
    polys.mInlineCount = 0;
    polys.mHeapCount = 0;
    polys.mHeapCapacity = 0;
    polys.mHeapData = nullptr;
    polys.mItems = polys.mInline;
    ListPolysF1E754(grid, &polys, box, 0x3FF, 0xFF, 1, &gFilterAF1E754, &gFilterBF1E754, 0, 1);
    if (polys.mCount != 0) {
        self->mPoint = *point;
        if (!self->mHasPoint)
            self->mHasPoint = true;
        f32 r2 = r * r;
        EdgesF1E754* edges = &self->mEdges;
        for (PolyF1E754 **it = polys.mItems, **end = it + polys.mCount; it != end; ++it) {
            PolyF1E754* p = *it;
            u32 a = MaskAF1E754(world) & p->mMaskA;
            u16 mb = p->mMaskB;
            u32 b = MaskBF1E754(world);
            bool missing = p->IsMissing(world->mFlagsB, world->mIds);
            if (a != 0 && !missing && (mb & b) != 0) {
                for (s32 i = 0; i < NumVertsF1E754(p);) {
                    s32 n = NumVertsF1E754(p);
                    VertexF1E754* v = VertsF1E754(p);
                    s32 j = (i + 1) % n;
                    VertexF1E754* va = &v[i];
                    VertexF1E754* vb = &v[j];
                    s32 cur = i++;
                    if (Dist2F1E754(&va->mPos, &vb->mPos, point) > r2)
                        continue;
                    if (!VertexOkF1E754(va, world->mFlagsA, world->mIds) ||
                        !VertexOkF1E754(vb, world->mFlagsA, world->mIds) || NeighborF1E754(p, cur))
                        continue;
                    AddEdgeF1E754(edges, va, vb);
                }
            } else {
                for (s32 i = 0; i < NumVertsF1E754(p);) {
                    s32 n = NumVertsF1E754(p);
                    VertexF1E754* v = VertsF1E754(p);
                    s32 j = (i + 1) % n;
                    VertexF1E754* va = &v[i];
                    VertexF1E754* vb = &v[j];
                    i++;
                    if (Dist2F1E754(&va->mPos, &vb->mPos, point) > r2)
                        continue;
                    u32 ia = va->mId, ib = vb->mId;
                    EdgeF1E754* found = nullptr;
                    for (s32 k = 0; k < edges->mCount; k++) {
                        EdgeF1E754* e = &edges->mItems[k];
                        if ((e->mIdA == ia && e->mIdB == ib) | (e->mIdA == ib && e->mIdB == ia)) {
                            found = e;
                            break;
                        }
                    }
                    if (found)
                        edges->Erase(found);
                    else
                        AddEdgeF1E754(edges, va, vb);
                }
            }
        }
    }
    Free(polys.mHeapData);
}
