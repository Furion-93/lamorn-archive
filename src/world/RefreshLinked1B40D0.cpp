// Rebuilds an object's cache of linked objects: drops the old one, builds the key of its descriptor (the name's
// first four characters as a FourCC padded with spaces, and the name hash: the stored one, or computed by
// Fn_71001B4870 for kind 0), queries the world for the handles of that key (Fn_71001CCA10, kind 0xEFD361A5) and
// keeps every live one whose children a filter (vtable 0x71017CE750) leaves without nonzero results. The kept
// handles go into a small set (one inline, then on the heap) that becomes the new cache with the key and the
// filter's last byte. Callers: 9. Names are guesses.
// Status M: 2180 bytes against 1940 (layout). equiv with hand-made states (tools/synth/RefreshLinked1B40D0.py,
// --real --no-step-in): REAL-EQUAL 68 %/67 % (the rest is the set's moves to the heap with old contents, which
// a set that starts empty never takes, and a free of the cache cleared at the start); --mutate 24: 19 different,
// 2 inconclusive, 3 never executed.
#include "memory/Alloc.h"
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);  // 0x7100002A38

struct U32Vec1B40D0 {
    s32 mSize;    // 0x00
    s32 mCap;     // 0x04
    u32* mData;   // 0x08

    [[gnu::always_inline]] void Reserve(s32 n) {
        if (mCap < n) {
            u32* fresh = (u32*)operator new[](n * 4, "NA(0)", nullptr);
            u32* old = mData;
            for (s32 i = 0; i < mSize; i++)
                fresh[i] = old[i];
            HeapFree(old);
            mData = fresh;
            mCap = n;
        }
    }
};
void Grow1B40D0(U32Vec1B40D0* v, s64 cap) __asm__("fn_71001B4884");                  // 0x71001B4884
void Push1B40D0(U32Vec1B40D0* v, const u32* value) __asm__("Fn_71001B4924");          // 0x71001B4924

// u32 handles: one inline, then on the heap
struct HandleSet1B40D0 {
    s32 mCount;          // 0x00
    u8 mOnHeap;          // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[1];      // 0x0C
    U32Vec1B40D0 mHeap;  // 0x10
    u32* mItems;         // 0x20

    [[gnu::always_inline]] void ToHeap(s32 n) {
        mOnHeap = 1;
        mHeap.Reserve(n);
        for (s32 i = 0; i < mInlineCount; i++)
            Push1B40D0(&mHeap, &mInline[i]);
        mItems = mHeap.mData;
    }
    [[gnu::always_inline]] void Reserve(s32 n) {
        if (!mOnHeap && n > 1)
            ToHeap(n);
        if (mOnHeap) {
            mHeap.Reserve(n);
            mItems = mHeap.mData;
        }
    }
    [[gnu::always_inline]] void Add(u32 h) {
        if (!mOnHeap && mCount + 1 >= 2)
            ToHeap(mCount + 1);
        if (mOnHeap) {
            if (mHeap.mSize >= mHeap.mCap)
                Grow1B40D0(&mHeap, mHeap.mCap == 0 ? 4 : mHeap.mCap * 2);
            mHeap.mData[mHeap.mSize++] = h;
            mItems = mHeap.mData;
        } else {
            mInline[mInlineCount++] = h;
        }
        mCount++;
    }
};
static_assert(sizeof(HandleSet1B40D0) == 0x28);

// the results of the filter: 17 inline
struct ResultSet1B40D0 {
    s32 mCount;          // 0x00
    u8 mOnHeap;          // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[17];     // 0x0C
    U32Vec1B40D0 mHeap;  // 0x50
    u32* mItems;         // 0x60
};
static_assert(sizeof(ResultSet1B40D0) == 0x68);

struct World1B40D0;
struct Entity1B40D0;

// a filter object built in place (its vtable set by hand: called through it, slot 0x10 visits a child)
struct Filter1B40D0 {
    const void* mVtbl;         // 0x00
    const u64* mKey;           // 0x08
    u8 mLast;                  // 0x10
    ResultSet1B40D0 mResults;  // 0x18
    u8 mFlag;                  // 0x80
    u8 mUnk81;                 // 0x81
};
extern const u8 gFilterVtbl1B40D0[] __asm__("g_71017CE750");  // 0x71017CE750

struct Params1B40D0 {
    u8 _00[0xF8];
    s32 mChildCount;          // 0xF8
    u8 _FC[0x120 - 0xFC];
    Entity1B40D0** mChildren;  // 0x120
};

struct Object1B40D0 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C
    u8 _1D[3];
    Params1B40D0* mParams;  // 0x20
};

struct Slot1B40D0 {
    Object1B40D0* mObject;
    u64 _08;
};

struct World1B40D0 {
    u8 _00[0x570160];
    Slot1B40D0 mSlots[1];  // 0x570160
};

struct Desc1B40D0 {
    u8 _00[8];
    u8 mHashSource[0x18];  // 0x08
    u32 mHash;             // 0x20
    u8 _24[0x38 - 0x24];
    const u8* mName;       // 0x38
    u8 _40[8];
    u64 mNameLength;       // 0x48
    u32 mHashKind;         // 0x50
    u8 _54[0x88 - 0x54];
    u8 mFilterFlag;        // 0x88
};

struct Query1B40D0 {
    u32 mCount;    // 0x00
    u32 _04;
    u32* mHandles;  // 0x08
    u64 mKey;      // 0x10
    u8 mFlag;      // 0x18
};

struct Linked1B40D0 {
    u8 _00[0x30];
    Desc1B40D0* mDesc;      // 0x30
    u64 mKey;               // 0x38
    u8 mLast;               // 0x40
    u8 _41[7];
    HandleSet1B40D0 mSet;   // 0x48
    bool mHas;              // 0x70
};

u32 HashName1B40D0(void* s) __asm__("Fn_71001B4870");  // 0x71001B4870
void QueryLinked1B40D0(Linked1B40D0* self, World1B40D0* world, u32 kind, Query1B40D0* q) __asm__("Fn_71001CCA10");

void RefreshLinked1B40D0(Linked1B40D0* self, World1B40D0* world) __asm__("fn_71001B40D0");

// 0x71001B40D0
void RefreshLinked1B40D0(Linked1B40D0* self, World1B40D0* world) {
    if (self->mHas)
        HeapFree(self->mSet.mHeap.mData);
    self->mHas = false;
    Desc1B40D0* d = self->mDesc;
    u64 len = d->mNameLength;
    if (len > 4)
        return;
    u32 c0 = 0x20, c1 = 0x20, c2 = 0x20, c3 = 0x20;
    if (len != 0) {
        const u8* s = d->mName;
        c0 = s[0];
        if (len != 1) {
            c1 = s[1];
            if (len >= 3) {
                c2 = s[2];
                if (len != 3)
                    c3 = s[3];
            }
        }
    }
    u32 tag = c3 << 24 | c2 << 16 | c1 << 8 | c0;
    u32 hash;
    if (d->mHashKind == 1)
        hash = d->mHash == 0x1344B4AA ? 0xFFFFFFFF : d->mHash;
    else if (d->mHashKind != 0)
        hash = 0xFFFFFFFF;
    else
        hash = HashName1B40D0(d->mHashSource);
    Query1B40D0 q;
    q.mFlag = 1;
    q.mCount = 0;
    q._04 = 0;
    q.mHandles = nullptr;
    q.mKey = (u64)__builtin_bswap32(tag) | (u64)hash << 32;
    QueryLinked1B40D0(self, world, 0xEFD361A5, &q);
    u32 n = q.mCount;
    if (n != 0) {
        HandleSet1B40D0 set;
        set.mCount = 0;
        set.mOnHeap = 0;
        set.mInlineCount = 0;
        set.mHeap.mSize = 0;
        set.mHeap.mCap = 0;
        set.mHeap.mData = nullptr;
        set.mItems = set.mInline;
        if (n != 1)
            set.Reserve((s32)n);
        u8 last = 0xFF;
        for (u32 *it = q.mHandles, *end = it + q.mCount; it != end; ++it) {
            u32 h = *it;
            if (h == 0xFFFFFFFF)
                continue;
            Object1B40D0* o = world->mSlots[h & 0x1FFFF].mObject;
            if (!o || o->mId != h || (o->mFlags & 6) != 2)
                continue;
            Params1B40D0* p = o->mParams;
            if (!p)
                continue;
            Filter1B40D0 f;
            f.mVtbl = gFilterVtbl1B40D0;
            f.mKey = &q.mKey;
            f.mLast = last;
            f.mResults.mCount = 0;
            f.mResults.mOnHeap = 0;
            f.mResults.mInlineCount = 0;
            f.mResults.mItems = f.mResults.mInline;
            f.mFlag = self->mDesc->mFilterFlag;
            f.mUnk81 = 0;
            f.mResults.mHeap.mSize = 0;
            f.mResults.mHeap.mCap = 0;
            f.mResults.mHeap.mData = nullptr;
            for (s32 i = 0; i < p->mChildCount; i++)
                ((void (*const*)(Filter1B40D0*, World1B40D0*, Entity1B40D0*))f.mVtbl)[2](&f, world, p->mChildren[i]);
            s32 zeros = 0;
            for (s32 i = 0; i < f.mResults.mCount; i++)
                zeros += f.mResults.mItems[i] == 0;
            if (zeros == f.mResults.mCount) {
                last = f.mLast;
                set.Add(h);
            }
            HeapFree(f.mResults.mHeap.mData);
        }
        if (set.mCount != 0) {
            if (self->mHas)
                Free(self->mSet.mHeap.mData);
            self->mSet.mCount = set.mCount;
            self->mLast = last;
            self->mHas = true;
            self->mKey = q.mKey;
            u8 onHeap = set.mOnHeap;
            self->mSet.mOnHeap = onHeap;
            set.mCount = 0;
            set.mOnHeap = 0;
            s32 k = set.mInlineCount;
            self->mSet.mInlineCount = k;
            if (k >= 1)
                memcpy(self->mSet.mInline, set.mInline, k * 4);
            set.mInlineCount = 0;
            self->mSet.mHeap.mSize = set.mHeap.mSize;
            self->mSet.mHeap.mCap = set.mHeap.mCap;
            self->mSet.mHeap.mData = set.mHeap.mData;
            self->mSet.mItems = onHeap ? set.mHeap.mData : self->mSet.mInline;
        } else {
            HeapFree(set.mHeap.mData);
        }
    }
    HeapFree(q.mHandles);
}
