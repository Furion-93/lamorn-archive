// Push-back (move) of a KeyedOptBlock272520 into its vector. Types as in src/util/VectorReserve.cpp.
// Names are guesses.
#include "util/VectorInsert.h"

#include "main/Module.h"

struct OptBlock272520 {
    u8 mBlock[0x30];
    u8 mHasBlock;  // 0x30
    u8 pad31[7];
    OptBlock272520(OptBlock272520&& o) {
        mHasBlock = o.mHasBlock;
        if (*(volatile u8*)&o.mHasBlock)  // reloaded in the original
            CopyBytes(mBlock, o.mBlock, sizeof(mBlock));
    }
};

struct KeyedOptBlock272520 {
    u64 mKey;
    OptBlock272520 mOpt;  // 0x08
    KeyedOptBlock272520(KeyedOptBlock272520&& o) : mKey(o.mKey), mOpt(static_cast<OptBlock272520&&>(o.mOpt)) {}
};

struct HeapPolicy;
template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

void ReserveKeyedOptBlocks272520(PolicyVector<KeyedOptBlock272520, HeapPolicy>* vec, u64 cap);  // 0x7100272520

void PushKeyedOptBlock271DC4(PolicyVector<KeyedOptBlock272520, HeapPolicy>* vec, KeyedOptBlock272520* item);  // 0x7100271DC4

// 0x7100271DC4
void PushKeyedOptBlock271DC4(PolicyVector<KeyedOptBlock272520, HeapPolicy>* vec, KeyedOptBlock272520* item) {
    if (vec->mCount >= vec->mCapacity)
        ReserveKeyedOptBlocks272520(vec, vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);
    s32 index = vec->mCount;
    KeyedOptBlock272520* data = vec->mData;
    vec->mCount = index + 1;
    new (&data[index]) KeyedOptBlock272520(static_cast<KeyedOptBlock272520&&>(*item));
}
