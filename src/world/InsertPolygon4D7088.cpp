// Status M (tools/synth/Insert4D7088.py: REAL-EQUAL, 91 % / 83 % covered; a wrong neighbour id or neighbour
// count is caught). Not matching: registers and block layout (0xB10 bytes, original 0xAF0).
// Inserts a polygon into a node of a convex-cell tree (0x71004D7088, recursive; also called by
// Fn_71004D51A0 and Fn_71004DA52C). A node marked 0x18 (+0x40) takes nothing. An inner node passes the
// polygon on to all its children; a leaf that lies wholly inside the polygon's frame (AllInside4DA2B4) is
// only marked. Otherwise the leaf is cut by the polygon's edge planes (a2: count, 0x24-byte entries) through
// Get4D83AC, following the inner part of every cut; when nothing was cut, nothing changes. After a cut the
// outer part is cut once more by the last plane, the leaves of the node are collected (Init1A3080) and every
// edge a leaf shares with another collected leaf is recorded in the leaf's edge list (+0x4F8: twelve inline
// entries, then a heap array), the neighbour counters (+0x84..+0x89) are passed on to the collected leaves,
// the inner part is marked and takes the node's id when it has none. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "audio/SoundShape.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/RefCounted.h"

extern "C" void* memcpy(void* dst, const void* src, unsigned long n);
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const f32 kSame4D7088 __asm__("g_71013BEE0C");

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};
template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

struct Link4D7088 {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};

struct Vertex4D7088 {
    AudioVec3 mPos;     // 0x00
    u8 _0C[0x20 - 0xC];
    Link4D7088* mLink;  // 0x20
};
static_assert(sizeof(Vertex4D7088) == 0x28);

struct Edge4D7088 {
    u32 mVertex;
    u32 mNeighbour;
    f32 mLength;
    f32 mInvLength;
    u32 mUnk10;
};
static_assert(sizeof(Edge4D7088) == 0x14);

struct Node4D7088;
struct Child4D7088 {
    Node4D7088* mNode;
    u64 mUnk08;
};

// the extension of a node: its vertices once they outgrow the node, its edge list and its children
struct Ext4D7088 {
    s32 mVertexCount;            // 0x000
    u8 _004[0x200 - 0x4];
    Vertex4D7088* mVertices;     // 0x200
    u8 _208[0x4F8 - 0x208];
    s32 mEdgeCount;              // 0x4F8
    bool mEdgesOnHeap;           // 0x4FC
    u8 _4FD[3];
    s32 mInlineCount;            // 0x500
    Edge4D7088 mInline[12];      // 0x504
    PodElemArray<0x14> mHeap;    // 0x5F8
    Edge4D7088* mEdges;          // 0x608
    s32 mChildCount;             // 0x610
    u8 _614[4];
    Child4D7088 mChildren[2];    // 0x618
};
static_assert(__builtin_offsetof(Ext4D7088, mHeap) == 0x5F8);
static_assert(__builtin_offsetof(Ext4D7088, mChildren) == 0x618);

struct Node4D7088 {
    s32 mVertexCount;          // 0x000
    u8 _004[4];
    Vertex4D7088* mVertices;   // 0x008
    u8 _010[0x10];
    Ext4D7088* mExt;           // 0x020
    u8 _028[0x40 - 0x28];
    u8 mFlags;                 // 0x040
    u8 _041[0x58 - 0x41];
    u32 mId58;                 // 0x058
    u8 _05C[0x84 - 0x5C];
    s8 mCounts[6];             // 0x084
    u8 _08A[0x148 - 0x8A];
    u32 mId;                   // 0x148
};
static_assert(__builtin_offsetof(Node4D7088, mId) == 0x148);

struct Plane4D7088 {
    AudioVec3 mA, mB, mC;
};
struct Cut4D7088 {
    AudioVec3 mPoint;
    AudioVec3 mDir;
    AudioVec3 mOther;
};
struct Planes4D7088 {
    s32 mCount;
    Plane4D7088 mPlanes[1];
};

struct Leaf4D7088 {
    Node4D7088* mNode;
    RefCounted* mRef;
};
struct Leaves4D7088 {
    s32 mCount;
    s32 mCapacity;
    Leaf4D7088* mData;
};
struct LocalLeaves4D7088 {
    s32 mCount;
    u8 _04[4];
    Leaf4D7088 mItems[100];
};

u32 Cut4D83AC(Node4D7088* node, u64 world, const void* plane) __asm__("_Z9Get4D83ACP9Obj4D83ACmPh");
bool AllInside4DA2B4(Node4D7088* node, u8* frame) __asm__("_Z9Get4DA2B4P9Obj4DA2B4Ph");
void Mark470964(Node4D7088* node, u32 kind, u32 count) __asm__("Fn_7100470964");
void SetId4DA034(Node4D7088* node, u32 id) __asm__("Fn_71004DA034");
void CollectLeaves1A3080(Node4D7088* node, Leaves4D7088* out) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
void Neighbours4D7B78(Node4D7088* node, u64 world, LocalLeaves4D7088* out) __asm__("_Z10Init4D7B78P9Obj4D7B78mPh");
void Grow4DA7E0(PodElemArray<0x14>* a) __asm__("Fn_71004DA7E0");
void PushHeap4DA818(PodElemArray<0x14>* a, const Edge4D7088* e) __asm__("Fn_71004DA818");
void PushPod4DA608(PodElemArray<0x14>* a, const Edge4D7088* e) __asm__("_Z16PushPod14_4DA608P12PodElemArrayILm20EEPK7PodElemILm20EE");
void CopyOnce4DA910(s32* edges) __asm__("_ZN9Obj4DA9108CopyOnceEv");
void Reserve3D5888(PodElemArray<0x14>* a, u64 count) __asm__("_Z21ReservePodElems3D5888P12PodElemArrayILm20EEm");

// the vertices are in the extension once it has any
static inline s32 VertexCount(Node4D7088* n) {
    Ext4D7088* e = n->mExt;
    return e && e->mVertexCount ? e->mVertexCount : n->mVertexCount;
}
static inline Vertex4D7088* Vertices(Node4D7088* n) {
    Ext4D7088* e = n->mExt;
    return e && e->mVertexCount ? e->mVertices : n->mVertices;
}

static inline bool Near(const AudioVec3& a, const AudioVec3& b) {
    return __builtin_fabsf(a.x - b.x) < kSame4D7088 && __builtin_fabsf(a.y - b.y) < kSame4D7088 &&
           __builtin_fabsf(a.z - b.z) < kSame4D7088;
}

// index of the vertex of n at p, -1 when there is none
static inline s64 FindVertex(Node4D7088* n, const AudioVec3& p) {
    for (s64 i = 0; i < VertexCount(n); ++i)
        if (Near(Vertices(n)[i].mPos, p))
            return i;
    return -1;
}

[[gnu::always_inline]] inline void PushEdge(Node4D7088* node, const Edge4D7088* e) {
    Ext4D7088* x = node->mExt;
    if (x->mEdgesOnHeap) {
        Grow4DA7E0(&x->mHeap);
        x->mEdges = (Edge4D7088*)x->mHeap.mData;
    } else if (x->mEdgeCount == 12) {
        CopyOnce4DA910(&x->mEdgeCount);
    }
    x = node->mExt;
    s32 n = x->mEdgeCount + 1;
    bool heap = x->mEdgesOnHeap;
    if ((u32)n >= 13 && !heap) {
        x->mEdgesOnHeap = true;
        Reserve3D5888(&x->mHeap, n);
        for (s32 k = 0; k < x->mInlineCount; ++k)
            PushPod4DA608(&x->mHeap, &x->mInline[k]);
        x->mEdges = (Edge4D7088*)x->mHeap.mData;
        heap = x->mEdgesOnHeap;
    }
    if (heap) {
        PushHeap4DA818(&x->mHeap, e);
        x->mEdges = (Edge4D7088*)x->mHeap.mData;
    } else {
        x->mInline[x->mInlineCount] = *e;
        x->mInlineCount++;
    }
    x->mEdgeCount++;
}

static inline void ReleaseRef(RefCounted* r) {
    if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        r->Destroy();  // cold
}

bool InsertPolygon4D7088(Node4D7088* self, u64 world, u8* frame, Planes4D7088* planes, u32 kind, u64 id)
    __asm__("Fn_71004D7088");

// 0x71004D7088
bool InsertPolygon4D7088(Node4D7088* self, u64 world, u8* frame, Planes4D7088* planes, u32 kind, u64 id) {
    if (self->mFlags & 0x18)
        return false;
    if (Ext4D7088* ext = self->mExt) {
        if (ext->mChildCount != 0) {
            if (ext->mChildCount < 1)
                return false;
            bool any = false;
            for (s64 i = 0; i < self->mExt->mChildCount; ++i)
                any |= InsertPolygon4D7088(self->mExt->mChildren[i].mNode, world, frame, planes, kind, (u32)id);
            return any;
        }
        if (AllInside4DA2B4(self, frame)) {
            Mark470964(self, kind, 1);
            SetId4DA034(self, (u32)id);
            return true;
        }
    }

    s32 count = planes->mCount;
    if (count == 0)
        return false;
    Plane4D7088* begin = planes->mPlanes;
    Plane4D7088* end = begin + count;
    bool cut = false;
    Node4D7088* outer = nullptr;
    Node4D7088* inner = self;
    for (Plane4D7088* p = begin; p != end; ++p) {
        if (outer) {
            Cut4D7088 c;
            AudioVec3 d = {p->mA.x - p->mC.x, p->mA.y - p->mC.y, p->mA.z - p->mC.z};
            c.mDir = CanNormalize(d) ? NormalizedInline(d) : AudioVec3{0.0f, 0.0f, 0.0f};
            c.mPoint = p->mC;
            c.mOther = p->mA;
            if (Cut4D83AC(outer, world, &c) & 1)
                outer = nullptr;
        }
        Plane4D7088 copy;
        memcpy(&copy, p, sizeof(copy));
        if (Cut4D83AC(inner, world, &copy) & 1) {
            Ext4D7088* x = inner->mExt;
            cut = true;
            outer = x->mChildren[1].mNode;
            inner = x->mChildren[0].mNode;
        }
    }
    if (!cut)
        return false;

    Node4D7088* last = self;
    for (;;) {
        Ext4D7088* x = last->mExt;
        if (!x || x->mChildCount == 0) {
            Plane4D7088 copy;
            memcpy(&copy, &begin[planes->mCount - 1], sizeof(copy));
            Cut4D83AC(last, world, &copy);
            break;
        }
        last = x->mChildren[1].mNode;
        if (!last)
            break;
    }

    Leaves4D7088 leaves;
    leaves.mCount = 0;
    leaves.mData = (Leaf4D7088*)operator new[](0x90, "NA(0)", nullptr);
    leaves.mCapacity = 9;
    CollectLeaves1A3080(self, &leaves);
    if (leaves.mCount != 0) {
        for (Leaf4D7088 *it = leaves.mData, *itEnd = leaves.mData + leaves.mCount; it != itEnd; ++it) {
            Ext4D7088* x = it->mNode->mExt;
            s32 nv = x->mVertexCount;
            if (nv < 1)
                continue;
            for (s64 i = 0; i < nv;) {
                s64 next = i + 1;
                if (leaves.mCount != 0) {
                    Vertex4D7088* verts = x->mVertices;
                    Vertex4D7088* a = &verts[i];
                    Vertex4D7088* b = &verts[(u32)((s32)next % nv)];
                    for (Leaf4D7088 *o = leaves.mData, *oEnd = leaves.mData + leaves.mCount; o != oEnd; ++o) {
                        Node4D7088* on = o->mNode;
                        if (on == it->mNode)
                            continue;
                        if (FindVertex(on, a->mPos) < 0)
                            continue;
                        if (FindVertex(on, b->mPos) < 0)
                            continue;
                        f32 dx = b->mPos.x - a->mPos.x;
                        f32 dz = b->mPos.z - a->mPos.z;
                        f32 len = FastSqrt(dz * dz + dx * dx);
                        f32 inv = 1.0f / len;
                        Edge4D7088 e;
                        e.mVertex = (u32)i;
                        e.mNeighbour = on->mId58;
                        e.mLength = len;
                        e.mInvLength = len > 0.0f ? inv : 0.0f;
                        e.mUnk10 = 0;
                        PushEdge(it->mNode, &e);
                    }
                }
                x = it->mNode->mExt;
                i = next;
                nv = x->mVertexCount;
            }
        }
    }

    LocalLeaves4D7088 near;
    near.mCount = 0;
    Neighbours4D7B78(self, world, &near);
    for (u32 k = 0; k < 6; ++k) {
        s32 c = self->mCounts[k];
        if (c >= 1) {
            for (Leaf4D7088 *it = leaves.mData, *itEnd = leaves.mData + leaves.mCount; it != itEnd; ++it) {
                Mark470964(it->mNode, k, c);
                SetId4DA034(it->mNode, self->mId);
            }
        }
    }
    if (inner) {
        Mark470964(inner, kind, 1);
        if (self->mId == 0xFFFFFFFF) {
            inner->mId = (u32)id;
            for (s64 i = 0; i < VertexCount(inner); ++i)
                if (Link4D7088* l = Vertices(inner)[i].mLink)
                    l->mId = (u32)id;
        }
    }
    for (s64 i = 0; i < near.mCount; ++i)
        ReleaseRef(near.mItems[i].mRef);
    if (leaves.mCount != 0) {
        for (Leaf4D7088 *it = leaves.mData, *itEnd = it + leaves.mCount; it != itEnd; ++it)
            ReleaseRef(it->mRef);
    }
    HeapFree(leaves.mData);
    return true;
}
