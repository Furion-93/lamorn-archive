// Looks a key up in one section of a packed table: the sorted keys (16, 32 or 64 bits) give the
// index (one past the end when the key is missing), optionally mapped through a bit-packed index
// array to a value slot; the value (2, 4, 8 or 16 bytes) is returned with the section. Names are
// guesses.
#include "types.h"

u64* FindSortedU64(u64* first, u64* last, const u64* key) __asm__("_Z19FindSortedU64B52930PmS_PKm");  // 0x7100B52930

struct Section {
    u32 mCount;   // 0x00
    u32 unk04;
    u32 mKeys;    // 0x08, offset from the base
    u32 mIndex;   // 0x0C, offset of the index bits (or of the values when there is no index)
};

struct Table {
    u8 unk00[0x58];
    u16 mKeySize;     // 0x58
    u16 mValueSize;   // 0x5A
    u16 mIndexed;     // 0x5C
    u16 mIndexBits;   // 0x5E
    u32 mValues;      // 0x60, offset of the values
    Section mSections[16];  // 0x64
    u8 unk164[4];
    u8* mBase;        // 0x168
};

struct Result {
    s32 mSection;  // 0x00
    u64 mLo;       // 0x08
    u64 mHi;       // 0x10
};

template <typename T>
[[gnu::always_inline]] static inline T* LowerBound(T* first, u64 len, T key) {
    while ((s64)len > 0) {
        u64 half = len >> 1;
        T* mid = first + half;
        if (*mid < key) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return first;
}

template <typename T>
[[gnu::always_inline]] static inline u64 FindIndex(u8* keys, u32 count, const void* key) {
    T* first = (T*)keys;
    T* end = first + count;
    T k = *(const T*)key;
    T* it = LowerBound(first, count, k);
    if (it == end || *it > k)
        it = end;
    return it - first;
}

Result PackedLookup(Table* self, s32 section, const void* key) __asm__("fn_7100B526E0");

// M: the key size cases are laid out differently (the 64-bit search spills around its call); equiv
// EQUAL (100 %/100 % in 128 inputs)
// 0x7100B526E0
Result PackedLookup(Table* self, s32 section, const void* key) {
    Section* sec = &self->mSections[section];
    u8* base = self->mBase;
    u8* keys = base + sec->mKeys;
    u64 index;
    if (self->mKeySize == 2) {
        index = FindIndex<u16>(keys, sec->mCount, key);
    } else if (self->mKeySize == 4) {
        index = FindIndex<u32>(keys, sec->mCount, key);
    } else if (self->mKeySize == 8) {
        u64 k = *(const u64*)key;
        u64* first = (u64*)keys;
        index = FindSortedU64(first, first + sec->mCount, &k) - first;
    } else {
        index = 0;
    }
    u8* data = base + self->mSections[section].mIndex;
    u8* value;
    if (self->mIndexed) {
        u32 bits = self->mIndexBits;
        u32 bit = (u32)index * bits;
        u8* p = data + (bit >> 3);
        u64 raw = (u64)p[0] | (u64)p[1] << 8 | (u64)p[2] << 16;
        u16 slot = (u16)((raw >> (bit & 7)) & ~(~0ull << bits));
        value = base + self->mValues + (u64)slot * self->mValueSize;
    } else {
        value = data + (u32)((u32)index * self->mValueSize);
    }
    u64 lo = 0, hi = 0;
    switch (self->mValueSize) {
    case 2:
        lo = *(u16*)value;
        break;
    case 4:
        lo = *(u32*)value;
        break;
    case 8:
        lo = *(u64*)value;
        break;
    case 16:
        lo = ((u64*)value)[0];
        hi = ((u64*)value)[1];
        break;
    }
    return {section, lo, hi};
}
