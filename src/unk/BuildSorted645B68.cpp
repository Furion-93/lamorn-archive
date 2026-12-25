// Builds an object from a source: the base part (Fn_7100645FB0, built in place), cleared tables, then every
// source entry (0x28 bytes, keyed by its first word) whose key is not in the key list yet goes into three
// arrays kept sorted by key: its 20-byte header (inserted inline, the buffer doubling from 4 as needed),
// the key itself and its value (+0x18) at the same position. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Header645B68 {
    u32 mKey;  // 0x00
    u8 unk04[0x10];
};

struct Entry645B68 {
    Header645B68 mHeader;  // 0x00
    u8 unk14[4];
    u8 mValue[0x10];       // 0x18
};

struct Source645B68 {
    u8 unk00[0x48];
    s32 mCount;             // 0x48
    u8 unk4C[4];
    Entry645B68* mEntries;  // 0x50
};

struct Base645B68 {
    u8 mData[0x5A];
};

struct HeaderArray645B68 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Header645B68* mData;   // 0x08
};

struct KeyArray645B68 {
    s32 mCount;   // 0x00
    s32 mCapacity;
    u32* mData;   // 0x08
};

struct Obj645B68 {
    Base645B68 mBase;            // 0x000
    u8 pad05A[6];
    HeaderArray645B68 mHeaders;  // 0x060
    KeyArray645B68 mKeys;        // 0x070
    s32 mValueCount;             // 0x080
    s32 mValueCapacity;
    u8* mValues;                 // 0x088, 16-byte slots
    u8 pad090[0xE8 - 0x90];
    const void* mVtable;         // 0x0E8
    u8 m0F0[0x268];              // 0x0F0
};

extern const u8 gVtable645B68[] __asm__("g_71017BA578");  // 0x71017BA578

Base645B68 MakeBase645FB0(Source645B68* src) __asm__("Fn_7100645FB0");  // 0x7100645FB0
void Init646000(u8* self) __asm__("Fn_7100646000");                        // 0x7100646000
void ReserveHeaders5DA3D8(HeaderArray645B68* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");  // 0x71005DA3D8
void ReserveKeys647B74(KeyArray645B68* a, u64 count) __asm__("_ZN11ConfigArray7ReserveEm");  // 0x7100647B74
void ReserveValues647F0C(s32* a, u64 count) __asm__("Fn_7100647F0C");                       // 0x7100647F0C
void InsertKey24928C(KeyArray645B68* a, u32* pos, s64 n, const u32* value)
    __asm__("_Z16InsertU32CopiesBP16HeapRecordVectorIjEPjlPKj");  // 0x710024928C
void InsertValue647C48(s32* a, u8* pos, const u8* value, u64 unk)
    __asm__("_Z10Init647C48P9Obj647C48mPhmmmmmffffffff");  // 0x7100647C48

static inline u32* LowerBound645B68(u32* p, s64 n, u32 key) {
    while (n > 0) {
        s64 half = n >> 1;
        if (p[half] < key) {
            p += half + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return p;
}

static inline Header645B68* LowerBound645B68(Header645B68* p, s64 n, u32 key) {
    while (n > 0) {
        s64 half = n >> 1;
        if (p[half].mKey < key) {
            p += half + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return p;
}

static inline void InsertHeader645B68(HeaderArray645B68* a, Header645B68* pos, const Header645B68& h) {
    s64 count = a->mCount;
    s64 cap = a->mCapacity;
    if ((u64)(count + 1) > (u64)cap) {
        s32 grown = cap == 0 ? 4 : (s32)cap * 2;
        s64 newCap = grown;
        while ((u64)newCap < (u64)(count + 1))
            newCap *= 2;
        u64 bytes = newCap * sizeof(Header645B68);
        Header645B68* fresh = bytes ? (Header645B68*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
        s64 idx = pos - a->mData;
        for (s64 i = 0; i < idx; i++)
            fresh[i] = a->mData[i];
        fresh[idx] = h;
        for (s64 i = idx; i < a->mCount; i++)
            fresh[i + 1] = a->mData[i];
        HeapFree(a->mData);
        a->mData = fresh;
        a->mCapacity = newCap;
    } else {
        s64 idx = pos - a->mData;
        for (s64 i = count; i > idx; i--)
            a->mData[i] = a->mData[i - 1];
        a->mData[idx] = h;
    }
    a->mCount++;
}

void BuildSorted645B68(Obj645B68* self, Source645B68* src);  // 0x7100645B68

// M: hand-made states (tools/synth/BuildSorted645B68.py, --real --no-step-in --native
// 0x71005DA3D8,0x7100647B74,0x710024928C) INCONCLUSIVE without notes at 64 % (the growth path is never taken
// after the exact Reserve); generated inputs (big budget) 100 % / 99 %, weak notes only from the allocator.
// A wrong skip test, shift loop or value pointer is DIFFERENT.
// 0x7100645B68
void BuildSorted645B68(Obj645B68* self, Source645B68* src) {
    new (&self->mBase) Base645B68(MakeBase645FB0(src));
    __builtin_memset(&self->mHeaders, 0, 0x88);
    self->mVtable = gVtable645B68;
    __builtin_memset(self->m0F0, 0, sizeof(self->m0F0));
    Init646000((u8*)self + 0x148);
    s64 n = src->mCount;
    ReserveHeaders5DA3D8(&self->mHeaders, n);
    ReserveKeys647B74(&self->mKeys, n);
    ReserveValues647F0C(&self->mValueCount, n);
    for (s64 i = 0; i < src->mCount; i++) {
        Entry645B68* e = &src->mEntries[i];
        u32 key = e->mHeader.mKey;
        u32* keys = self->mKeys.mData;
        u32* it = LowerBound645B68(keys, self->mKeys.mCount, key);
        if (it != keys + self->mKeys.mCount && *it <= key)
            continue;
        Header645B68* hpos = LowerBound645B68(self->mHeaders.mData, self->mHeaders.mCount, key);
        InsertHeader645B68(&self->mHeaders, hpos, e->mHeader);
        u32 k = e->mHeader.mKey;
        keys = self->mKeys.mData;
        u32* kpos = LowerBound645B68(keys, self->mKeys.mCount, k);
        u8* slot = self->mValues + (kpos - keys) * 16;
        InsertKey24928C(&self->mKeys, kpos, 1, &k);
        InsertValue647C48(&self->mValueCount, slot, e->mValue, 0);
    }
}
