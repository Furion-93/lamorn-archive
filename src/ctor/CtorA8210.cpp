// Applies a component's state to the objects its links reach. Two targets are resolved first (unless the
// first is cached at +0x298): the first receiver of the link states 0x42AB73F3 and 0xD351C3B4 in reach of
// the component's entity (as FindLinkedTarget0A6F8C) that is active, or else any such receiver. A visitor
// (0x71017D7DA0) carries both. The handles of state 0x13CB2CBB (Fn_71000AA230), limited to `only` when it is
// set, are then walked: each active entity (or any, unless the component is restricted, +0x30 -> +0x84)
// with a live 0xD645278A parameter object of that type applies itself to the flagged entities (0x400) its
// links of kind 'COMP' / 0x749749F1 reach that have a free 0x244019EB object (Fn_7100210FC4 with the
// 0xF0240D23 visitor for flag 0x40, else InitA9448 with the entity's +0x138 transform); others hand their
// 0x244019EB references to the visitor (flag 0x400) and apply themselves (the 0xF0240D23 references through
// the visitor 0x71017D7D78 for flag 0x40, else InitA9448 with the identity). Last, the extra ids at +0x290
// (FindObject0895C0) apply themselves unless InitFEE130 handled them. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/FnA8210.py, 96 % / 94 % covered; the original keeps two
// copies of each target search). Mutants: 19 of 24 different, 1 only weakly (the link type of the query the
// stubbed iterator gets), 1 equivalent under the stub (the first advance), 3 not executed.
#include "types.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"

static constexpr u32 kNone = 0xFFFFFFFF;
static constexpr u64 kZero[2] = {0, 0};

struct Mtx34A8210 {
    f32 m[3][4];
};

struct HeapArrayA8210 {
    s32 mCount;
    s32 mCap;
    u32* mData;
};

// handles that live inline up to 32 entries (as HandleSetAA230)
struct HandleSetA8210 {
    s32 mCount;            // 0x00
    bool mOnHeap;          // 0x04
    s32 mInlineCount;      // 0x08
    u32 mInline[32];       // 0x0C
    u8 _8C[4];
    HeapArrayA8210 mHeap;  // 0x90
    u32* mData;            // 0xA0
};
static_assert(sizeof(HandleSetA8210) == 0xA8);

struct EntityA8210 {
    u8 _000[0x1C];
    u8 mFlags;            // 0x01C, 0xD8 in bits 3-7: active
    u8 _01D[0x8C - 0x1D];
    u16 mParamFlags;      // 0x08C
    u8 _08E[0xA8 - 0x8E];
    s32 mValueCount;      // 0x0A8
    u8 _0AC[4];
    u32* mValues;         // 0x0B0
    u8 _0B8[0xC8 - 0xB8];
    s32 mLinkCount;       // 0x0C8
    u8 _0CC[4];
    u32* mLinkKeys;       // 0x0D0
    u8 _0D8[0x138 - 0xD8];
    Mtx34A8210 mXform;    // 0x138
    u8 _168[0x1A8 - 0x168];
    u64 mScope[2];        // 0x1A8
    u32 mParent;          // 0x1B8
    u16 mLayer;           // 0x1BC
};

struct [[gnu::packed, gnu::aligned(4)]] LinkA8210 {
    u32 mState;    // 0x00
    u64 mKey[2];   // 0x04
    u32 mTarget;   // 0x14
    u8 _18[0x18];
};
static_assert(sizeof(LinkA8210) == 0x30);

struct DefA8210 {
    u8 _00[0x50];
    s32 mNumLinks;       // 0x50
    LinkA8210* mLinks;   // 0x58
};

struct CompA8210 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[8];
    DefA8210* mDef;           // 0x10
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[3];
    EntityA8210* mEntity;     // 0x20
    u8 _28[0x10];
    u32 m38;                  // 0x38
};

struct NodeA8210 {
    u8 _00[8];
    NodeA8210* mNext;   // 0x08
    u64 mKey[2];        // 0x10
    u32 mTarget;        // 0x20
};

struct SlotA8210 {
    CompA8210* mComp;
    u64 _08;
};

struct WorldA8210 {
    u8 _000[0x38];
    u8 mObjects[0x90060 - 0x38];        // 0x38
    NodeA8210* mListEnd;                // 0x90060
    u8 _90068[0x4B0080 - 0x90068];
    s32 mNumBuckets;                    // 0x4B0080
    u8 _4B0084[4];
    NodeA8210* mBuckets[1];             // 0x4B0088
    u8 _4B0090[0x570160 - 0x4B0090];
    SlotA8210 mSlots[1];                // 0x570160
};

struct OptionsA8210 {
    u8 _00[0x84];
    u8 mRestricted;   // 0x84
};

struct SelfA8210 {
    u8 _000[0x10];
    DefA8210* mDef;           // 0x010
    u8 _018[8];
    EntityA8210* mEntity;     // 0x020
    u8 _028[8];
    OptionsA8210* mOptions;   // 0x030
    u8 _038[0x288 - 0x38];
    s32 mExtraCount;          // 0x288
    u8 _28C[4];
    u32* mExtra;              // 0x290
    u32 mTarget;              // 0x298
};

struct OnlyA8210 {
    u32* mList;    // 0x00
    u64 mCount;    // 0x08
    bool mOn;      // 0x10
};

// a stack object with a vtable from the original (its +0x10 is called)
struct FilterA8210 {
    const void* mVtable;
};
typedef bool (*FilterFn)(FilterA8210* self, void* objects, u64 handle);

struct TargetsA8210 {
    const void* mVtable;   // 0x00, 0x71017D7DA0
    u32 mFirst;            // 0x08
    u32 mSecond;           // 0x0C
};
typedef void (*VisitFn)(void* self, WorldA8210* w, void* obj);

struct ApplyVisitorA8210 {
    const void* mVtable;   // 0x00, 0x71017D7D78
    SelfA8210* mSelf;      // 0x08
    const Mtx34A8210* mM;  // 0x10
    const Mtx34A8210* mT;  // 0x18
    u8 m20;                // 0x20
    u8 _21[7];
};

extern const u8 gActiveFilterVtbl[] __asm__("g_71017BDB50");
extern const u8 gTargetsVtbl[] __asm__("g_71017D7DA0");
extern const u8 gApplyVtbl[] __asm__("g_71017D7D78");
extern const u32 kParamDefault;                                   // 0x71013CE3C0
extern const Mtx34A8210 kIdentityA8210 __asm__("g_71013C0168");

void CollectA8210(SelfA8210* self, WorldA8210* w, u32 state, HandleSetA8210* out) __asm__("Fn_71000AA230");
void ApplyA9448(SelfA8210* self, WorldA8210* w, EntityA8210* e, const Mtx34A8210* m, const Mtx34A8210* t)
    __asm__("_Z9InitA9448P8ObjA9448PhS1_S1_S1_");
void VisitRefs210FC4(EntityA8210* e, WorldA8210* w, u32 key, void* visitor) __asm__("Fn_7100210FC4");
EntityA8210* FindObject0895C0(u32 id, WorldA8210* w) __asm__("fn_71000895C0");
bool HandledFEE130(SelfA8210* self, WorldA8210* w, const Mtx34A8210* m, EntityA8210* e)
    __asm__("_Z10InitFEE130P9ObjFEE130PhmS1_");

static inline CompA8210* LiveA8210(WorldA8210* w, u32 handle) {
    if (handle == kNone)
        return nullptr;
    CompA8210* c = w->mSlots[handle & 0x1FFFF].mComp;
    if (!c || c->mId != handle || (c->mFlags & 6) != 2)
        return nullptr;
    return c;
}

static inline EntityA8210* EntityOfA8210(WorldA8210* w, u32 handle) {
    CompA8210* c = w->mSlots[handle & 0x1FFFF].mComp;
    if (!c || c->mId != handle || (c->mFlags & 6) != 2)
        return nullptr;
    return c->mEntity;
}

// as FindLinkedTarget0A6F8C's InReach
static inline bool InReachA8210(WorldA8210* w, EntityA8210* from, u32 handle) {
    if (from->mParent == kNone)
        return true;
    if (handle == kNone)
        return false;
    EntityA8210* to = EntityOfA8210(w, handle);
    if (!to)
        return false;
    if (to->mParent == kNone)
        return true;
    for (EntityA8210* a = from;;) {
        u32 ap = a->mParent;
        if (ap == kNone)
            return true;
        for (EntityA8210* b = to; b;) {
            u32 bp = b->mParent;
            if (bp == kNone)
                break;
            if (a->mScope[0] == b->mScope[0] && a->mScope[1] == b->mScope[1]) {
                if (ap == bp && a->mLayer == b->mLayer)
                    return true;
                return false;
            }
            b = EntityOfA8210(w, bp);
        }
        a = EntityOfA8210(w, ap);
        if (!a)
            return true;
    }
}

static inline bool AcceptA8210(SelfA8210* self, WorldA8210* w, FilterA8210* f, u32 h) {
    if (!InReachA8210(w, self->mEntity, h))
        return false;
    return !f || ((FilterFn)((void* const*)f->mVtable)[2])(f, w->mObjects, h);
}

// the first receiver of the links of one state that the filter (if any) accepts, as FindLinkedTarget0A6F8C
[[gnu::always_inline]] static inline u32 FindA8210(SelfA8210* self, WorldA8210* w, u32 state, FilterA8210* f) {
    DefA8210* def = self->mDef;
    for (LinkA8210 *l = def->mLinks, *end = l + def->mNumLinks; l != end; ++l) {
        if (l->mState != state)
            continue;
        if (l->mTarget != kNone) {
            if (AcceptA8210(self, w, f, l->mTarget))
                return l->mTarget;
            continue;
        }
        u64 k0 = l->mKey[0], k1 = l->mKey[1];
        if (__builtin_memcmp(l->mKey, kZero, 16) == 0)
            continue;
        u64 b = (u64)(s64)(s32)k0 % (u64)((s64)w->mNumBuckets - 1);
        NodeA8210* n = w->mBuckets[b];
        NodeA8210* bend = w->mBuckets[b + 1];
        for (; n != bend; n = n->mNext)
            if (k0 == n->mKey[0] && k1 == n->mKey[1])
                break;
        if (n == bend)
            continue;
        for (; n != w->mListEnd && n->mKey[0] == k0 && n->mKey[1] == k1; n = n->mNext) {
            if (AcceptA8210(self, w, f, n->mTarget))
                return n->mTarget;
        }
    }
    return kNone;
}

static inline u32 FindAnyA8210(SelfA8210* self, WorldA8210* w, u32 state) {
    FilterA8210 f;
    f.mVtable = gActiveFilterVtbl;
    u32 h = FindA8210(self, w, state, &f);
    if (h == kNone)
        h = FindA8210(self, w, state, nullptr);
    return h;
}

static inline const u32& ParamA8210(EntityA8210* e, u32 key) {
    const u32* begin = e->mLinkKeys;
    const u32* end = begin + e->mLinkCount;
    const u32* it = begin;
    for (; it != end; ++it)
        if (*it == key)
            break;
    if (it == end)
        return kParamDefault;
    return e->mValues[it - begin];
}

void ApplyA8210(SelfA8210* self, WorldA8210* w, const Mtx34A8210* m, OnlyA8210* only) __asm__("Fn_71000A8210");

// 0x71000A8210
void ApplyA8210(SelfA8210* self, WorldA8210* w, const Mtx34A8210* m, OnlyA8210* only) {
    u32 first = self->mTarget;
    if (first == kNone)
        first = FindAnyA8210(self, w, 0x42AB73F3);
    u32 second = FindAnyA8210(self, w, 0xD351C3B4);
    HandleSetA8210 set;
    set.mCount = 0;
    set.mOnHeap = false;
    set.mInlineCount = 0;
    set.mHeap.mCount = 0;
    set.mHeap.mCap = 0;
    set.mHeap.mData = nullptr;
    set.mData = set.mInline;
    TargetsA8210 targets;
    targets.mVtable = gTargetsVtbl;
    targets.mFirst = first;
    targets.mSecond = second;
    CollectA8210(self, w, 0x13CB2CBB, &set);
    for (u32 *it = set.mData, *end = it + set.mCount; it != end; ++it) {
        u32 h = *it;
        if (only->mOn) {
            const u32* b = only->mList;
            const u32* e = b + only->mCount;
            const u32* p = b;
            for (; p != e; ++p)
                if (*p == h)
                    break;
            if (p == e)
                continue;
        }
        CompA8210* c = LiveA8210(w, h);
        if (!c)
            continue;
        EntityA8210* ent = c->mEntity;
        if (!ent)
            continue;
        if ((ent->mFlags & 0xF8) != 0xD8 && self->mOptions->mRestricted)
            continue;
        u32 th = ParamA8210(ent, 0xD645278A);
        CompA8210* t = LiveA8210(w, th);
        if (t && t->GetTypeId() == 0xD645278A) {
            LinkQueryFL q;
            q.mObjects = w->mObjects;
            q.mList = &((LinkOwnerFL*)t->mDef)->mLinks;
            q.mSelf = (LinkEntityFL*)t;
            q.mObjects2 = w->mObjects;
            q.mKind = 0x434F4D50;
            q.mUnk28 = 0;
            q.mType = 0x749749F1;
            q.mFilter = 0;
            LinkIterFL li;
            LinkListFL* l = q.mList;
            u8* data = l->mData;
            s32 count = l->mCount;
            li.mCur = data;
            li.mEnd = data + count * 0x30;
            li.mQuery = &q;
            li.mState.mUnk18 = 0;
            li.mState.mUnk20 = kNone;
            li.mState.mHandle = kNone;
            li.mState.mUnk28[0] = li.mState.mUnk28[1] = li.mState.mUnk28[2] = li.mState.mUnk28[3] = 0;
            if (count != 0)
                AdvanceLinkFL(&q, &li, li.mEnd, &li.mState);
            while (li.mCur != li.mEnd) {
                CompA8210* lc = LiveA8210(w, li.mState.mHandle);
                EntityA8210* le = lc ? lc->mEntity : nullptr;
                if (le && (le->mParamFlags & 0x400)) {
                    CompA8210* o = LiveA8210(w, ParamA8210(le, 0x244019EB));
                    if (o && o->GetTypeId() == 0x244019EB && o->m38 == kNone) {
                        if (le->mParamFlags & 0x40) {
                            ApplyVisitorA8210 v;
                            v.mVtable = gApplyVtbl;
                            v.mSelf = self;
                            v.m20 = 0;
                            v.mM = m;
                            v.mT = &ent->mXform;
                            VisitRefs210FC4(le, w, 0xF0240D23, &v);
                        } else {
                            ApplyA9448(self, w, le, m, &ent->mXform);
                        }
                    }
                }
                AdvanceLinkFL(li.mQuery, &li, li.mEnd, &li.mState);
            }
            continue;
        }
        u16 pf = ent->mParamFlags;
        if (pf & 0x400) {
            for (s32 i = 0, n = ent->mValueCount; i != n; i++) {
                if (ent->mLinkKeys[i] != 0x244019EB)
                    continue;
                CompA8210* o = LiveA8210(w, ent->mValues[i]);
                if (o)
                    ((VisitFn)((void* const*)targets.mVtable)[2])(&targets, w, o);
            }
            pf = ent->mParamFlags;
        }
        if (pf & 0x40) {
            ApplyVisitorA8210 v;
            v.mVtable = gApplyVtbl;
            v.mSelf = self;
            v.m20 = 0;
            v.mM = m;
            v.mT = &kIdentityA8210;
            for (s32 i = 0, n = ent->mValueCount; i != n; i++) {
                if (ent->mLinkKeys[i] != 0xF0240D23)
                    continue;
                CompA8210* o = LiveA8210(w, ent->mValues[i]);
                if (o)
                    ((VisitFn)((void* const*)v.mVtable)[2])(&v, w, o);
            }
        } else {
            ApplyA9448(self, w, ent, m, &kIdentityA8210);
        }
    }
    if (set.mHeap.mData)
        HeapFree(set.mHeap.mData);
    for (s32 i = 0, n = self->mExtraCount; i != n; i++) {
        EntityA8210* e = FindObject0895C0(self->mExtra[i], w);
        if (!e)
            continue;
        if ((e->mFlags & 0xF8) != 0xD8 && self->mOptions->mRestricted)
            continue;
        if (HandledFEE130(self, w, m, e))
            continue;
        if (e->mParamFlags & 0x400)
            VisitRefs210FC4(e, w, 0x244019EB, &targets);
        ApplyA9448(self, w, e, m, &kIdentityA8210);
    }
}
