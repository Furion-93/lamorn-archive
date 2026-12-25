// Builds the draw lists of a range of parts: per stream group (owner +0x88 table, 0xD0 bytes each from
// +0x270) a cursor over the group's vertex sources (base + stride * the part's first vertex); then for every
// part in [first, end) its primitive records (+0xB0, 10 bytes) run the group's callbacks once per instance
// (the cursor advanced by the strides), fill the part records (+0xD0, 0x18 bytes) and advance the per-stream
// vertex / index counters; instances flagged 0x80000000 and the parts' own items (+0x70 / +0x80, flags
// 0x40000000 / 0x20000000 / 0x80000000) go into the three output lists (0x30-byte entries). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Source13B350 {
    u32 mDivisor;   // 0x00
    u32 mSize;      // 0x04
    u8 _08[8];
    u8** mBase;     // 0x10
};

struct SourceSlot13B350 {
    Source13B350* mSource;
    u64 _08;
};

struct Sources13B350 {
    s32 mCount;
    u8 _04[4];
    SourceSlot13B350* mSlots;  // 0x08
};

struct Cursor13B350;
typedef void (*Callback13B350)(Cursor13B350* c, u64 arg);

struct Callbacks13B350 {
    s32 mCount;
    u8 _04[4];
    Callback13B350 mFns[1];  // 0x08
};

struct Group13B350 {
    u8 _00[0x30];
    Callbacks13B350 mCallbacks;  // 0x30
    u8 _40[0x40];
    u64 mArgs[10];               // 0x80
};
static_assert(sizeof(Group13B350) == 0xD0);

struct Cursor13B350 {
    u8* mPtr[2];               // 0x00
    u32 mStride[2];            // 0x10
    u32 mId;                   // 0x18
    u32 mCount;                // 0x1C
    Group13B350* mGroup;       // 0x20
    Callbacks13B350* mCallbacks;  // 0x28
    bool mUsed;                // 0x30
};
static_assert(sizeof(Cursor13B350) == 0x38);

struct Cursors13B350 {
    s32 mCount;
    Cursor13B350 mItems[8];
};

struct Info13B350 {
    u8 b[0x18];
};

struct Table13B350 {
    u8 _000[0x128];
    f32* mScales;        // 0x128
    u8 _130[0x18];
    Info13B350* mInfos;  // 0x148
    u8 _150[0x118];
    u32 mGroupCount;     // 0x268
    u8 _26C[4];
    Group13B350 mGroups[1];  // 0x270
};

struct Owner13B350 {
    u8 _00[0x88];
    Table13B350* mTable;  // 0x88
};

struct Prim13B350 {
    u8 mStream;   // 0x00
    u8 mKind;     // 0x01
    u16 mMode;    // 0x02
    u16 mPer;     // 0x04
    u16 mCount;   // 0x06
    u16 mFirst;   // 0x08
};
static_assert(sizeof(Prim13B350) == 10);

struct Item13B350 {
    u16 mCount;
    u16 mFirst;
};

struct PartRec13B350 {
    u32 mId;        // 0x00
    u32 mVertex;    // 0x04
    u32 mIndex;     // 0x08
    u16 mCount;     // 0x0C
    u16 mIndices;   // 0x0E
    u16 mPart;      // 0x10
    u16 mMode;      // 0x12
    u8 mStream;     // 0x14
    u8 mKind;       // 0x15
    u8 _16[2];
};
static_assert(sizeof(PartRec13B350) == 0x18);

struct Data13B350 {
    u8 _00[0x10];
    u32* mVertexStart;    // 0x10
    u8 _18[8];
    u32* mIndexStart;     // 0x20
    u8 _28[0];
    SourceSlot13B350 mSources[3];  // 0x28 (16 bytes each, the pointer first)
    u32 mItemPartCount;   // 0x58
    u8 _5C[4];
    u16* mItemStart;      // 0x60
    u32 mItemEnd;         // 0x68
    u8 _6C[4];
    Item13B350* mItems;   // 0x70
    u8 _78[8];
    u32* mItemKeys;       // 0x80
    u8 _88[0x10];
    u32 mPrimPartCount;   // 0x98
    u8 _9C[4];
    u16* mPrimStart;      // 0xA0
    u32 mPrimEnd;         // 0xA8
    u8 _AC[4];
    Prim13B350* mPrims;   // 0xB0
    u8 _B8[8];
    u32* mPrimKeys;       // 0xC0
    u8 _C8[8];
    PartRec13B350* mParts;  // 0xD0
};

struct Entry13B350 {
    Owner13B350* mOwner;  // 0x00
    Info13B350 mInfo;     // 0x08
    u8 mFlag;             // 0x20
    u8 _21[3];
    u32 mValue;           // 0x24
    u32 mId;              // 0x28
    u8 _2C[4];
};
static_assert(sizeof(Entry13B350) == 0x30);

struct List13B350 {
    s32 mCount;
    s32 mCapacity;
    Entry13B350* mData;
};

struct Lists13B350 {
    List13B350 mA;  // 0x00
    List13B350 mC;  // 0x10
    List13B350 mB;  // 0x20
};

void Reserve13B350(List13B350* list, s64 capacity) __asm__("Fn_7100B86090");

void Fn_710013B350(Owner13B350* self, u32 first, u32 end, Data13B350* data, Lists13B350* out)
    __asm__("Fn_710013B350");

namespace {

[[gnu::always_inline]] inline Entry13B350* Push(List13B350* list) {
    s64 need = (s64)list->mCount + 1;
    if (need > (s64)list->mCapacity) {
        u32 c = (u32)(list->mCapacity * 2);
        s64 n = c > 1 ? (s32)c : 1;
        s64 cap;
        do {
            cap = n;
            n *= 2;
        } while (cap < need);
        u64 bytes = cap * sizeof(Entry13B350);
        Entry13B350* buf = bytes ? (Entry13B350*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
        Entry13B350* old = list->mData;
        if (s32 cnt = list->mCount) {
            Entry13B350* d = buf;
            Entry13B350* s = old;
            for (s64 k = (s64)cnt * sizeof(Entry13B350); k != 0; k -= sizeof(Entry13B350))
                __builtin_memcpy(d++, s++, sizeof(Entry13B350));
            old = list->mData;
        }
        HeapFree(old);
        list->mData = buf;
        list->mCapacity = (s32)cap;
    }
    s32 count = list->mCount;
    if (count >= list->mCapacity)
        Reserve13B350(list, list->mCapacity == 0 ? 4 : (s64)(list->mCapacity * 2));
    Entry13B350* e = &list->mData[list->mCount];
    list->mCount++;
    return e;
}

[[gnu::always_inline]] inline void Fill(Entry13B350* e, Owner13B350* self, u32 id, u32 value) {
    e->mOwner = self;
    e->mInfo = self->mTable->mInfos[id];
    e->mFlag = 0;
    e->mValue = value;
    e->mId = id;
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn13B350.py, 160 states, 90 % covered; uncovered: the out-of-line reserves
// after the inline growth). Every executed mutation differs (18, 3 of them through stack contents).
// 0x710013B350
void Fn_710013B350(Owner13B350* self, u32 first, u32 end, Data13B350* data, Lists13B350* out) {
    u32 vstart = data->mVertexStart[first];
    u32 istart = data->mIndexStart[first];
    u16* starts[2] = {(u16*)&vstart, (u16*)&istart};
    Cursors13B350 cur;
    cur.mCount = 0;
    Table13B350* t = self->mTable;
    for (u64 g = 0; g < t->mGroupCount; g++) {
        Cursor13B350* c = &cur.mItems[cur.mCount];
        c->mUsed = false;
        s32 slot = cur.mCount++;
        Sources13B350* src = (Sources13B350*)data->mSources[g].mSource;
        if (!src)
            continue;
        Group13B350* grp = &t->mGroups[g];
        c = &cur.mItems[slot];
        c->mUsed = true;
        c->mPtr[0] = nullptr;
        c->mPtr[1] = nullptr;
        c->mStride[0] = 0;
        c->mStride[1] = 0;
        c->mId = 0;
        c->mCount = 0;
        c->mGroup = grp;
        c->mCallbacks = &grp->mCallbacks;
        for (s64 k = 0; k < src->mCount; k++) {
            Source13B350* s = src->mSlots[k].mSource;
            if (!s)
                continue;
            u32 stride = s->mSize / s->mDivisor;
            c->mPtr[k] = *s->mBase + stride * starts[k][g];
            c->mStride[k] = stride;
        }
    }

    if (first >= end)
        return;
    for (u64 i = first; i != end;) {
        u32 n = data->mPrimPartCount;
        u64 a = i < n ? data->mPrimStart[i] : data->mPrimEnd;
        u64 i1 = i + 1;
        u64 b = i1 < n ? data->mPrimStart[i1] : data->mPrimEnd;
        for (u64 j = a; j < b; j++) {
            Prim13B350* p = &data->mPrims[j];
            if (p->mCount) {
                Cursor13B350* c = &cur.mItems[p->mStream];
                u64* args = self->mTable->mGroups[p->mStream].mArgs;
                for (u32 m = 0; m < p->mCount; m++) {
                    u32 key = data->mPrimKeys[p->mFirst + m];
                    u32 id = key & 0x1FFFFFFF;
                    c->mId = id;
                    c->mCount = p->mCount;
                    for (s64 q = 0; q < c->mCallbacks->mCount; q++)
                        c->mCallbacks->mFns[q](c, args[q]);
                    c->mPtr[0] += c->mStride[0];
                    c->mPtr[1] += c->mStride[1];
                    if (key & 0x80000000)
                        Fill(Push(&out->mC), self, id, *(u32*)&self->mTable->mScales[id]);
                }
            }
            PartRec13B350* r = &data->mParts[j];
            r->mId = data->mPrimKeys[p->mFirst] & 0x1FFFFFFF;
            u16* vs = (u16*)&vstart;
            u16* is = (u16*)&istart;
            r->mVertex = vs[p->mStream];
            r->mIndex = is[p->mStream];
            r->mCount = p->mCount;
            r->mIndices = p->mPer * p->mCount;
            r->mPart = (u16)i;
            r->mMode = p->mMode;
            r->mStream = p->mStream;
            r->mKind = p->mKind;
            vs[p->mStream] += r->mCount;
            is[p->mStream] += r->mIndices;
        }
        i = i1;
    }

    for (u64 i = first; i != end;) {
        u32 n = data->mItemPartCount;
        u64 a = i < n ? data->mItemStart[i] : data->mItemEnd;
        u64 i1 = i + 1;
        u64 b = i1 < n ? data->mItemStart[i1] : data->mItemEnd;
        for (u64 j = a; j < b; j++) {
            Item13B350* it = &data->mItems[j];
            for (u32 m = 0; m < it->mCount; m++) {
                u32 key = data->mItemKeys[it->mFirst + m];
                u32 id = key & 0x1FFFFFFF;
                if (key & 0x40000000)
                    Fill(Push(&out->mA), self, id, 0);
                if (key & 0x20000000)
                    Fill(Push(&out->mB), self, id, *(u32*)&self->mTable->mScales[id]);
                else if (key & 0x80000000)
                    Fill(Push(&out->mC), self, id, *(u32*)&self->mTable->mScales[id]);
            }
        }
        i = i1;
    }
}
