// Matched by hand; names are guesses.
#include "util/AllocTag.h"

using Item = u8;

struct ItemVec {
    s32 mCount;
    s32 mCapacity;
    Item* mData;
};
void Free(void* data) __asm__("_Z4FreePv");
void InsertItems(ItemVec* vec, Item* pos, s64 count, const Item* value) __asm__("Fn_7100461C50");

// 0x7100461C50
void InsertItems(ItemVec* vec, Item* pos, s64 count, const Item* value) {
    Item* old = vec->mData;
    u64 need = vec->mCount + count;
    if (need > vec->mCapacity) {
        u64 capacity = vec->mCapacity != 0 ? (vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (capacity < need) {
            capacity <<= 1;
        }
        u64 size = capacity * sizeof(Item);
        Item* data;
        if (size) {  // cold
            data = (Item*)AllocArrayTagged(size, kAllocTag, nullptr);
        } else {
            data = nullptr;
        }
        s64 at = pos - vec->mData;  // cold
        u64 out;
        if (at > 0) {  // cold
            out = 0;
#pragma nounroll
            do {
                data[out] = vec->mData[out];
            } while ((s64)++out < at);
        } else {
            out = 0;
        }
        if (count != 0) {  // cold
            u64 end = out + count;
            Item* next = data + out;
#pragma nounroll
            for (; out != end; out++) {
                *next++ = *value;
            }
            out = end;
        }
        Item* to = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < vec->mCount; i++) {
            *to++ = vec->mData[i];
        }
        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)capacity;  // cold
    } else {
        u64 at = pos - old;
        if ((~((pos - old) >> 0) + vec->mCount) >= 0) {
            s64 i = vec->mCount;
#pragma nounroll
            do {
                old[i + count - 1] = vec->mData[i - 1];
                i--;
            } while (at != i);
        }
#pragma nounroll
        for (s64 i = 0; i != count; i++) {
            old[at + i] = *value;
        }
    }
    vec->mCount += (s32)count;
}
