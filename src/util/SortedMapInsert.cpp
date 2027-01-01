// Insertions into maps that are two arrays, the sorted keys and the values in the same order. Names are guesses.
#include "types.h"

struct IdKey {
    u32 mKey;  // what the ids are sorted by
    u32 m04[4];
};
template <typename T>
struct GrowArray {
    s32 mCount, mCapacity;
    T* mItems;
};
template <typename Key, typename Value>
struct SortedMap {
    GrowArray<Key> mKeys;
    GrowArray<Value> mValues;  // 0x10
};

typedef SortedMap<IdKey, bool> IdFlags;
void InsertIdKey(GrowArray<IdKey>* keys, IdKey* at, const IdKey* key) __asm__("Fn_71004E6234");
bool* InsertFlags(GrowArray<bool>* values, bool* at, s64 count, const bool* value, void*) __asm__("Fn_7100461C50");
void AddFlag(IdFlags* self, const IdKey* key, const bool* value) __asm__("Fn_710075CB74");

// 0x710075CB74
[[gnu::cold]] void AddFlag(IdFlags* self, const IdKey* key, const bool* value) {
    IdKey* at = self->mKeys.mItems;
    for (s64 n = self->mKeys.mCount; n > 0;) {
        u64 half = (u64)n >> 1;  // count 3000
        if (at[half].mKey < key->mKey) {
            n += ~half;
            at = at + half + 1;
        } else {
            n = half;
        }
    }
    s64 index = at - self->mKeys.mItems;
    bool* place = self->mValues.mItems + index;
    InsertIdKey(&self->mKeys, at, key);
    InsertFlags(&self->mValues, place, 1, value, nullptr);
}

typedef SortedMap<IdKey, u8> IdBytes;
void InsertIdKeyB(GrowArray<IdKey>* keys, IdKey* at, const IdKey* key) __asm__("Fn_710005ECE0");
void InsertByte(GrowArray<u8>* values, u8* at, const u8* value) __asm__("Fn_71007E15AC");
void AddByte(IdBytes* self, const IdKey* key, const u8* value) __asm__("Fn_7100B428AC");

// 0x7100B428AC
[[gnu::cold]] void AddByte(IdBytes* self, const IdKey* key, const u8* value) {
    IdKey* at = self->mKeys.mItems;
    for (s64 n = self->mKeys.mCount; n > 0;) {
        u64 half = (u64)n >> 1;  // count 3000
        if (at[half].mKey < key->mKey) {
            n += ~half;
            at = at + half + 1;
        } else {
            n = half;
        }
    }
    s64 index = at - self->mKeys.mItems;
    u8* place = self->mValues.mItems + index;
    InsertIdKeyB(&self->mKeys, at, key);
    InsertByte(&self->mValues, place, value);
}
