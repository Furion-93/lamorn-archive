// Collects the handles of the links of kind 0xDD8A0CAE whose link data carries the given key (+8), walked
// with the keyed link iterator (NextLinkedCandidate06221C, Fn_710028325C steps it), into a u32 array that
// starts with room for 5 (0x7100BEA23C). The default key gives an empty array. Names are guesses.
#include "game/EntityWorld.h"
#include "memory/Alloc.h"
#include "util/DefaultId20.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct LinkDataBEA23C {
    u8 _00[8];
    u32 mKey;  // 0x08
};

struct [[gnu::packed]] LinkEntryBEA23C {
    u32 mKind;   // 0x00
    u64 mKeyLo;  // 0x04
    u64 mKeyHi;  // 0x0C
    u32 mHandle;  // 0x14
    TKeyedPtr<LinkDataBEA23C> mData;  // 0x18
    u8 mFlag;  // 0x28
    u8 _29[7];
};
static_assert(sizeof(LinkEntryBEA23C) == 0x30);

struct LinkListBEA23C {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    LinkEntryBEA23C* mData;  // 0x18
};

struct LinkOwnerBEA23C {
    u8 _00[0x40];
    LinkListBEA23C mLinks;  // 0x40
};

struct SelfBEA23C {
    u8 _00[0x10];
    LinkOwnerBEA23C* mOwner;  // 0x10
};

struct FilterBEA23C {
    const void* mVtbl;
};

struct LinkQueryBEA23C {
    EntityWorld* mWorld;      // 0x00
    LinkListBEA23C* mList;    // 0x08
    SelfBEA23C* mOwner;       // 0x10
    void* mDb;                // 0x18
    u32 mKind;                // 0x20
    FilterBEA23C* mFilter;    // 0x28
};

struct LinkCursorBEA23C {
    u32 mHandle;    // 0x00
    void* mCur;     // 0x08
    void* mEnd;     // 0x10
    bool mActive;   // 0x18
    u8 _19[7];
    u32 m20;        // 0x20
    u8 _24[4];
    u64 m28[4];     // 0x28
    u32 mResult;    // 0x48
    u8 _4C[4];
};
static_assert(sizeof(LinkCursorBEA23C) == 0x50);

void NextLinkedBEA23C(LinkQueryBEA23C* q, LinkEntryBEA23C** it, LinkEntryBEA23C* end, LinkCursorBEA23C* cur)
    __asm__("_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");

struct LinkRangeBEA23C {
    LinkEntryBEA23C* mIt;    // 0x00
    LinkEntryBEA23C* mEnd;   // 0x08
    LinkQueryBEA23C* mQuery;  // 0x10
    LinkCursorBEA23C mCur;   // 0x18
};
static_assert(sizeof(LinkRangeBEA23C) == 0x68);

// the current link: its head, its data and its flag
struct LinkValueBEA23C {
    u8 mHead[0x18];
    TKeyedPtr<LinkDataBEA23C> mData;  // 0x18
    u8 mFlag;                         // 0x28
};

// the keyed link iterator: the position, the end, the current value and the current handle
struct LinkIterBEA23C {
    LinkRangeBEA23C mBegin;  // 0x00
    LinkRangeBEA23C mEnd;    // 0x68
    union {
        LinkValueBEA23C mValue;  // 0xD0
    };

    LinkIterBEA23C() {}
    bool mHasValue;  // 0x100
    u8 _101[7];
    u32 mHandle;     // 0x108
    bool mHasHandle;  // 0x10C

    // takes the value of the current link (as Fn_710028325C does after each step)
    [[gnu::always_inline]] void Load() {
        LinkEntryBEA23C* e = mBegin.mIt;
        TKeyedPtr<LinkDataBEA23C> data(e->mData);
        __builtin_memcpy(mValue.mHead, e, 0x18);
        u8 flag = e->mFlag;
        u32 handle = mBegin.mCur.mResult;
        if (!mHasValue) {
            new (&mValue.mData) TKeyedPtr<LinkDataBEA23C>(static_cast<TKeyedPtr<LinkDataBEA23C>&&>(data));
            mValue.mFlag = flag;
            mHasValue = true;
        } else {
            mValue.mData.MoveFrom(static_cast<TKeyedPtr<LinkDataBEA23C>&&>(data));
            mValue.mFlag = flag;
        }
        if (!mHasHandle)
            mHasHandle = true;
        mHandle = handle;
    }
    ~LinkIterBEA23C() {
        if (mHasValue)
            mValue.mData.~TKeyedPtr<LinkDataBEA23C>();
    }
};
static_assert(__builtin_offsetof(LinkIterBEA23C, mValue) == 0xD0);
static_assert(__builtin_offsetof(LinkIterBEA23C, mHandle) == 0x108);

void StepLinksBEA23C(LinkIterBEA23C* it) __asm__("Fn_710028325C");  // 0x710028325C


void ReserveU32HeapArray(void* a, size_t capacity) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC

struct U32ArrayBEA23C {
    s32 mCount;  // 0x00
    s32 mCap;    // 0x04
    u32* mData;  // 0x08

    // returned through x8 in the original
    U32ArrayBEA23C() {}
    ~U32ArrayBEA23C() {}

    void Grow(u64 n) {
        if (n > (u64)(s64)mCap) {
            u32 c = (u32)mCap * 2;
            u64 cap = c > 1 ? c : 1;
            while (cap < n)
                cap *= 2;
            u32* fresh = cap * 4 ? (u32*)AllocTagged(cap * 4, 2, 1, 8, "NA(0)", "uint8") : nullptr;
            u32* src = mData;
            if (mCount != 0) {
                u32* dst = fresh;
                for (s64 left = mCount * 4; left != 0; left -= 4)
                    *dst++ = *src++;
                src = mData;
            }
            HeapFree(src);
            mData = fresh;
            mCap = cap;
        }
    }
    void Push(u32 v) {
        Grow(mCount + 1);
        s32 count = mCount;
        if (count >= mCap) {
            ReserveU32HeapArray(this, (s64)(mCap == 0 ? 4 : mCap * 2));
            count = mCount;
        }
        mCount = count + 1;
        mData[count] = v;
    }
};

U32ArrayBEA23C CollectBEA23C(SelfBEA23C* self, EntityWorld* world, const u32* key) __asm__("Fn_7100BEA23C");

// 0x7100BEA23C
// equiv: REAL-EQUAL 87/80 % (tools/synth/CollectBEA23C.py, the step native; the rest is the dead reassign
// path of the first load and the out-of-line growth); breaks of the first room and the default key are
// DIFFERENT, those of the key test, the growth and the link kind give weak notes on the result
U32ArrayBEA23C CollectBEA23C(SelfBEA23C* self, EntityWorld* world, const u32* key) {
    U32ArrayBEA23C r;
    if (*key == kDefaultId20.w[0]) {
        r.mCount = 0;
        r.mCap = 0;
        r.mData = nullptr;
        return r;
    }
    r.mCount = 0;
    r.mCap = 5;
    r.mData = (u32*)AllocTagged(0x14, 2, 1, 8, "NA(0)", "uint8");
    LinkListBEA23C* list = &self->mOwner->mLinks;
    LinkQueryBEA23C q = {world, list, self, (u8*)world + 0x38, 0xDD8A0CAE, nullptr};
    LinkRangeBEA23C range;
    range.mIt = list->mData;
    range.mEnd = list->mData + list->mCount;
    range.mQuery = &q;
    range.mCur.mActive = false;
    range.mCur.m20 = 0xFFFFFFFF;
    range.mCur.m28[0] = 0;
    range.mCur.m28[1] = 0;
    range.mCur.m28[2] = 0;
    range.mCur.m28[3] = 0;
    range.mCur.mResult = 0xFFFFFFFF;
    if (list->mCount != 0)
        NextLinkedBEA23C(&q, &range.mIt, range.mEnd, &range.mCur);

    LinkIterBEA23C it;
    LinkEntryBEA23C* last = q.mList->mData + q.mList->mCount;
    it.mBegin.mIt = range.mIt;
    it.mBegin.mEnd = range.mEnd;
    it.mBegin.mQuery = range.mQuery;
    it.mBegin.mCur.mActive = range.mCur.mActive;
    if (range.mCur.mActive) {
        it.mBegin.mCur.mHandle = range.mCur.mHandle;
        it.mBegin.mCur.mCur = range.mCur.mCur;
        it.mBegin.mCur.mEnd = range.mCur.mEnd;
    }
    __builtin_memcpy(&it.mBegin.mCur.m20, &range.mCur.m20, 0x2C);
    it.mEnd.mIt = last;
    it.mEnd.mEnd = last;
    it.mEnd.mQuery = &q;
    it.mEnd.mCur.mActive = false;
    it.mEnd.mCur.m20 = 0xFFFFFFFF;
    it.mEnd.mCur.m28[0] = 0;
    it.mEnd.mCur.m28[1] = 0;
    it.mEnd.mCur.m28[2] = 0;
    it.mEnd.mCur.m28[3] = 0;
    it.mEnd.mCur.mResult = 0xFFFFFFFF;
    it.mHasValue = false;
    it.mHandle = 0;
    it.mHasHandle = false;
    if (it.mBegin.mIt != it.mBegin.mEnd)
        it.Load();
    while (it.mBegin.mIt != it.mBegin.mEnd) {
        if (it.mValue.mData.mPtr->mKey == *key)
            r.Push(it.mHandle);
        StepLinksBEA23C(&it);
    }
    return r;
}
