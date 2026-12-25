// Time-sliced neighbour scan: every node of the tree at +0xD8 stands for an entity (type 0x5B5FB670);
// a node not done yet gets the nearest other entities (within the radius of the parameters at +0x30,
// at most min(count, 8), nearest first) as its new list. For the focused node (+0x2208) the entities of
// the new list are counted up (and registered with the owner) and those of the old list counted down.
// The scan stops after a time budget and goes on from the saved position next time; at the end the
// listener at +0x48 hears whether work is left. Names are guesses.
// Status M: REAL-EQUAL at 99 % / 92 % with tools/synth/NeighborScan98A578.py; 15 of 17 executed mutations
// and a broken listener argument are caught. Registers and block order differ.
#include "game/EntityWorld.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

void* CopyBytes98A578(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct Vec3f98A578 {
    f32 x, y, z;
};

// placement of an entity: a matrix, then two vectors (the second is the position)
struct Placement98A578 {
    u8 mMatrix[0x30];       // 0x00
    Vec3f98A578 mVec30;     // 0x30
    Vec3f98A578 mPosition;  // 0x3C
};

struct Body98A578 {
    u8 mUnk00[0x38];
    Placement98A578* mPlacement;  // 0x38
};

struct Shape98A578;
void UpdateShape38E750(Shape98A578* shape, Placement98A578* placement) __asm__("Fn_710038E750");
void ClosestPoint931D0(Placement98A578* placement, Shape98A578* shape, const Vec3f98A578* point,
                       Vec3f98A578* out) __asm__("Fn_71000931D0");

struct EntityView98A578 {
    u8 mUnk00[0x20];
    Body98A578* mBody;     // 0x20
    u8 mUnk28[0xB8];
    Shape98A578* mShape;   // 0xE0
    u8 mUnkE8[0x78];
    s32 mUseCount;         // 0x160
};

inline EntityView98A578* View98A578(EntityBase* e) {
    return (EntityView98A578*)e;
}

// the placement with the second vector cleared
[[gnu::always_inline]] inline void CopyPlacement98A578(Placement98A578* dst, const Placement98A578* src) {
    CopyBytes98A578(dst->mMatrix, src->mMatrix, sizeof(dst->mMatrix));
    dst->mPosition = {};
    dst->mVec30 = src->mVec30;
}

struct OptVec3f98A578 {
    Vec3f98A578 v;
    bool has;
};

// the entity's shape updated to its placement
[[gnu::always_inline]] inline void UpdateShape98A578(EntityBase* e) {
    if (Shape98A578* shape = View98A578(e)->mShape) {
        Placement98A578 p;
        CopyPlacement98A578(&p, View98A578(e)->mBody->mPlacement);
        UpdateShape38E750(shape, &p);
    }
}

// the point of the entity's shape nearest to point; none without a shape
[[gnu::always_inline]] inline OptVec3f98A578 ShapePoint98A578(EntityBase* e, const Vec3f98A578* point) {
    OptVec3f98A578 r;
    Shape98A578* shape = View98A578(e)->mShape;
    if (!shape) {
        r.has = false;
        return r;
    }
    Placement98A578 p;
    CopyPlacement98A578(&p, View98A578(e)->mBody->mPlacement);
    Vec3f98A578 out = {};
    ClosestPoint931D0(&p, shape, point, &out);
    r.v = out;
    r.has = true;
    return r;
}

// the same into c, which keeps its value without a shape
[[gnu::always_inline]] inline void NearestPoint98A578(EntityBase* e, const Vec3f98A578* point, Vec3f98A578* c) {
    Shape98A578* shape = View98A578(e)->mShape;
    if (!shape)
        return;
    Placement98A578 p;
    CopyPlacement98A578(&p, View98A578(e)->mBody->mPlacement);
    Vec3f98A578 out = {};
    ClosestPoint931D0(&p, shape, point, &out);
    *c = out;
}

struct Pair98A578 {
    u64 a, b;
};
Pair98A578 MakeKey5C71DC(EntityBase* e, EntityWorld* world) __asm__("Fn_71005C71DC");
u32 RegisterOwner7E9150(void* owner, EntityWorld* world, Pair98A578* key, u32 mode) __asm__("Fn_71007E9150");

struct Candidate98A578 {
    u32 mHandle;
    f32 mDistSq;
};
void SortCandidates(Candidate98A578* begin, Candidate98A578* end) __asm__("_Z10InitB49E00P9ObjB49E00Phf");

struct Node98A578 {
    Node98A578* mLeft;    // 0x00
    Node98A578* mRight;   // 0x08
    Node98A578* mParent;  // 0x10
    u8 mUnk18[8];
    u32 mHandle;          // 0x20
    s32 mCount;           // 0x24
    u32 mNeighbors[8];    // 0x28
    bool mDone;           // 0x48
};

[[gnu::always_inline]] inline Node98A578* Next98A578(Node98A578* n) {
    if (Node98A578* r = n->mRight) {
        while (r->mLeft)
            r = r->mLeft;
        return r;
    }
    if (n->mParent && n->mParent->mLeft == n)
        return n->mParent;
    while (n->mParent && n->mParent->mRight == n)
        n = n->mParent;
    return n->mParent;
}

struct Tree98A578 {
    Node98A578* mFirst;
};

struct Params98A578 {
    u8 mUnk00[8];
    u32 mMaxNeighbors;  // 0x08
    f32 mRadius;        // 0x0C
};

struct Listener98A578 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool busy);  // +0x10
};

struct State98A578 {
    bool mPhase;      // 0x00, 0 = start from the first node
    u8 mUnk01[7];
    u32 mFocus;       // 0x08
    u8 mUnk0C[0xC];
    bool mRestart;    // 0x18
    bool mBusy;       // 0x19
};

struct OwnerBlock98A578 {
    void* mOwner;     // 0x00 (world +0x6F0260)
    u8 mUnk08[0x6CC];
    s32 mMode;        // 0x6D4
};

struct Scanner98A578 {
    u8 mUnk00[0x1C];
    u8 mKind;                  // 0x1C
    u8 mUnk1D[0x13];
    Params98A578* mParams;     // 0x30
    u8 mUnk38[8];
    u8 mSource[8];             // 0x40
    Listener98A578* mListener; // 0x48
    u8 mUnk50[0x88];
    Tree98A578 mTree;          // 0xD8
    u8 mUnkE0[0x2110];
    Node98A578* mSavedNode;    // 0x21F0
    Tree98A578* mSavedTree;    // 0x21F8
    State98A578 mState;        // 0x2200
};
static_assert(__builtin_offsetof(Scanner98A578, mSavedNode) == 0x21F0);

extern f32 gTickToMs98A578 __asm__("g_710182A050");
extern const f32 kBudgetMs98A578 __asm__("g_71013BE7F0");

void Scan98A578(Scanner98A578* self, EntityWorld* world) __asm__("fn_710098A578");
void Scan98A578(Scanner98A578* self, EntityWorld* world) {  // hot
    s64 start = nn::os::GetSystemTick().value;
    State98A578* st = &self->mState;
    Node98A578* node;
    Tree98A578* tree;
    if (st->mRestart) {
        for (Node98A578* n = self->mTree.mFirst; n; n = Next98A578(n))
            n->mDone = false;
        st->mRestart = false;
        st->mPhase = false;
        node = self->mTree.mFirst;
        tree = &self->mTree;
    } else if (!st->mPhase) {
        node = self->mTree.mFirst;
        tree = &self->mTree;
    } else {
        node = self->mSavedNode;
        tree = self->mSavedTree;
    }

    bool busy;
    for (;;) {
        busy = node || tree != &self->mTree;
        f32 ms = (f32)(nn::os::GetSystemTick().value - start) * gTickToMs98A578;
        if (!busy || !(ms < kBudgetMs98A578))
            break;
        Node98A578* n = node;
        if (!n->mDone) {
            struct {
                s32 count;
                Candidate98A578 items[96];
            } cands;
            Params98A578* params = self->mParams;
            cands.count = 0;
            u32 maxNeighbors = params->mMaxNeighbors;
            f32 radius = params->mRadius;
            struct {
                s32 count;
                u32 items[8];
            } old;
            old.count = n->mCount;
            u32 keep = maxNeighbors < 8 ? maxNeighbors : 8;
            if (old.count)
                CopyBytes98A578(old.items, n->mNeighbors, old.count * sizeof(u32));
            n->mCount = 0;
            EntityEntry* table = world->mEntries;
            EntityBase* e = FindTypedEntityOnceIn(table, n->mHandle, 0x5B5FB670);
            if (!e)
                goto next;
            UpdateShape98A578(e);
            Vec3f98A578 pos = View98A578(e)->mBody->mPlacement->mPosition;
            f32 r2 = radius * radius;
            OptVec3f98A578 q;
            for (Node98A578* o = self->mTree.mFirst; o; o = Next98A578(o)) {
                if (o->mHandle == n->mHandle)
                    continue;
                EntityBase* e2 = FindTypedEntityOnceIn(table, o->mHandle, 0x5B5FB670);
                if (!e2)
                    continue;
                q = ShapePoint98A578(e2, &pos);
                if (!q.has)
                    continue;
                f32 dx = pos.x - q.v.x, dy = pos.y - q.v.y, dz = pos.z - q.v.z;
                if (dx * dx + dy * dy + dz * dz > r2)
                    continue;
                Vec3f98A578 c = pos;
                NearestPoint98A578(e, &q.v, &c);
                f32 ex = q.v.x - c.x, ey = q.v.y - c.y, ez = q.v.z - c.z;
                Candidate98A578* slot = &cands.items[cands.count];
                slot->mHandle = e2->mHandle;
                slot->mDistSq = ex * ex + ey * ey + ez * ez;
                cands.count++;
            }
            SortCandidates(cands.items, cands.items + cands.count);
            {
                s32 k = (s32)keep < cands.count ? (s32)keep : cands.count;
                for (s32 i = 0; i < k; i++)
                    n->mNeighbors[n->mCount++] = cands.items[i].mHandle;
            }
            n->mDone = true;
            if (st->mFocus == n->mHandle) {
                OwnerBlock98A578* ob = (OwnerBlock98A578*)((u8*)world + 0x6F0260);
                for (s32 i = 0; i < n->mCount; i++) {
                    EntityBase* t = FindTypedEntityOnceIn(table, n->mNeighbors[i], 0x5B5FB670);
                    if (!t)
                        continue;
                    View98A578(t)->mUseCount++;
                    if (ob->mMode == 0xB)
                        continue;
                    void* owner = ob->mOwner;
                    Pair98A578 key = MakeKey5C71DC(t, world);
                    RegisterOwner7E9150(owner, world, &key, 1);
                }
                for (s32 i = 0; i < old.count; i++) {
                    EntityBase* t = FindTypedEntityOnceIn(table, old.items[i], 0x5B5FB670);
                    if (t)
                        View98A578(t)->mUseCount--;
                }
            }
        }
    next:
        node = n ? Next98A578(n) : tree->mFirst;
    }
    st->mBusy = busy;
    if (busy) {
        self->mSavedNode = node;
        self->mSavedTree = tree;
        if (!st->mPhase)
            st->mPhase = true;
    } else {
        st->mPhase = false;
    }
    if (Listener98A578* l = self->mListener)
        l->Notify(self->mSource, (self->mKind & 0xF8) == 0xD8 && (st->mRestart || busy));
}
