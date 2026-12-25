// The handles a component's links of one state lead to, collected into `out` (cleared first): every
// receiver in reach of the component's entity (the link's fixed target, or else every receiver registered
// under the link's key, as FindLinkedTarget0A6F8C) is counted and `out` reserved for that many; then each
// receiver's entity contributes, if it is flagged (+0x8C bit 1), the current object of its parameter
// 0x5E3F39EE or else the set its parameter 0x5650B971's component builds (vtable +0x78), and otherwise its
// own handle. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/FnAA230.py, 91 % / 86 % covered; 18 of 24 mutants
// noticed, the rest in copy loops a cleared set can't reach, a doubled store and a deep InReach branch).
#include "types.h"
#include "util/Heap.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
void Free(void* ptr);  // 0x7100002A38

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kZero[2] = {0, 0};

struct HeapArrayAA230 {
    s32 mCount;  // 0x00
    s32 mCap;    // 0x04
    u32* mData;  // 0x08
};

void ReserveU32HeapArrayAA230(HeapArrayAA230* a, size_t capacity) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
void InsertTaggedU32sAA230(HeapArrayAA230* v, u32* pos, s64 n, const u32* values)
    __asm__("_Z16InsertTaggedU32sP16TaggedFreeVectorIjEPjlPKj");

// handles that live inline up to 32 entries and move to the heap past that
struct HandleSetAA230 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    HeapArrayAA230 mHeap;  // 0x90
    u32* mData;            // 0xA0

    HandleSetAA230() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    ~HandleSetAA230() { HeapFree(mHeap.mData); }

    [[gnu::always_inline]] void PushHeap(u32 v) {
        s32 c = mHeap.mCount;
        if (c >= mHeap.mCap)
            ReserveU32HeapArrayAA230(&mHeap, mHeap.mCap == 0 ? 4 : mHeap.mCap * 2);
        mHeap.mCount = c + 1;
        mHeap.mData[c] = v;
    }
    [[gnu::always_inline]] void MoveInlineToHeap() {
        for (s32 k = 0, n = mInlineCount; k < n; k++)
            PushHeap(mInline[k]);
    }
    [[gnu::always_inline]] void MoveToHeap(u32 n) {
        mOnHeap = true;
        if ((u32)mHeap.mCap < n) {
            u32* p = (u32*)AllocTagged((s64)(s32)n * 4, 2, 1, 8, "NA(0)", "uint8");
            for (s32 k = 0, c = mHeap.mCount; k < c; k++)
                p[k] = mHeap.mData[k];
            Free(mHeap.mData);
            mHeap.mCap = n;
            mHeap.mData = p;
        }
        MoveInlineToHeap();
        mData = mHeap.mData;
    }
    [[gnu::always_inline]] void Append(const u32* src, s32 n);
};
static_assert(sizeof(HandleSetAA230) == 0xA8);

void ReserveSetAA230(HandleSetAA230* s, s64 n) __asm__("Fn_710026E1E0");
void PushSetAA230(HandleSetAA230* s, const u32* h) __asm__("Fn_710026DFF8");

[[gnu::always_inline]] inline void HandleSetAA230::Append(const u32* src, s32 n) {
    s32 cap = mOnHeap ? mHeap.mCap : 32;
    if ((u32)(mCount + 1) > (u32)cap) {
        u32 q = mCount >> 2;
        ReserveSetAA230(this, (s64)cap + (s64)(s32)((u32)n > q ? (u32)n : q));
    }
    s32 old = mCount;
    mCount = old + n;
    if (!mOnHeap && (u32)(old + n) >= 0x21)
        MoveToHeap(old + n);
    if (mOnHeap) {
        InsertTaggedU32sAA230(&mHeap, mHeap.mData + old, n, src);
        mData = mHeap.mData;
    } else if (old >= 0 && n != 0 && old <= mInlineCount) {
        if (old != mInlineCount) {
            for (s64 k = mInlineCount - 1; k >= old; k--)
                mInline[k + n] = mInline[k];
        }
        for (s64 k = 0; k < n; k++)
            mInline[old + k] = src[k];
        mInlineCount += n;
    }
}

struct [[gnu::packed, gnu::aligned(4)]] LinkAA230 {
    u32 state;   // 0x00
    u64 key[2];  // 0x04
    u32 target;  // 0x14, handle of the receiver, -1: look them up by key
    u8 _18[0x18];
};
static_assert(sizeof(LinkAA230) == 0x30);

struct LinkDefAA230 {
    u8 _00[0x50];
    s32 numLinks;      // 0x50
    LinkAA230* links;  // 0x58
};

struct NodeAA230 {
    u8 _00[8];
    NodeAA230* next;  // 0x08
    u64 key[2];       // 0x10
    u32 target;       // 0x20
};

struct EntityAA230 {
    u8 _000[0x18];
    u32 mHandle;  // 0x18
    u8 _01C[0x8C - 0x1C];
    u16 mFlags;   // 0x8C
    u8 _08E[0xB0 - 0x8E];
    u32* mParamValues;  // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mParamCountB;   // 0xC8
    u32* mParamKeysB;   // 0xD0
    u8 _0D8[0xE8 - 0xD8];
    s32 mParamCountA;   // 0xE8
    u32* mParamKeysA;   // 0xF0
    u8 _0F8[0x1A8 - 0xF8];
    u64 scope[2];  // 0x1A8
    u32 parent;    // 0x1B8
    u16 layer;     // 0x1BC
};

struct WorldAA230;

struct ComponentAA230 {
    struct Vtbl {
        void* _00[15];
        HandleSetAA230 (*Handles)(ComponentAA230* self, WorldAA230* world);  // 0x78
    }* vtbl;
    u8 _08[0x10];
    u32 mId;               // 0x18
    u8 mFlags;             // 0x1C
    u8 _1D[3];
    EntityAA230* mEntity;  // 0x20
};

struct SlotAA230 {
    ComponentAA230* component;
    u64 _08;
};

struct WorldAA230 {
    u8 _000000[0x90060];
    NodeAA230* listEnd;  // 0x90060
    u8 _90068[0x4B0080 - 0x90068];
    s32 numBuckets;          // 0x4B0080
    u8 _4B0084[4];
    NodeAA230* buckets[1];   // 0x4B0088
    u8 _4B0090[0x570160 - 0x4B0090];
    SlotAA230 slots[1];      // 0x570160, indexed by handle & 0x1FFFF
};

struct SelfAA230 {
    u8 _00[0x10];
    LinkDefAA230* mDef;    // 0x10
    u8 _18[8];
    EntityAA230* mEntity;  // 0x20
};

struct HashedObjectAA230 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};
HashedObjectAA230* ResolveCurrentAA230(ComponentAA230* c, WorldAA230* world)
    __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");

extern const u32 kNoParamAA230 __asm__("g_71013CE3C0");

void Fn_71000AA230(SelfAA230* self, WorldAA230* w, u32 state, HandleSetAA230* out) __asm__("Fn_71000AA230");

static inline ComponentAA230* CompOfAA230(WorldAA230* w, u32 h) {
    ComponentAA230* c = w->slots[h & 0x1FFFF].component;
    if (!c || c->mId != h || (c->mFlags & 6) != 2)
        return nullptr;
    return c;
}

static inline EntityAA230* EntityOfAA230(WorldAA230* w, u32 h) {
    ComponentAA230* c = CompOfAA230(w, h);
    return c ? c->mEntity : nullptr;
}

// as FindLinkedTarget0A6F8C's InReach
static inline bool InReachAA230(WorldAA230* w, EntityAA230* from, u32 handle) {
    if (from->parent == kNone)
        return true;
    if (handle == kNone)
        return false;
    EntityAA230* to = EntityOfAA230(w, handle);
    if (!to)
        return false;
    if (to->parent == kNone)
        return true;
    for (EntityAA230* a = from;;) {
        u32 ap = a->parent;
        if (ap == kNone)
            return true;
        for (EntityAA230* b = to; b;) {
            u32 bp = b->parent;
            if (bp == kNone)
                break;
            if (a->scope[0] == b->scope[0] && a->scope[1] == b->scope[1]) {
                if (ap == bp && a->layer == b->layer)
                    return true;
                return false;
            }
            b = EntityOfAA230(w, bp);
        }
        a = EntityOfAA230(w, ap);
        if (!a)
            return true;
    }
}

// calls f(handle) for every receiver of the links of `state` that is in reach
template <class F>
[[gnu::always_inline]] static inline void ForEachLinked(SelfAA230* self, WorldAA230* w, u32 state, F f) {
    LinkDefAA230* def = self->mDef;
    for (LinkAA230 *l = def->links, *end = l + def->numLinks; l != end; ++l) {
        if (l->state != state)
            continue;
        if (l->target != kNone) {
            if (InReachAA230(w, self->mEntity, l->target))
                f(l->target);
            continue;
        }
        u64 k0 = l->key[0], k1 = l->key[1];
        if (__builtin_memcmp(l->key, kZero, 16) == 0)
            continue;
        u64 b = (u64)(s64)(s32)k0 % (u64)((s64)w->numBuckets - 1);
        NodeAA230* n = w->buckets[b];
        NodeAA230* bend = w->buckets[b + 1];
        for (; n != bend; n = n->next)
            if (k0 == n->key[0] && k1 == n->key[1])
                break;
        if (n == bend)
            continue;
        NodeAA230* last = n;
        for (; last != w->listEnd && last->key[0] == k0 && last->key[1] == k1; last = last->next) {
        }
        for (; n != last; n = n->next)
            if (InReachAA230(w, self->mEntity, n->target))
                f(n->target);
    }
}

static inline u32 ParamAA230(EntityAA230* e, const u32* keys, s32 count, u32 key) {
    const u32* end = keys + count;
    const u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)e->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParamAA230;
    return *v;
}

// what a receiver's entity contributes
static inline HandleSetAA230 GatherAA230(EntityAA230* e, WorldAA230* w) {
    if (e->mFlags & 2) {
        u32 h = ParamAA230(e, e->mParamKeysA, e->mParamCountA, 0x5E3F39EE);
        ComponentAA230* c = h != kNone ? CompOfAA230(w, h) : nullptr;
        HashedObjectAA230* o = c ? ResolveCurrentAA230(c, w) : nullptr;
        if (o) {
            HandleSetAA230 s;
            PushSetAA230(&s, &o->mHandle);
            return s;
        }
        h = ParamAA230(e, e->mParamKeysB, e->mParamCountB, 0x5650B971);
        c = h != kNone ? CompOfAA230(w, h) : nullptr;
        if (c) {
            HandleSetAA230 s = c->vtbl->Handles(c, w);
            if (s.mCount != 0)
                return s;
        }
    }
    HandleSetAA230 s;
    s.mCount = 1;
    s.mInlineCount = 1;
    s.mInline[0] = e->mHandle;
    return s;
}

// 0x71000AA230
void Fn_71000AA230(SelfAA230* self, WorldAA230* w, u32 state, HandleSetAA230* out) {
    out->mCount = 0;
    out->mInlineCount = 0;
    out->mHeap.mCount = 0;

    u32 n = 0;
    ForEachLinked(self, w, state, [&](u32) { n++; });

    if (!out->mOnHeap && n >= 0x21) {
        out->mOnHeap = true;
        if ((u64)(s64)out->mHeap.mCap < n) {
            u32* p = (u32*)AllocTagged((u64)n * 4, 2, 1, 8, "NA(0)", "uint8");
            for (s32 k = 0, c = out->mHeap.mCount; k < c; k++)
                p[k] = out->mHeap.mData[k];
            Free(out->mHeap.mData);
            out->mHeap.mData = p;
            out->mHeap.mCap = n;
            out->MoveInlineToHeap();
        }
        out->mData = out->mHeap.mData;
    }
    if (out->mOnHeap) {
        if ((u64)(s64)out->mHeap.mCap < n) {
            u32* p = (u32*)AllocTagged((u64)n * 4, 2, 1, 8, "NA(0)", "uint8");
            for (s32 k = 0, c = out->mHeap.mCount; k < c; k++)
                p[k] = out->mHeap.mData[k];
            HeapFree(out->mHeap.mData);
            out->mHeap.mData = p;
            out->mHeap.mCap = n;
        }
        out->mData = out->mHeap.mData;
    }

    ForEachLinked(self, w, state, [&](u32 t) {
        EntityAA230* e = EntityOfAA230(w, t);
        HandleSetAA230 set = e ? GatherAA230(e, w) : HandleSetAA230();
        if (set.mCount != 0)
            out->Append(set.mData, set.mCount);
    });
}
