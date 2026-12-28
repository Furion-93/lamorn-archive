// Resets a byte array and fills it with count copies of a bool. Names are guesses.
#include "types.h"

// as in U32ArrayReserve.cpp
template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

void ReserveU8HeapArray(HeapArray<u8>* a, size_t capacity)
    __asm__("_Z24ReserveU8HeapArray638F9CP9HeapArrayIhEm");  // 0x7100638F9C

void FillBools(HeapArray<u8>* a, size_t count, bool value)
    __asm__("_Z15FillBools638F18P9HeapArrayIhEmb");  // 0x7100638F18

// m: block order only (the original puts the return before the grow block).
// 0x7100638F18
void FillBools(HeapArray<u8>* a, size_t count, bool value) {  // hot 1000
    a->mCount = 0;  // hot 2
    ReserveU8HeapArray(a, count);
    for (; count != 0; count--) {
        if (a->mCount >= a->mCapacity)
            ReserveU8HeapArray(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // warm 100
        a->mData[a->mCount++] = value;  // count 10000
    }
}
