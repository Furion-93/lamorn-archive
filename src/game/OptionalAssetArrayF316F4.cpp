// Destroys an array of 0xF0-byte records that each end in an optional asset reference, then frees the
// buffer. Names are guesses.
#include "game/AssetRef.h"

void Free(void* ptr);  // 0x7100002A38

struct OptionalAssetRecordF316F4 {
    u8 _00[0xD8];
    union {
        AssetRef mRef;  // 0xD8
    };
    u8 mHasRef;  // 0xE8
    u8 _E9[7];

    ~OptionalAssetRecordF316F4() {
        if (mHasRef)
            mRef.~AssetRef();
    }
};
static_assert(sizeof(OptionalAssetRecordF316F4) == 0xF0);

struct OptionalAssetArrayF316F4 {
    s32 mCount;                        // 0x00
    OptionalAssetRecordF316F4* mData;  // 0x08
};

void DestroyOptionalAssetArrayF316F4(OptionalAssetArrayF316F4* a);  // 0x7100F316F4

// m: the pointer increment and the byte countdown of the loop are scheduled the other way round.
// 0x7100F316F4
void DestroyOptionalAssetArrayF316F4(OptionalAssetArrayF316F4* a) {
#pragma nounroll
    for (OptionalAssetRecordF316F4 *it = a->mData, *end = it + a->mCount; it != end; ++it)
        it->~OptionalAssetRecordF316F4();  // hot
    Free(a->mData);
}
