// Push-back (move) of a KeyedOptBlock into its vector. Types as in src/util/VectorReserve.cpp.
// Names are guesses.
#include "util/VectorInsert.h"

#include "main/Module.h"

struct OptBlock {
    u8 mBlock[0x30];
    u8 mHasBlock;  // 0x30
    u8 pad31[7];
    OptBlock(OptBlock&& o) {
        mHasBlock = o.mHasBlock;
        if (*(volatile u8*)&o.mHasBlock)  // reloaded in the original
            CopyBytes(mBlock, o.mBlock, sizeof(mBlock));
    }
};

struct KeyedOptBlock {
    u64 mKey;
    OptBlock mOpt;  // 0x08
    KeyedOptBlock(KeyedOptBlock&& o) : mKey(o.mKey), mOpt(static_cast<OptBlock&&>(o.mOpt)) {}
};

struct HeapPolicy;
template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

void ReserveKeyedOptBlocks(PolicyVector<KeyedOptBlock, HeapPolicy>* vec, u64 cap)
    __asm__("_Z27ReserveKeyedOptBlocks272520P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEm");  // 0x7100272520

void PushKeyedOptBlock(PolicyVector<KeyedOptBlock, HeapPolicy>* vec, KeyedOptBlock* item)
    __asm__("_Z23PushKeyedOptBlock271DC4P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEPS0_");  // 0x7100271DC4

// 0x7100271DC4
void PushKeyedOptBlock(PolicyVector<KeyedOptBlock, HeapPolicy>* vec, KeyedOptBlock* item) {
    if (vec->mCount >= vec->mCapacity)
        ReserveKeyedOptBlocks(vec, vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);
    s32 index = vec->mCount;
    KeyedOptBlock* data = vec->mData;
    vec->mCount = index + 1;
    new (&data[index]) KeyedOptBlock(static_cast<KeyedOptBlock&&>(*item));
}
