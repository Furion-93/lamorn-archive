// Destroys an array of 0xF0-byte records that each end in an optional asset reference, then frees the
// buffer. Names are guesses.
#include "game/AssetRef.h"

void Free(void* ptr);  // 0x7100002A38

struct OptionalAssetRecord {
    u8 _00[0xD8];
    union {
        AssetRef mRef;  // 0xD8
    };
    u8 mHasRef;  // 0xE8
    u8 _E9[7];

    ~OptionalAssetRecord() {
        if (mHasRef)
            mRef.~AssetRef();
    }
};
static_assert(sizeof(OptionalAssetRecord) == 0xF0);

struct OptionalAssetArray {
    s32 mCount;                  // 0x00
    OptionalAssetRecord* mData;  // 0x08
};

void DestroyOptionalAssetArray(OptionalAssetArray* a)
    __asm__("_Z31DestroyOptionalAssetArrayF316F4P24OptionalAssetArrayF316F4");  // 0x7100F316F4

// m: the pointer increment and the byte countdown of the loop are scheduled the other way round.
// 0x7100F316F4
void DestroyOptionalAssetArray(OptionalAssetArray* a) {
#pragma nounroll
    for (OptionalAssetRecord *it = a->mData, *end = it + a->mCount; it != end; ++it)
        it->~OptionalAssetRecord();  // hot
    Free(a->mData);
}
