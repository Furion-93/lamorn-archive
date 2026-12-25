// Maps a 16-byte id through the remap table of an asset (entries of two {id, replacement} pairs that
// are stored crosswise); kNullGuid when the asset is not set or the id is not in the table. Names are guesses.
#include "game/AssetRef.h"
#include "world/GuidHandleMap.h"

struct GuidRemapEntry233520 {
    GuidKey mKeyA;    // 0x00
    GuidKey mValueB;  // 0x10
    GuidKey mKeyB;    // 0x20
    GuidKey mValueA;  // 0x30
    u8 unk40[0xC];
} __attribute__((packed, aligned(4)));

struct GuidRemapData233520 {
    u8 unk000[0x108];
    s32 mCount;                     // 0x108
    GuidRemapEntry233520* mEntries;  // 0x110
};

struct AssetData233520 {
    u64 mUnk00;
    GuidRemapData233520* mData;  // 0x08
};

struct LoadedAsset233520 {
    LoadedAsset233520(const AssetRef& ref) : mRef(ref) { mData = ((AssetData233520*)mRef.Get())->mData; }
    AssetRef mRef;
    GuidRemapData233520* mData;  // 0x10
};

struct GuidRemap233520 {
    AssetRef mAsset;  // 0x00
    u8 mSet;          // 0x10

    GuidKey Remap(const GuidKey& key) const;  // 0x7100233520
};

// M: the original keeps a second pointer into the entry for the loop and shares the not-found exit
// 0x7100233520
GuidKey GuidRemap233520::Remap(const GuidKey& key) const {  // hot
    if (!mSet)
        return kNullGuid;  // cold
    LoadedAsset233520 asset(mAsset);
    GuidRemapData233520* data = asset.mData;
    for (GuidRemapEntry233520 *it = data->mEntries, *end = it + data->mCount; it != end; ++it) {
        if (it->mKeyA.lo == key.lo) {
            if (it->mKeyA.hi == key.hi)  // warm 300
                return it->mValueA;  // warm 300
        }
        if (it->mKeyB.lo == key.lo) {
            if (it->mKeyB.hi == key.hi)  // warm 300
                return it->mValueB;  // warm 300
        }
    }
    return kNullGuid;
}
