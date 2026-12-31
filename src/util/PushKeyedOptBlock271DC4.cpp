// Push-back (move) of a KeyedOptBlock into its vector. Types as in src/util/VectorReserve.cpp.
// Names are guesses.
#include "util/DoubledCapacity.h"
#include "util/HeapArray.h"
#include "util/KeyedOptBlock.h"
#include "util/VectorInsert.h"

#include "main/Module.h"

void ReserveKeyedOptBlocks(HeapArray<KeyedOptBlock>* vec, u64 cap)
    __asm__("_Z27ReserveKeyedOptBlocks272520P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEm");  // 0x7100272520

void PushKeyedOptBlock(HeapArray<KeyedOptBlock>* vec, KeyedOptBlock* item)
    __asm__("_Z23PushKeyedOptBlock271DC4P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEPS0_");  // 0x7100271DC4

// 0x7100271DC4
void PushKeyedOptBlock(HeapArray<KeyedOptBlock>* vec, KeyedOptBlock* item) {
    if (vec->mCount >= vec->mCapacity)
        ReserveKeyedOptBlocks(vec, DoubledCapacity(vec->mCapacity));
    s32 index = vec->mCount;
    KeyedOptBlock* data = vec->mData;
    vec->mCount = index + 1;
    new (&data[index]) KeyedOptBlock(static_cast<KeyedOptBlock&&>(*item));
}
