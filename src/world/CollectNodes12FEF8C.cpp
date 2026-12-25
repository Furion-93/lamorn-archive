// build-flags: -fno-builtin-memcpy
// Collects the visible nodes of an object into `out` (a small vector of 0x30-byte hits, 16 inline): the object's
// component (+0x18 -> +0x20) must pass AcceptParamsD1FFB4 and have a node source (its +0x120 list when +0xF8, else
// the +0x148 of its part 0xDF31EC16) that yields the node set (vtable +0x90). Every node of the object's list
// (+0x70: node id, record index) is placed by its matrix plus the record's offset (+0x18, turned by the component's
// rotation); a viewer distance limit (+0x4C of the 0x351763D9 part's data) and the candidate filters
// (Fn_710055B210, any one accepting) decide whether it is kept, with the part's value (Get12DC5A4) and a tag taken
// from the world's ring (with `ring`) or from the 0xAFD50F72 part. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x71002066A0 over tools/synth/CollectNodes12FEF8C.py: REAL-EQUAL in
// 72 states, 91 % / 94 % covered; mutants 20 of 21 executed caught (1 inconclusive). Generated inputs: 0 different
// at 76 %. 0x894 vs 0x868 bytes.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

extern const u32 kInvalidHandle12FEF8C __asm__("kParamDefault");  // 0x71013CE3C0
extern const u32 kNoTag12FEF8C __asm__("g_71013D20F8");           // 0x71013D20F8

struct [[gnu::packed]] Hit12FEF8C {
    u32 mOwner;     // 0x00
    u32 mPart;      // 0x04
    s32 m08;        // 0x08, -1
    f32 mPos[3];    // 0x0C
    f32 mRadius;    // 0x18
    u64 mValue;     // 0x1C
    u32 mTag;       // 0x24
    s32 m28;        // 0x28, -1
    u8 mFlag;       // 0x2C
    u8 _2D[3];
};
static_assert(sizeof(Hit12FEF8C) == 0x30);

struct HitHeap12FEF8C {
    s32 mCount;          // 0x00
    u32 mCapacity;       // 0x04
    Hit12FEF8C* mData;   // 0x08
};

struct HitVec12FEF8C {
    s32 mCount;               // 0x000
    bool mOnHeap;             // 0x004
    u8 _005[3];
    s32 mInlineCount;         // 0x008
    Hit12FEF8C mInline[16];   // 0x00C
    HitHeap12FEF8C mHeap;     // 0x310
    Hit12FEF8C* mData;        // 0x320
};
static_assert(__builtin_offsetof(HitVec12FEF8C, mHeap) == 0x310);

void Reserve2064B4(HitVec12FEF8C* v, s64 n) __asm__("_Z10Init2064B4P9Obj2064B4m");          // 0x71002064B4
void PushHeap2066A0(HitHeap12FEF8C* v, const Hit12FEF8C* hit) __asm__("Fn_71002066A0");      // 0x71002066A0

struct NodeSet12FEF8C;
struct NodeSource12FEF8C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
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
    virtual void V80();
    virtual void V88();
    virtual NodeSet12FEF8C* Nodes();  // +0x90
};

struct Matrix34A7714 {
    f32 m[3][4];
};
Matrix34A7714 NodeMatrixA7714(const NodeSet12FEF8C* nodes, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");  // 0x71000A7714

struct ParamsD1FFB4;
bool AcceptParamsD1FFB4(EntityWorld* world, ParamsD1FFB4* p) __asm__("Fn_71001CBC40");  // 0x71001CBC40

struct Candidate12FEF8C;
struct Filter12FEF8C {
    Candidate12FEF8C* mCandidate;
    u8 _08[8];
};
struct Filters12FEF8C {
    s32 mCount;
    u8 _04[0x2C];
    Filter12FEF8C* mItems;  // 0x30
};
struct Probe12FEF8C {
    f32 mPos[3];
    f32 mRadius;
};
bool Accepts55B210(const Probe12FEF8C* probe, Candidate12FEF8C* c, void* arg) __asm__("Fn_710055B210");  // 0x710055B210

u64 PartValue12DC5A4(EntityBase* part, const AudioVec3* pos, const f32* viewer) __asm__("_Z10Get12DC5A4P10Obj12DC5A4PhS1_f");

// an entity's child objects by type: ids and handles side by side
struct Comp12FEF8C {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x38 - 0x1C];
    Matrix34* mRotation;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mHandles;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCountC8;   // 0xC8
    u8 _CC[4];
    u32* mTypesD0;  // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCountE8;   // 0xE8
    u8 _EC[4];
    u32* mTypesF0;  // 0xF0
    s32 mUseSources;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    NodeSource12FEF8C** mSources;  // 0x120
};

struct NodeRef12FEF8C {
    u32 mId;
    s32 mRecord;
};

struct Record12FEF8C {
    u8 _00[0x18];
    f32 mOffset[3];  // 0x18
    f32 mRadius;     // 0x24
};
static_assert(sizeof(Record12FEF8C) == 0x28);

struct Records12FEF8C {
    u8 _00[0x20];
    Record12FEF8C* mItems;  // 0x20
};

struct Self12FEF8C {
    u8 _00[8];
    Records12FEF8C* mRecords;  // 0x08
    u8 _10[8];
    u32 mHandle;  // 0x18
    u8 _1C[0x68 - 0x1C];
    s32 mNodeCount;          // 0x68
    u8 _6C[4];
    NodeRef12FEF8C* mNodes;  // 0x70
};

struct Viewer12FEF8C {
    u8 _00[0x38];
    const u8* mState;  // 0x38, translation at +0x3C
};

[[gnu::always_inline]] inline const u32* ChildHandle12FEF8C(Comp12FEF8C* c, const u32* types, s32 count, u32 type) {
    for (const u32 *it = types, *end = types + count; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - types];
    }
    return &kInvalidHandle12FEF8C;
}

[[gnu::always_inline]] inline EntityBase* Alive12FEF8C(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline void Fill12FEF8C(Hit12FEF8C* h, u32 owner, u32 part, const AudioVec3& p, f32 radius,
                                                u64 value, u32 tag, u8 flag) {
    h->mFlag = flag;
    h->m08 = -1;
    h->mRadius = radius;
    h->mValue = value;
    h->mOwner = owner;
    h->mPart = part;
    h->mPos[0] = p.x;
    h->mPos[1] = p.y;
    h->mPos[2] = p.z;
    h->mTag = tag;
    h->m28 = -1;
}

// the heap block grown to `cap`, the old hits copied over and the old block freed
[[gnu::always_inline]] inline void GrowHeap12FEF8C(HitHeap12FEF8C* heap, s64 cap) {
    Hit12FEF8C* data = (Hit12FEF8C*)operator new[](cap * sizeof(Hit12FEF8C), "NA(0)", nullptr);
    Hit12FEF8C* old = heap->mData;
    for (s64 i = 0, n = heap->mCount; i < n; i++)
        memcpy(&data[i], &old[i], sizeof(Hit12FEF8C));
    HeapFree(old);
    heap->mData = data;
    heap->mCapacity = cap;
}

void CollectNodes12FEF8C(Self12FEF8C* self, EntityWorld* world, Viewer12FEF8C* viewer, Filters12FEF8C* filters,
                         void* arg, HitVec12FEF8C* out, u32 ring) __asm__("_Z11Init12FEF8CP10Obj12FEF8CPhmmmS1_m");

// 0x71012FEF8C
void CollectNodes12FEF8C(Self12FEF8C* self, EntityWorld* world, Viewer12FEF8C* viewer, Filters12FEF8C* filters,
                         void* arg, HitVec12FEF8C* out, u32 ring) {
    if (self->mNodeCount == 0)
        return;
    EntityBase* owner = world->mEntries[self->mHandle & 0x1FFFF].mEntity;
    owner->GetTypeId();
    Comp12FEF8C* comp = *(Comp12FEF8C**)((u8*)owner + 0x20);
    if (!AcceptParamsD1FFB4(world, (ParamsD1FFB4*)comp))
        return;
    NodeSource12FEF8C* src = nullptr;
    if (comp->mUseSources)
        src = *comp->mSources;
    if (!src) {
        EntityBase* p = Alive12FEF8C(world, *ChildHandle12FEF8C(comp, comp->mTypesD0, comp->mCountC8, 0xDF31EC16));
        if (!p || p->GetTypeId() != 0xDF31EC16)
            return;
        src = *(NodeSource12FEF8C**)((u8*)p + 0x148);
        if (!src)
            return;
    }
    NodeSet12FEF8C* nodes = src->Nodes();
    if (!nodes)
        return;

    s64 needed = (s64)out->mCount + self->mNodeCount;
    s32 cap = out->mOnHeap ? (s32)out->mHeap.mCapacity : 16;
    if ((u64)needed > (u64)(s64)cap) {
        u32 twice = (u32)cap << 1;
        s64 c = (s32)((u32)self->mNodeCount > twice ? (u32)self->mNodeCount : twice);
        while ((u64)c < (u64)needed)
            c <<= 1;
        Reserve2064B4(out, c);
    }

    u32 tag;
    if (ring & 1) {
        u8* r = *(u8**)((u8*)world + 0x6F0268);
        const u32* h = &kInvalidHandle12FEF8C;
        if (*(s32*)(r + 0x94) != 0) {
            u32* items = *(u32**)(r + 0x78);
            u64 pos = *(u64*)(r + 0x80);
            u64 size = (u64)(s64)*(s32*)(r + 0x90);
            h = &items[pos < size ? pos : pos - size];
        }
        EntityBase* t = Alive12FEF8C(world, *h);
        if (t && t->GetTypeId() == 0x3BBBE401)
            tag = *(u32*)(*(u8**)((u8*)t + 0x30) + 0x24);
        else
            tag = kNoTag12FEF8C;
    } else {
        EntityBase* t = Alive12FEF8C(world, *ChildHandle12FEF8C(comp, comp->mTypesF0, comp->mCountE8, 0xAFD50F72));
        if (t && t->GetTypeId() == 0xAFD50F72 && t->GetTypeId() == 0xAFD50F72)
            tag = *(u32*)((u8*)t + 0x38);
        else
            tag = 0;
    }
    Records12FEF8C* records = self->mRecords;
    const Matrix34* rot = comp->mRotation;
    EntityBase* part = Alive12FEF8C(world, self->mHandle);
    if (part && part->GetTypeId() != 0x351763D9)
        part = nullptr;
    if (self->mNodeCount == 0)
        return;
    u32 partId = part->mHandle;
    u32 ownerId = comp->mId;
    // the node's matrix and then the filters' probe share one slot, as in the original
    union {
        Matrix34A7714 m;
        Probe12FEF8C probe;
    } slot;
    for (NodeRef12FEF8C *it = self->mNodes, *end = it + self->mNodeCount; it != end; ++it) {
        Record12FEF8C* recs = records->mItems;
        s32 ri = it->mRecord;
        new (&slot.m) Matrix34A7714(NodeMatrixA7714(nodes, it->mId));
        AudioVec3 p = {slot.m.m[0][3], slot.m.m[1][3], slot.m.m[2][3]};
        const Record12FEF8C* rec = &recs[ri];
        f32 ox = rec->mOffset[0], oy = rec->mOffset[1], oz = rec->mOffset[2];
        if (ox != 0.0f || oy != 0.0f || oz != 0.0f) {
            p.x = p.x + (rot->m[0][0] * ox + rot->m[0][1] * oy + rot->m[0][2] * oz);
            p.y = p.y + (rot->m[1][0] * ox + rot->m[1][1] * oy + rot->m[1][2] * oz);
            p.z = p.z + (rot->m[2][0] * ox + rot->m[2][1] * oy + rot->m[2][2] * oz);
        }
        f32 limit = *(f32*)(*(u8**)((u8*)part + 0x30) + 0x4C);
        const f32* vp = (const f32*)(viewer->mState + 0x3C);
        if (limit > 0.0f) {
            f32 dx = p.x - vp[0], dy = p.y - vp[1], dz = p.z - vp[2];
            if (dx * dx + dy * dy + dz * dz > limit * limit)
                continue;
        }
        slot.probe = {{p.x, p.y, p.z}, recs[ri].mRadius};
        bool accepted = false;
        if (filters->mCount) {
            for (Filter12FEF8C *f = filters->mItems, *fend = f + filters->mCount; f != fend; ++f) {
                if (f->mCandidate && (Accepts55B210(&slot.probe, f->mCandidate, arg) & 1)) {
                    accepted = true;
                    break;
                }
            }
        }
        if (!accepted)
            continue;
        u64 value = PartValue12DC5A4(part, &p, (const f32*)(viewer->mState + 0x3C));
        u8 flag = *((u8*)part + 0x81);
        f32 radius = recs[ri].mRadius;
        if (!out->mOnHeap) {
            s64 n = (s64)out->mCount + 1;
            if ((u32)n >= 0x11) {
                out->mOnHeap = true;
                if (out->mHeap.mCapacity < (u32)n)
                    GrowHeap12FEF8C(&out->mHeap, n);
                for (s64 i = 0, k = out->mInlineCount; i < k; i++)
                    PushHeap2066A0(&out->mHeap, &out->mInline[i]);
                out->mData = out->mHeap.mData;
            }
        }
        if (out->mOnHeap) {
            HitHeap12FEF8C* heap = &out->mHeap;
            if (heap->mCount >= (s32)heap->mCapacity) {
                u32 c = heap->mCapacity;
                u32 nc = c == 0 ? 4 : c * 2;
                if (c < nc)
                    GrowHeap12FEF8C(heap, (s32)nc);
            }
            Hit12FEF8C* h = &heap->mData[heap->mCount++];
            Fill12FEF8C(h, ownerId, partId, p, radius, value, tag, flag);
            out->mData = heap->mData;
        } else {
            Fill12FEF8C(&out->mInline[out->mInlineCount], ownerId, partId, p, radius, value, tag, flag);
            out->mInlineCount++;
        }
        out->mCount++;
    }
}
