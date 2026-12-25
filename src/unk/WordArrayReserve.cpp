// Reserve of an array of 8-byte words {count, capacity, data} on the heap (new[] "NA(0)"): a new
// buffer, the words copied over, the old one freed. 24 identical copies. Names are guesses.
#include "types.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                            // 0x7100002A38

struct WordArray {
    s32 count;
    s32 capacity;
    u64* data;
};

void ReserveWordArray(WordArray* array, u64 capacity);  // 0x710025DDE0

// 0x710025DDE0
void ReserveWordArray(WordArray* array, u64 capacity) {
    if ((u64)(s64)array->capacity >= capacity)
        return;
    u64* data = (u64*)operator new[](capacity * 8, "NA(0)", nullptr);
    u64* old = array->data;
    if (array->count != 0) {
#pragma clang loop vectorize(disable) unroll(disable)
        for (u64 *src = old, *dst = data, *end = old + array->count; src != end; ++src, ++dst)  // cold
            *dst = *src;  // cold
        old = array->data;  // cold
    }
    Free(old);
    array->data = data;
    array->capacity = capacity;
}
