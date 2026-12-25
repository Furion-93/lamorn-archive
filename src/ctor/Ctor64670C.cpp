// Collects the input bindings of a component (+0x30 settings, +0x65 done flag, alive state in +0x1C) once:
// the shared binding table (+0x38/+0x40, created on first use: a 0x40-byte block, vtable 0x71017C2A38) is
// reserved for the number of links of kind 0xDCAEE159 / type 0x9042A665 of the definition (+0x10 -> +0x40),
// then every such link whose entity is a live CInputBindingComponent (type 0xECDCE2E3) gives one entry: its
// binding records (a single record at +0x58 of its data, or with the marker 0x1344B4AA there the list at
// +0x30/+0x38, plus the name InitBF4D84 writes), the object Fn_710061BD48 returns, keyed by the record at
// data + 8. An entry with a known key replaces the old one (Fn_71005528D4), otherwise key and entry are
// appended. Finally Fn_71009F0CCC finishes the table and the done flag is set. Hand-written from the
// original (the gen_ctor draft was twice its size). Names are guesses.
// Status M: equiv --real --no-step-in --native 0x7100F59658 over tools/synth/Bind64670C.py (48 states, all run):
// 0 different, 72 % / 76 % covered. The rest of the original cannot run with the fresh temporaries (frees of
// buffers they never get, moving inline records to the heap, inserting into a non-empty inline part, copying
// keys of a just-created table). Left: weak notes on bytes nobody wrote (the inline record of an empty
// vector, Fn_710061BD48's result buffer). Of 24 mutants 6 differ strongly and 11 more show other calls or
// memory (weak only because the iterator stub gets frame pointers); 5 are not executed.
#include "util/VectorInsert.h"

#include "game/EntityWorld.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "world/FirstLinked.h"

extern const char kEmptyString[];  // 0x71013BF994
extern const u8 gBindingTableVtbl64670C[] __asm__("g_71017C2A38");  // 0x71017C2A38

// a binding record: an id (the key) and four more words
struct Rec64670C {
    u32 mId;
    u32 mData[4];
};
static_assert(sizeof(Rec64670C) == 0x14);

struct RecArray64670C {
    s32 mCount;
    s32 mCapacity;
    Rec64670C* mData;
};

// up to one record inline, then a heap array
struct RecVec64670C {
    s32 mCapacity;             // 0x00
    bool mOnHeap;              // 0x04
    s32 mInlineCount;          // 0x08
    Rec64670C mInline[1];      // 0x0C
    RecArray64670C mHeap;      // 0x20
    Rec64670C* mBegin;         // 0x30

    [[gnu::always_inline]] RecVec64670C()
        : mCapacity(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mBegin(mInline) {}
    [[gnu::always_inline]] RecVec64670C(RecVec64670C&& o) {
        mCapacity = o.mCapacity;
        o.mCapacity = 0;
        mOnHeap = o.mOnHeap;
        o.mOnHeap = false;
        mInlineCount = o.mInlineCount;
        for (s32 i = 0; i < mInlineCount; i++)
            mInline[i] = o.mInline[i];
        o.mInlineCount = 0;
        mHeap = o.mHeap;
        o.mHeap = {0, 0, nullptr};
        mBegin = mOnHeap ? mHeap.mData : mInline;
    }
    [[gnu::always_inline]] ~RecVec64670C() { HeapFree(mHeap.mData); }
};
static_assert(sizeof(RecVec64670C) == 0x38);

// the engine string with its buffer freed through the owning heap
struct Name64670C {
    const char* mData;     // 0x00
    s32* mBuffer;          // 0x08, ref count at +8
    u64 mLength;           // 0x10

    [[gnu::always_inline]] Name64670C() : mData(kEmptyString), mBuffer(nullptr), mLength(0) {}
    [[gnu::always_inline]] Name64670C(Name64670C&& o) : mData(o.mData), mBuffer(o.mBuffer), mLength(o.mLength) {
        o.mData = kEmptyString;
        o.mBuffer = nullptr;
        o.mLength = 0;
    }
    [[gnu::always_inline]] ~Name64670C() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer[2], 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuffer);
    }
};

struct Value64670C {
    RecVec64670C mRecs;  // 0x00
    Name64670C mName;    // 0x38
};

struct Entry64670C {
    TKeyedPtr<void> mObject;  // 0x00
    RecVec64670C mRecs;       // 0x10
    Name64670C mName;         // 0x48
};
static_assert(sizeof(Entry64670C) == 0x60);

struct EntryArray64670C {
    s32 mCount;
    s32 mCapacity;
    Entry64670C* mData;
};

// keys and entries side by side; the first mSorted keys are sorted by id
struct BindingTable64670C {
    RecArray64670C mKeys;        // 0x00
    EntryArray64670C mEntries;   // 0x10
    u64 mUnk20;                  // 0x20
    s64 mSorted;                 // 0x28
};

struct BindingBlock64670C {
    const void* mVtbl;           // 0x00
    s32 mRefCount;               // 0x08
    BindingTable64670C mTable;   // 0x10
};
static_assert(sizeof(BindingBlock64670C) == 0x40);

struct BindData64670C {
    u8 _00[8];
    Rec64670C mKey;       // 0x08
    u8 _1C[0x30 - 0x1C];
    s32 mRecCount;        // 0x30
    u8 _34[4];
    Rec64670C* mRecs;     // 0x38
    u8 _40[0x58 - 0x40];
    Rec64670C mRec;       // 0x58, mRec.mId == 0x1344B4AA: the list at +0x30 instead
};

struct BindEntity64670C : EntityBase {};

struct Settings64670C {
    u8 _00[0x2C];
    bool mDisabled;  // 0x2C
};

struct Comp64670C {
    u8 _00[0x10];
    LinkOwnerFL* mDef;                        // 0x10
    u8 _18[4];
    u8 mFlags;                                // 0x1C
    u8 _1D[0x30 - 0x1D];
    Settings64670C* mSettings;                // 0x30
    TKeyedPtr<BindingTable64670C> mTable;     // 0x38
    u8 _48[0x65 - 0x48];
    bool mDone;                               // 0x65
};

void AdvanceFiltered64670C(LinkQueryFL* q, u8** it, u8* end, LinkStateFL* st) __asm__("Fn_7100085A70");
u32 ReadName64670C(EntityBase* e, Name64670C* name) __asm__("_Z10InitBF4D84P9ObjBF4D84Ph");
void InsertRecs64670C(RecArray64670C* a, Rec64670C* pos, s64 n, const Rec64670C* src) __asm__(
    "_Z10InitBD9BA4P9ObjBD9BA4mmm");
TKeyedPtr<void> GetObject64670C(EntityBase* e, EntityWorld* world) __asm__("Fn_710061BD48");
void AssignEntry64670C(Entry64670C* dst, Entry64670C* src) __asm__("Fn_71005528D4");
void ReserveEntries64670C(EntryArray64670C* a, s64 n) __asm__("Fn_71009EC0F4");
void FinishTable64670C(BindingTable64670C* t) __asm__("Fn_71009F0CCC");

// grows a record array to a capacity of at least n (exactly n)
[[gnu::always_inline]] inline void ReserveRecs64670C(RecArray64670C* a, s64 n) {
    Rec64670C* p = n ? (Rec64670C*)operator new[](n * sizeof(Rec64670C), "NA(0)", nullptr) : nullptr;
    for (s32 i = 0; i < a->mCount; i++)
        p[i] = a->mData[i];
    HeapFree(a->mData);
    a->mData = p;
    a->mCapacity = n;
}

[[gnu::always_inline]] inline void PushRec64670C(RecArray64670C* a, const Rec64670C& r) {
    if (a->mCount >= a->mCapacity) {
        s32 cap = a->mCapacity == 0 ? 4 : a->mCapacity * 2;
        if ((u32)a->mCapacity < (u32)cap)
            ReserveRecs64670C(a, cap);
    }
    a->mData[a->mCount++] = r;
}

void Update64670C(Comp64670C* self, EntityWorld* world) __asm__("Fn_710064670C");

// 0x710064670C
void Update64670C(Comp64670C* self, EntityWorld* world) {
    if (self->mSettings->mDisabled || self->mDone || (self->mFlags & 0xF8) != 0xD8)
        return;
    LinkQueryFL q;
    q.mObjects = (u8*)world + 0x38;
    q.mList = &self->mDef->mLinks;
    q.mSelf = (LinkEntityFL*)self;
    q.mObjects2 = (u8*)world + 0x38;
    q.mKind = 0xDCAEE159;
    q.mUnk28 = 0;
    q.mType = 0x9042A665;
    q.mFilter = 0;
    if (!self->mTable.mPtr) {
        BindingBlock64670C* b = (BindingBlock64670C*)operator new(0x40, "NA(0)", nullptr);
        b->mTable.mSorted = 0;
        b->mRefCount = 1;
        b->mTable.mKeys = {0, 0, nullptr};
        b->mVtbl = gBindingTableVtbl64670C;
        b->mTable.mEntries = {0, 0, nullptr};
        b->mTable.mUnk20 = 0;
        {
            TKeyedPtr<BindingTable64670C> t(&b->mTable, (RefCounted*)b);
            self->mTable.MoveFrom((TKeyedPtr<BindingTable64670C>&&)t);
        }
        BindingTable64670C* table = self->mTable.mPtr;

        // a new table: room for one entry per link
        LinkIterFL it;
        it.mCur = q.mList->mData;
        it.mEnd = q.mList->mData + q.mList->mCount * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        it.mState.mHandle = 0xFFFFFFFF;
        s64 n = 0;
        if (q.mList->mCount != 0) {
            AdvanceFiltered64670C(&q, &it.mCur, it.mEnd, &it.mState);
            LinkIterFL c = it;
            while (c.mCur != c.mEnd) {
                AdvanceFiltered64670C(c.mQuery, &c.mCur, c.mEnd, &c.mState);
                n++;
            }
            if (n > table->mKeys.mCapacity)
                ReserveRecs64670C(&table->mKeys, n);
        }
        ReserveEntries64670C(&table->mEntries, n);
    }

    LinkIterFL it;
    it.mCur = q.mList->mData;
    it.mEnd = q.mList->mData + q.mList->mCount * 0x30;
    it.mQuery = &q;
    it.mState.mUnk18 = 0;
    it.mState.mUnk20 = 0xFFFFFFFF;
    it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
    it.mState.mHandle = 0xFFFFFFFF;
    if (q.mList->mCount != 0)
        AdvanceFiltered64670C(&q, &it.mCur, it.mEnd, &it.mState);
    while (it.mCur != it.mEnd) {
        EntityBase* e = FindTypedEntityOnce(world, it.mState.mHandle, 0xECDCE2E3);
        if (e && (e->mFlags & 0xF8) == 0xD8) {
            BindData64670C* data = *(BindData64670C**)((u8*)e + 0x30);
            Value64670C v;
            if (data->mRec.mId == 0x1344B4AA) {
                s32 n = data->mRecCount;
                const Rec64670C* src = data->mRecs;
                RecVec64670C t;
                t.mCapacity = n;
                if (n >= 2) {
                    t.mOnHeap = true;
                    ReserveRecs64670C(&t.mHeap, n);
                    t.mBegin = t.mHeap.mData;
                    InsertRecs64670C(&t.mHeap, t.mBegin, n, src);
                    t.mBegin = t.mHeap.mData;
                } else {
                    for (s32 i = 0; i < n; i++)
                        t.mInline[i] = src[i];
                    t.mInlineCount += n;
                }
                new (&v.mRecs) RecVec64670C((RecVec64670C&&)t);
                ReadName64670C(e, &v.mName);
            } else {
                v.mRecs.mCapacity = 1;
                v.mRecs.mInlineCount = 1;
                v.mRecs.mInline[0] = data->mRec;
            }
            Entry64670C en{GetObject64670C(e, world), (RecVec64670C&&)v.mRecs, (Name64670C&&)v.mName};

            // find the key: binary search in the sorted part, then a linear one in the rest
            BindingTable64670C* table = self->mTable.mPtr;
            const Rec64670C& key = (*(BindData64670C**)((u8*)e + 0x30))->mKey;
            Rec64670C* keys = table->mKeys.mData;
            Rec64670C* sortedEnd = keys + table->mSorted;
            Rec64670C* k = keys;
            for (s64 len = table->mSorted; len > 0;) {
                s64 half = len / 2;
                if (k[half].mId < key.mId) {
                    k += half + 1;
                    len -= half + 1;
                } else {
                    len = half;
                }
            }
            Rec64670C* end = keys + table->mKeys.mCount;
            if (k == sortedEnd || key.mId < k->mId) {
                k = end;
                for (Rec64670C* p = sortedEnd; p != end; p++) {
                    if (p->mId == key.mId) {
                        k = p;
                        break;
                    }
                }
            }
            s64 index = k - keys;
            if (k != end && index != table->mEntries.mCount) {
                AssignEntry64670C(&table->mEntries.mData[index], &en);
            } else {
                PushRec64670C(&table->mKeys, key);
                EntryArray64670C* a = &table->mEntries;
                if (a->mCount >= a->mCapacity)
                    ReserveEntries64670C(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
                new (&a->mData[a->mCount++]) Entry64670C((Entry64670C&&)en);
            }
        }
        AdvanceFiltered64670C(it.mQuery, &it.mCur, it.mEnd, &it.mState);
    }
    FinishTable64670C(self->mTable.mPtr);
    self->mDone = true;
}
