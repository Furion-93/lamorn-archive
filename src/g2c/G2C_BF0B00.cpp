// Fetches the data of all referenced assets that have been loaded in the meantime. Names are guesses.
#include "game/AssetRef.h"

struct AssetData {
    u8 _00[8];
    void* mData;  // 0x08
};

struct LateAsset {
    [[gnu::always_inline]] void Update() {
        if (!mWanted || mData || !mAsset.mLocked)
            return;
        AssetPayload* payload = mAsset.mObj->mPayload;
        if (payload && payload->mObject)
            mData = mAsset.Get()->mData;
    }

    AssetRef mAsset;  // 0x00
    void* mData;      // 0x10, null until the asset is there
    bool mWanted;     // 0x18
};
SIZE_ASSERT(LateAsset, 0x20);

struct EntryBF0B00 {
    u8 _00[0x58];
    LateAsset mAsset;  // 0x58
    u8 _78[0x28];
};
SIZE_ASSERT(EntryBF0B00, 0xA0);

struct ObjBF0B00 {
    u8 _000[0x1A8];
    LateAsset mFirst;       // 0x1A8
    LateAsset mSecond;      // 0x1C8
    u8 _1E8[0x220 - 0x1E8];
    s32 mNumEntries;        // 0x220
    EntryBF0B00* mEntries;  // 0x228
};
OFFSET_ASSERT(ObjBF0B00, mNumEntries, 0x220);

void UpdateLateAssets(ObjBF0B00* self) __asm__("Fn_7100BF0B00");

// 0x7100BF0B00
void UpdateLateAssets(ObjBF0B00* self) {
    self->mFirst.Update();
    self->mSecond.Update();
    for (EntryBF0B00 *entry = self->mEntries, *end = entry + self->mNumEntries; entry != end; ++entry)
        entry->mAsset.Update();
}
