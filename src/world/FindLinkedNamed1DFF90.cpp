// build-flags: -fno-builtin-memcpy
// Finds the first object linked to a component under the kind 0xDD8A0CAE whose link carries a name
// with the given key: walks the filtered links with the iterator Fn_7100065950, resolves each link's
// handle to its object's parameter set (or what a marked set resolves to, as ResolveParamObject062890),
// keeps the active ones ((flags & 0xF8) == 0xD8) and compares the key at +8 of the link's name. The
// empty key (0x71013CB294) finds nothing. Callers: 4. Names are guesses.
// Status M: equiv with hand-made states (tools/synth/FindLinkedNamed1DFF90.py, --real --no-step-in):
// REAL-EQUAL 82 %/93 % (the rest: copies of the loop body the original keeps for the first iteration);
// --mutate 24: 20 noticed, the rest equivalent (the unused end of the empty iterator, the missing-name
// default that the handle check rejects either way).
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name
extern const u32 kEmptyKey1DFF90 __asm__("g_71013CB294");  // 0x71013CB294

struct ObjectTable;
struct HashedObject;

struct ActiveObject062A78 {
    HashedObject* ResolveCurrent(ObjectTable* world) const;  // 0x7100062A78
};

class LinkResolver1DFF90 {
public:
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
    virtual HashedObject* Resolve(ObjectTable* world);  // 0x68
};

struct Params1DFF90 {
    u8 _00[0x8C];
    u16 mFlags;       // 0x8C
    u8 _8E[0xB0 - 0x8E];
    u32* mValues;     // 0xB0, for both key lists
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    [[gnu::always_inline]] const u32& Find(u32* const Params1DFF90::*keys, s32 Params1DFF90::*count,
                                           u32 key) const {
        const u32* begin = this->*keys;
        const u32* end = begin + this->*count;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it == end)
            return kParamDefault;
        return mValues[it - begin];
    }
};

struct Object1DFF90 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C, bits 1-2 = state (2 = alive), 0xD8 in bits 3-7: active
    u8 _1D[3];
    Params1DFF90* mParams;  // 0x20
};

struct Slot1DFF90 {
    Object1DFF90* mObject;
    u64 _08;
};

struct World1DFF90 {
    u8 _00[0x38];
    u8 mDb[1];  // 0x38
    u8 _39[0x570160 - 0x39];
    Slot1DFF90 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

static inline Object1DFF90* Live1DFF90(World1DFF90* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Object1DFF90* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

static inline HashedObject* Target1DFF90(World1DFF90* world, Params1DFF90* p) {
    if (!(p->mFlags & 2))
        return (HashedObject*)p;
    if (Object1DFF90* o = Live1DFF90(world, p->Find(&Params1DFF90::mKeys, &Params1DFF90::mCount, 0x5E3F39EE))) {
        if (HashedObject* r = ((ActiveObject062A78*)o)->ResolveCurrent((ObjectTable*)world))
            return r;
    }
    if (Object1DFF90* o =
            Live1DFF90(world, p->Find(&Params1DFF90::mLinkKeys, &Params1DFF90::mLinkCount, 0x5650B971))) {
        if (HashedObject* r = ((LinkResolver1DFF90*)o)->Resolve((ObjectTable*)world))
            return r;
    }
    return (HashedObject*)p;
}

struct Name1DFF90 {
    u8 _00[8];
    u32 mKey;  // 0x08
};

// a link (as RelayComponent.cpp)
struct [[gnu::packed]] LinkHead1DFF90 {
    u32 mKind;     // 0x00
    u64 mKeyLo;    // 0x04
    u64 mKeyHi;    // 0x0C
    u32 mHandle;   // 0x14
};

struct LinkEntry1DFF90 {
    LinkHead1DFF90 mHead;            // 0x00
    TSharedPtr<Name1DFF90> mName;    // 0x18
    u8 mFlag;                        // 0x28
};
static_assert(sizeof(LinkEntry1DFF90) == 0x30);

struct LinkList1DFF90 {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry1DFF90* mData;  // 0x18
};

struct LinkOwner1DFF90 {
    u8 _00[0x40];
    LinkList1DFF90 mLinks;  // 0x40
};

struct Component1DFF90 {
    u8 _00[0x10];
    LinkOwner1DFF90* mOwner;  // 0x10
};

struct LinkFilter1DFF90 {
    const void* mVtbl;
};
extern const u8 gLinkFilterVtbl1DFF90[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct LinkQuery1DFF90 {
    LinkList1DFF90* mList;      // 0x00
    Component1DFF90* mCtx;      // 0x08
    void* mDb;                  // 0x10, world + 0x38
    u32 mKind;                  // 0x18
    LinkFilter1DFF90* mFilter;  // 0x20
};

struct LinkPos1DFF90 {
    u32 mHandle;  // 0x00
    void* mCur;   // 0x08
    void* mEnd;   // 0x10
};

struct LinkCursor1DFF90 {
    union {
        LinkPos1DFF90 mPos;  // 0x00, while mActive
    };
    bool mActive;  // 0x18
    u8 _19[7];
    u32 m20;       // 0x20
    u8 _24[4];
    u64 m28[4];    // 0x28
    u32 mResult;   // 0x48

    LinkCursor1DFF90() : mActive(false), m20(0xFFFFFFFF), m28{0, 0, 0, 0}, mResult(0xFFFFFFFF) {}
    // the end of a walk: nothing active, the middle copied from an empty one
    struct EndTag {};
    explicit LinkCursor1DFF90(EndTag) : mActive(false), m20(0xFFFFFFFF) {
        struct [[gnu::packed]] Mid {
            u32 m24;
            u64 m28[4];
        } mid;
        for (u64& v : mid.m28)
            v = 0;
        memcpy(_24, &mid, sizeof(mid));
        mResult = 0xFFFFFFFF;
    }
    LinkCursor1DFF90(const LinkCursor1DFF90& o) : mActive(o.mActive) {
        // field by field: the padding after the handle stays as the original leaves it (untouched, zero)
        *(u64*)&mPos = 0;
        if (mActive) {
            mPos.mHandle = o.mPos.mHandle;
            mPos.mCur = o.mPos.mCur;
            mPos.mEnd = o.mPos.mEnd;
        }
        memcpy(&m20, &o.m20, 0x2C);
    }
};

void Advance1DFF90(LinkQuery1DFF90* q, LinkEntry1DFF90** it, LinkEntry1DFF90* end,
                   LinkCursor1DFF90* cur) __asm__("Fn_7100065950");  // 0x7100065950

struct LinkIter1DFF90 {
    LinkEntry1DFF90* mCur;
    LinkEntry1DFF90* mEnd;
    LinkQuery1DFF90* mQuery;
    LinkCursor1DFF90 mState;

    LinkIter1DFF90() {}
    LinkIter1DFF90(LinkEntry1DFF90* end, LinkQuery1DFF90* q)
        : mCur(end), mEnd(end), mQuery(q), mState(LinkCursor1DFF90::EndTag()) {}
};

// the current link with the handle it resolved to
struct OptLink1DFF90 {
    union {
        LinkEntry1DFF90 mEntry;
    };
    bool mHas;

    OptLink1DFF90() : mHas(false) {}
    ~OptLink1DFF90() {
        if (mHas)
            mEntry.~LinkEntry1DFF90();
    }
    void Set(LinkEntry1DFF90&& e) {
        if (mHas) {
            mEntry.mHead = e.mHead;
            mEntry.mName.MoveFrom(static_cast<TSharedPtr<Name1DFF90>&&>(e.mName));
            mEntry.mFlag = e.mFlag;
        } else {
            new (&mEntry) LinkEntry1DFF90(static_cast<LinkEntry1DFF90&&>(e));
            mHas = true;
        }
    }
};

HashedObject* FindLinkedNamed1DFF90(World1DFF90* world, Component1DFF90* self, const u32* key);  // 0x71001DFF90

// 0x71001DFF90
HashedObject* FindLinkedNamed1DFF90(World1DFF90* world, Component1DFF90* self, const u32* key) {
    if (*key == kEmptyKey1DFF90)
        return nullptr;
    LinkFilter1DFF90 filter;
    LinkQuery1DFF90 q;
    q.mList = &self->mOwner->mLinks;
    q.mCtx = self;
    q.mDb = world->mDb;
    q.mKind = 0xDD8A0CAE;
    q.mFilter = &filter;
    filter.mVtbl = gLinkFilterVtbl1DFF90;

    LinkIter1DFF90 it;
    LinkList1DFF90* list = q.mList;
    it.mCur = list->mData;
    it.mEnd = list->mData + list->mCount;
    it.mQuery = &q;
    if (list->mCount != 0)
        Advance1DFF90(&q, &it.mCur, it.mEnd, &it.mState);

    LinkIter1DFF90 begin = it;
    LinkIter1DFF90 last(q.mList->mData + q.mList->mCount, &q);
    OptLink1DFF90 link;
    u32 handle = 0;
    for (LinkIter1DFF90& it = begin; it.mCur != it.mEnd; Advance1DFF90(it.mQuery, &it.mCur, it.mEnd, &it.mState)) {
        link.Set(LinkEntry1DFF90(*it.mCur));
        handle = it.mState.mResult;
        Object1DFF90* obj = Live1DFF90(world, handle);
        if (!obj || !obj->mParams)
            continue;
        Object1DFF90* target = (Object1DFF90*)Target1DFF90(world, obj->mParams);
        if ((target->mFlags & 0xF8) != 0xD8)
            continue;
        if (link.mEntry.mName.mPtr->mKey == *key)
            return (HashedObject*)target;
    }
    (void)handle;
    return nullptr;
}
