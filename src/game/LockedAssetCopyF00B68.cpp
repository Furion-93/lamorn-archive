// Copy of a record that holds a locked asset reference followed by 0x35 bytes of plain data: the
// copy takes its own lock. Names are guesses.
#include "game/AssetRef.h"

// memcpy that clang does not expand inline (the original calls it for the 0x35 bytes)
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct LockedAssetF00B68 {
    u64 mUnk00;      // 0x00
    AssetRef mRef;   // 0x08
    u64 mUnk18;      // 0x18

};

struct PlainDataF00B68 {
    u8 mBytes[0x35];
};

struct LockedAssetRecordF00B68 : LockedAssetF00B68 {
    PlainDataF00B68 mData;  // 0x20

    LockedAssetRecordF00B68(const LockedAssetRecordF00B68& o);  // 0x7100F00B68
};

// 0x7100F00B68
LockedAssetRecordF00B68::LockedAssetRecordF00B68(const LockedAssetRecordF00B68& o)
    : LockedAssetF00B68(o) {  // hot
    if (!mRef.mLocked) {
        AcquireAsset(mRef.mObj);
        mRef.mLocked = 1;
    }
    CopyBytes(&mData, &o.mData, sizeof(mData));
}
