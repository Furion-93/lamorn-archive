// build-flags: -fno-builtin-memcpy
// Collects the visible nodes of an object into `out` (a small vector of 0x30-byte hits, 16 inline): the object's
// component (+0x18 -> +0x20) must pass AcceptParams and have a node source (its +0x120 list when +0xF8, else
// the +0x148 of its part kTypeImageWidget) that yields the node set (vtable +0x90). Every node of the object's list
// (+0x70: node id, record index) is placed by its matrix plus the record's offset (+0x18, turned by the component's
// rotation); a viewer distance limit (+0x4C of the 0x351763D9 part's data) and the candidate filters
// (Fn_710055B210, any one accepting) decide whether it is kept, with the part's value (Get12DC5A4) and a tag taken
// from the world's ring (with `ring`) or from the kTypeEntityMarks part. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x71002066A0 over tools/synth/CollectNodes12FEF8C.py: REAL-EQUAL in
// 72 states, 91 % / 94 % covered; mutants 20 of 21 executed caught (1 inconclusive). Generated inputs: 0 different
// at 76 %. 0x894 vs 0x868 bytes.
#include "audio/AudioVec.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "math/Types.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

extern const u32 kInvalidHandle __asm__("kParamDefault");  // 0x71013CE3C0
extern const u32 kNoTag __asm__("g_71013D20F8");           // 0x71013D20F8

struct [[gnu::packed]] Hit {
    u32 mOwner;   // 0x00
    u32 mPart;    // 0x04
    s32 m08;      // 0x08, -1
    f32 mPos[3];  // 0x0C
    f32 mRadius;  // 0x18
    u64 mValue;   // 0x1C
    u32 mTag;     // 0x24
    s32 m28;      // 0x28, -1
    u8 mFlag;     // 0x2C
    u8 _2D[3];
};
static_assert(sizeof(Hit) == 0x30);

struct HitHeap {
    s32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    Hit* mData;     // 0x08
};

struct HitVec {
    s32 mCount;        // 0x000
    bool mOnHeap;      // 0x004
    u8 _005[3];
    s32 mInlineCount;  // 0x008
    Hit mInline[16];   // 0x00C
    HitHeap mHeap;     // 0x310
    Hit* mData;        // 0x320
};
static_assert(__builtin_offsetof(HitVec, mHeap) == 0x310);

void Reserve(HitVec* v, s64 n) __asm__("_Z10Init2064B4P9Obj2064B4m");          // 0x71002064B4
void PushHeap(HitHeap* v, const Hit* hit) __asm__("Fn_71002066A0");      // 0x71002066A0

struct NodeSet;
struct NodeSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual NodeSet* Nodes();  // +0x90
};

Matrix34 GetJointToWorld(const NodeSet* nodes, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");  // 0x71000A7714

struct Params;
bool CanBeTarget(EntityWorld* world, Params* p) __asm__("Fn_71001CBC40");  // 0x71001CBC40

struct Candidate;
struct Filter {
    Candidate* mCandidate;
    u8 _08[8];
};
struct Filters {
    s32 mCount;
    u8 _04[0x2C];
    Filter* mItems;  // 0x30
};
struct Probe {
    f32 mPos[3];
    f32 mRadius;
};
bool Accepts(const Probe* probe, Candidate* c, void* arg) __asm__("Fn_710055B210");  // 0x710055B210

u64 PartValue(EntityBase* part, const AudioVec3* pos, const f32* viewer) __asm__("_Z10Get12DC5A4P10Obj12DC5A4PhS1_f");

// an entity's child objects by type: ids and handles side by side
struct Comp {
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
    NodeSource** mSources;  // 0x120
};

struct NodeRef {
    u32 mId;
    s32 mRecord;
};

struct Record {
    u8 _00[0x18];
    f32 mOffset[3];  // 0x18
    f32 mRadius;     // 0x24
};
static_assert(sizeof(Record) == 0x28);

struct Records {
    u8 _00[0x20];
    Record* mItems;  // 0x20
};

struct Self {
    u8 _00[8];
    Records* mRecords;  // 0x08
    u8 _10[8];
    u32 mHandle;  // 0x18
    u8 _1C[0x68 - 0x1C];
    s32 mNodeCount;          // 0x68
    u8 _6C[4];
    NodeRef* mNodes;  // 0x70
};

// the kTypeImageWidget part
struct SourcePart : EntityBase {
    u8 _144[4];
    NodeSource* mSource;  // 0x148
};

// the 0x351763D9 part
struct NodePart : EntityBase {
    struct Props {
        u8 _00[0x4C];
        f32 mMaxDistance;  // 0x4C, 0: any
    };

    const Props* GetProps() const { return (const Props*)mProps; }
    bool GetFlag() const { return mUnk38[0x81 - 0x38]; }
};

// the kTypeEntityMarks part
struct TagPart {
    u8 _00[0x38];
    u32 mTag;  // 0x38
};

struct RingEntryProps {
    u8 _00[0x24];
    u32 mTag;  // 0x24
};

// what the player's component keeps: a ring of handles
struct HandleRing {
    u8 _00[0x78];
    u32* mItems;     // 0x78
    u64 mPosition;   // 0x80
    u8 _88[8];
    s32 mCapacity;   // 0x90
    s32 mCount;      // 0x94
};

struct Viewer {
    u8 _00[0x38];
    const Matrix34* mMatrix;  // 0x38, the position follows at +0x3C

    const f32* GetPosition() const { return (const f32*)((const u8*)mMatrix + 0x3C); }
};

[[gnu::always_inline]] inline const u32* ChildHandle(Comp* c, const u32* types, s32 count, u32 type) {
    for (const u32 *it = types, *end = types + count; it != end; ++it) {
        if (*it == type)
            return &c->mHandles[it - types];
    }
    return &kInvalidHandle;
}

[[gnu::always_inline]] inline EntityBase* Alive(EntityWorld* world, u32 h) {
    if (h == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
    if (!e || e->mHandle != h || !IsAlive(e))
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline void Fill(Hit* h, u32 owner, u32 part, const AudioVec3& p, f32 radius,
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
[[gnu::always_inline]] inline void GrowHeap(HitHeap* heap, s64 cap) {
    Hit* data = (Hit*)operator new[](cap * sizeof(Hit), "NA(0)", nullptr);
    Hit* old = heap->mData;
    for (s64 i = 0, n = heap->mCount; i < n; i++)
        memcpy(&data[i], &old[i], sizeof(Hit));
    HeapFree(old);
    heap->mData = data;
    heap->mCapacity = cap;
}

void CollectNodes(Self* self, EntityWorld* world, Viewer* viewer, Filters* filters,
                  void* arg, HitVec* out, u32 ring) __asm__("_Z11Init12FEF8CP10Obj12FEF8CPhmmmS1_m");

// 0x71012FEF8C
void CollectNodes(Self* self, EntityWorld* world, Viewer* viewer, Filters* filters,
                  void* arg, HitVec* out, u32 ring) {
    if (self->mNodeCount == 0)
        return;
    EntityBase* owner = world->mEntries[SlotOf(self->mHandle)].mEntity;
    owner->GetTypeId();
    Comp* comp = (Comp*)owner->mParams;
    if (!CanBeTarget(world, (Params*)comp))
        return;
    NodeSource* src = nullptr;
    if (comp->mUseSources)
        src = *comp->mSources;
    if (!src) {
        EntityBase* p = Alive(world, *ChildHandle(comp, comp->mTypesD0, comp->mCountC8, kTypeImageWidget));
        if (!p || p->GetTypeId() != kTypeImageWidget)
            return;
        src = ((SourcePart*)p)->mSource;
        if (!src)
            return;
    }
    NodeSet* nodes = src->Nodes();
    if (!nodes)
        return;

    s64 needed = (s64)out->mCount + self->mNodeCount;
    s32 cap = out->mOnHeap ? (s32)out->mHeap.mCapacity : 16;
    if ((u64)needed > (u64)(s64)cap) {
        u32 twice = (u32)cap << 1;
        s64 c = (s32)((u32)self->mNodeCount > twice ? (u32)self->mNodeCount : twice);
        while ((u64)c < (u64)needed)
            c <<= 1;
        Reserve(out, c);
    }

    u32 tag;
    if (ring & 1) {
        const HandleRing* last = (const HandleRing*)world->mPlayer;
        const u32* h = &kInvalidHandle;
        if (last->mCount != 0) {
            u32* items = last->mItems;
            u64 pos = last->mPosition;
            u64 size = (u64)(s64)last->mCapacity;
            h = &items[pos < size ? pos : pos - size];
        }
        EntityBase* t = Alive(world, *h);
        if (t && t->GetTypeId() == kTypePlayerCharacter)
            tag = ((RingEntryProps*)t->mProps)->mTag;
        else
            tag = kNoTag;
    } else {
        EntityBase* t = Alive(world, *ChildHandle(comp, comp->mTypesF0, comp->mCountE8, kTypeEntityMarks));
        if (t && t->GetTypeId() == kTypeEntityMarks && t->GetTypeId() == kTypeEntityMarks)
            tag = ((TagPart*)t)->mTag;
        else
            tag = 0;
    }
    Records* records = self->mRecords;
    const Matrix34* rot = comp->mRotation;
    NodePart* part = (NodePart*)Alive(world, self->mHandle);
    if (part && part->GetTypeId() != 0x351763D9)
        part = nullptr;
    if (self->mNodeCount == 0)
        return;
    u32 partId = part->mHandle;
    u32 ownerId = comp->mId;
    // the node's matrix and then the filters' probe share one slot, as in the original
    union {
        Matrix34 m;
        Probe probe;
    } slot;
    for (NodeRef *it = self->mNodes, *end = it + self->mNodeCount; it != end; ++it) {
        Record* recs = records->mItems;
        s32 ri = it->mRecord;
        new (&slot.m) Matrix34(GetJointToWorld(nodes, it->mId));
        AudioVec3 p = {slot.m.m[0][3], slot.m.m[1][3], slot.m.m[2][3]};
        const Record* rec = &recs[ri];
        f32 ox = rec->mOffset[0], oy = rec->mOffset[1], oz = rec->mOffset[2];
        if (ox != 0.0f || oy != 0.0f || oz != 0.0f) {
            p.x = p.x + (rot->m[0][0] * ox + rot->m[0][1] * oy + rot->m[0][2] * oz);
            p.y = p.y + (rot->m[1][0] * ox + rot->m[1][1] * oy + rot->m[1][2] * oz);
            p.z = p.z + (rot->m[2][0] * ox + rot->m[2][1] * oy + rot->m[2][2] * oz);
        }
        f32 limit = part->GetProps()->mMaxDistance;
        const f32* vp = viewer->GetPosition();
        if (limit > 0.0f) {
            f32 dx = p.x - vp[0], dy = p.y - vp[1], dz = p.z - vp[2];
            if (dx * dx + dy * dy + dz * dz > limit * limit)
                continue;
        }
        slot.probe = {{p.x, p.y, p.z}, recs[ri].mRadius};
        bool accepted = false;
        if (filters->mCount) {
            for (Filter *f = filters->mItems, *fend = f + filters->mCount; f != fend; ++f) {
                if (f->mCandidate && (Accepts(&slot.probe, f->mCandidate, arg) & 1)) {
                    accepted = true;
                    break;
                }
            }
        }
        if (!accepted)
            continue;
        u64 value = PartValue(part, &p, viewer->GetPosition());
        u8 flag = part->GetFlag();
        f32 radius = recs[ri].mRadius;
        if (!out->mOnHeap) {
            s64 n = (s64)out->mCount + 1;
            if ((u32)n >= 0x11) {
                out->mOnHeap = true;
                if (out->mHeap.mCapacity < (u32)n)
                    GrowHeap(&out->mHeap, n);
                for (s64 i = 0, k = out->mInlineCount; i < k; i++)
                    PushHeap(&out->mHeap, &out->mInline[i]);
                out->mData = out->mHeap.mData;
            }
        }
        if (out->mOnHeap) {
            HitHeap* heap = &out->mHeap;
            if (heap->mCount >= (s32)heap->mCapacity) {
                u32 c = heap->mCapacity;
                u32 nc = c == 0 ? 4 : c * 2;
                if (c < nc)
                    GrowHeap(heap, (s32)nc);
            }
            Hit* h = &heap->mData[heap->mCount++];
            Fill(h, ownerId, partId, p, radius, value, tag, flag);
            out->mData = heap->mData;
        } else {
            Fill(&out->mInline[out->mInlineCount], ownerId, partId, p, radius, value, tag, flag);
            out->mInlineCount++;
        }
        out->mCount++;
    }
}
