// Matched by hand; names are guesses.
#include "util/AllocTag.h"

using Item = u32;

struct ItemVec {
    s32 mCount;
    s32 mCapacity;
    Item* mData;
};
extern const u8 kTypeName[] __asm__("g_710139F555");
void* AllocTagged(u64, int, int, u64, const char*, const void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(void* data) __asm__("_Z4FreePv");
void InsertItems(ItemVec* vec, Item* pos, s64 count, const Item* values) __asm__("Fn_71002DF2CC");

// 0x71002DF2CC
[[gnu::cold]] void InsertItems(ItemVec* vec, Item* pos, s64 count, const Item* values) {  // hot 1000000
    using T = Item;
    T* old2 = vec->mData; u64 need = vec->mCount + count;
    if (need > vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;
        if (bytes)  // cold
            data = (T*)AllocTagged(bytes, 2, 1, 8, (const char*)kAllocTag, kTypeName);
        else
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }
        if (count != 0) {  // cold
            u64 e = out + count; T* to = data + out;  // cold
            _Pragma("nounroll") for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < vec->mCount; i++)
            *to2++ = vec->mData[i];
        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old2;
#pragma nounroll
        for (s64 i = vec->mCount + ~at; i >= 0; i--)
            old2[at + count + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != count; i++)
            old2[at + i] = values[i];
    }
    vec->mCount += (s32)count;
}
