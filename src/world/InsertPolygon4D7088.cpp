// Status M (tools/synth/Insert4D7088.py: REAL-EQUAL, 91 % / 83 % covered; a wrong neighbour id or neighbour
// count is caught). Not matching: registers and block layout (0xB10 bytes, original 0xAF0).
// Inserts a polygon into a node of a convex-cell tree (0x71004D7088, recursive; also called by
// Fn_71004D51A0 and Fn_71004DA52C). A node marked 0x18 (+0x40) takes nothing. An inner node passes the
// polygon on to all its children; a leaf that lies wholly inside the polygon's frame (AllInside) is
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

extern const f32 kSame __asm__("g_71013BEE0C");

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

struct Link {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};

struct Vertex {
    AudioVec3 mPos;  // 0x00
    u8 _0C[0x20 - 0xC];
    Link* mLink;     // 0x20
};
static_assert(sizeof(Vertex) == 0x28);

struct Edge {
    u32 mVertex;
    u32 mNeighbour;
    f32 mLength;
    f32 mInvLength;
    u32 mUnk10;
};
static_assert(sizeof(Edge) == 0x14);

struct Node;
struct Child {
    Node* mNode;
    u64 mUnk08;
};

// the extension of a node: its vertices once they outgrow the node, its edge list and its children
struct Ext {
    s32 mVertexCount;          // 0x000
    u8 _004[0x200 - 0x4];
    Vertex* mVertices;         // 0x200
    u8 _208[0x4F8 - 0x208];
    s32 mEdgeCount;            // 0x4F8
    bool mEdgesOnHeap;         // 0x4FC
    u8 _4FD[3];
    s32 mInlineCount;          // 0x500
    Edge mInline[12];          // 0x504
    PodElemArray<0x14> mHeap;  // 0x5F8
    Edge* mEdges;              // 0x608
    s32 mChildCount;           // 0x610
    u8 _614[4];
    Child mChildren[2];        // 0x618
};
static_assert(__builtin_offsetof(Ext, mHeap) == 0x5F8);
static_assert(__builtin_offsetof(Ext, mChildren) == 0x618);

struct Node {
    s32 mVertexCount;   // 0x000
    u8 _004[4];
    Vertex* mVertices;  // 0x008
    u8 _010[0x10];
    Ext* mExt;          // 0x020
    u8 _028[0x40 - 0x28];
    u8 mFlags;          // 0x040
    u8 _041[0x58 - 0x41];
    u32 mId58;          // 0x058
    u8 _05C[0x84 - 0x5C];
    s8 mCounts[6];      // 0x084
    u8 _08A[0x148 - 0x8A];
    u32 mId;            // 0x148
};
static_assert(__builtin_offsetof(Node, mId) == 0x148);

struct Plane {
    AudioVec3 mA, mB, mC;
};
struct Cut4D7088 {
    AudioVec3 mPoint;
    AudioVec3 mDir;
    AudioVec3 mOther;
};
struct Planes {
    s32 mCount;
    Plane mPlanes[1];
};

struct Leaf {
    Node* mNode;
    RefCounted* mRef;
};
struct Leaves {
    s32 mCount;
    s32 mCapacity;
    Leaf* mData;
};
struct LocalLeaves {
    s32 mCount;
    u8 _04[4];
    Leaf mItems[100];
};

u32 Cut4D83AC(Node* node, u64 world, const void* plane) __asm__("_Z9Get4D83ACP9Obj4D83ACmPh");
bool AllInside(Node* node, u8* frame) __asm__("_Z9Get4DA2B4P9Obj4DA2B4Ph");
void Mark(Node* node, u32 kind, u32 count) __asm__("Fn_7100470964");
void SetId(Node* node, u32 id) __asm__("Fn_71004DA034");
void CollectLeaves(Node* node, Leaves* out) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
void Neighbours(Node* node, u64 world, LocalLeaves* out) __asm__("_Z10Init4D7B78P9Obj4D7B78mPh");
void Grow(PodElemArray<0x14>* a) __asm__("Fn_71004DA7E0");
void PushHeap(PodElemArray<0x14>* a, const Edge* e) __asm__("Fn_71004DA818");
void PushPod(PodElemArray<0x14>* a, const Edge* e)
    __asm__("_Z16PushPod14_4DA608P12PodElemArrayILm20EEPK7PodElemILm20EE");
void CopyOnce(s32* edges) __asm__("_ZN9Obj4DA9108CopyOnceEv");
void Reserve(PodElemArray<0x14>* a, u64 count) __asm__("_Z21ReservePodElems3D5888P12PodElemArrayILm20EEm");

// the vertices are in the extension once it has any
static inline s32 VertexCount(Node* n) {
    Ext* e = n->mExt;
    return e && e->mVertexCount ? e->mVertexCount : n->mVertexCount;
}
static inline Vertex* Vertices(Node* n) {
    Ext* e = n->mExt;
    return e && e->mVertexCount ? e->mVertices : n->mVertices;
}

static inline bool Near(const AudioVec3& a, const AudioVec3& b) {
    return __builtin_fabsf(a.x - b.x) < kSame && __builtin_fabsf(a.y - b.y) < kSame &&
           __builtin_fabsf(a.z - b.z) < kSame;
}

// index of the vertex of n at p, -1 when there is none
static inline s64 FindVertex(Node* n, const AudioVec3& p) {
    for (s64 i = 0; i < VertexCount(n); ++i)
        if (Near(Vertices(n)[i].mPos, p))
            return i;
    return -1;
}

[[gnu::always_inline]] inline void PushEdge(Node* node, const Edge* e) {
    Ext* x = node->mExt;
    if (x->mEdgesOnHeap) {
        Grow(&x->mHeap);
        x->mEdges = (Edge*)x->mHeap.mData;
    } else if (x->mEdgeCount == 12) {
        CopyOnce(&x->mEdgeCount);
    }
    x = node->mExt;
    s32 n = x->mEdgeCount + 1;
    bool heap = x->mEdgesOnHeap;
    if ((u32)n >= 13 && !heap) {
        x->mEdgesOnHeap = true;
        Reserve(&x->mHeap, n);
        for (s32 k = 0; k < x->mInlineCount; ++k)
            PushPod(&x->mHeap, &x->mInline[k]);
        x->mEdges = (Edge*)x->mHeap.mData;
        heap = x->mEdgesOnHeap;
    }
    if (heap) {
        PushHeap(&x->mHeap, e);
        x->mEdges = (Edge*)x->mHeap.mData;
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

bool InsertPolygon(Node* self, u64 world, u8* frame, Planes* planes, u32 kind, u64 id)
    __asm__("Fn_71004D7088");

// 0x71004D7088
bool InsertPolygon(Node* self, u64 world, u8* frame, Planes* planes, u32 kind, u64 id) {
    if (self->mFlags & 0x18)
        return false;
    if (Ext* ext = self->mExt) {
        if (ext->mChildCount != 0) {
            if (ext->mChildCount < 1)
                return false;
            bool any = false;
            for (s64 i = 0; i < self->mExt->mChildCount; ++i)
                any |= InsertPolygon(self->mExt->mChildren[i].mNode, world, frame, planes, kind, (u32)id);
            return any;
        }
        if (AllInside(self, frame)) {
            Mark(self, kind, 1);
            SetId(self, (u32)id);
            return true;
        }
    }

    s32 count = planes->mCount;
    if (count == 0)
        return false;
    Plane* begin = planes->mPlanes;
    Plane* end = begin + count;
    bool cut = false;
    Node* outer = nullptr;
    Node* inner = self;
    for (Plane* p = begin; p != end; ++p) {
        if (outer) {
            Cut4D7088 c;
            AudioVec3 d = {p->mA.x - p->mC.x, p->mA.y - p->mC.y, p->mA.z - p->mC.z};
            c.mDir = CanNormalize(d) ? NormalizedInline(d) : AudioVec3{0.0f, 0.0f, 0.0f};
            c.mPoint = p->mC;
            c.mOther = p->mA;
            if (Cut4D83AC(outer, world, &c) & 1)
                outer = nullptr;
        }
        Plane copy;
        memcpy(&copy, p, sizeof(copy));
        if (Cut4D83AC(inner, world, &copy) & 1) {
            Ext* x = inner->mExt;
            cut = true;
            outer = x->mChildren[1].mNode;
            inner = x->mChildren[0].mNode;
        }
    }
    if (!cut)
        return false;

    Node* last = self;
    for (;;) {
        Ext* x = last->mExt;
        if (!x || x->mChildCount == 0) {
            Plane copy;
            memcpy(&copy, &begin[planes->mCount - 1], sizeof(copy));
            Cut4D83AC(last, world, &copy);
            break;
        }
        last = x->mChildren[1].mNode;
        if (!last)
            break;
    }

    Leaves leaves;
    leaves.mCount = 0;
    leaves.mData = (Leaf*)operator new[](0x90, "NA(0)", nullptr);
    leaves.mCapacity = 9;
    CollectLeaves(self, &leaves);
    if (leaves.mCount != 0) {
        for (Leaf *it = leaves.mData, *itEnd = leaves.mData + leaves.mCount; it != itEnd; ++it) {
            Ext* x = it->mNode->mExt;
            s32 nv = x->mVertexCount;
            if (nv < 1)
                continue;
            for (s64 i = 0; i < nv;) {
                s64 next = i + 1;
                if (leaves.mCount != 0) {
                    Vertex* verts = x->mVertices;
                    Vertex* a = &verts[i];
                    Vertex* b = &verts[(u32)((s32)next % nv)];
                    for (Leaf *o = leaves.mData, *oEnd = leaves.mData + leaves.mCount; o != oEnd; ++o) {
                        Node* on = o->mNode;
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
                        Edge e;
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

    LocalLeaves near;
    near.mCount = 0;
    Neighbours(self, world, &near);
    for (u32 k = 0; k < 6; ++k) {
        s32 c = self->mCounts[k];
        if (c >= 1) {
            for (Leaf *it = leaves.mData, *itEnd = leaves.mData + leaves.mCount; it != itEnd; ++it) {
                Mark(it->mNode, k, c);
                SetId(it->mNode, self->mId);
            }
        }
    }
    if (inner) {
        Mark(inner, kind, 1);
        if (self->mId == 0xFFFFFFFF) {
            inner->mId = (u32)id;
            for (s64 i = 0; i < VertexCount(inner); ++i)
                if (Link* l = Vertices(inner)[i].mLink)
                    l->mId = (u32)id;
        }
    }
    for (s64 i = 0; i < near.mCount; ++i)
        ReleaseRef(near.mItems[i].mRef);
    if (leaves.mCount != 0) {
        for (Leaf *it = leaves.mData, *itEnd = it + leaves.mCount; it != itEnd; ++it)
            ReleaseRef(it->mRef);
    }
    HeapFree(leaves.mData);
    return true;
}
