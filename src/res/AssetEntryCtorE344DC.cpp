// Constructor of an asset entry with eleven floats (0x18..0x40) and a counted list of 16-byte items
// (0x44, items from 0x48): engine vtable (GOT entry 0x7101823BD8, +0x10), a copy of the asset
// reference (0x08); the second argument is not used. Names are guesses.
// Status M: equiv EQUAL (100 %); the item copy loop and the float stores are laid out differently.
#include "game/AssetRef.h"

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8

struct Item {
    u32 v[4];
};

struct ItemList {
    s32 mCount;      // 0x00
    Item mItems[1];  // 0x04, mCount of them
};

struct AssetEntryE344DC {
    const void* mVtbl;  // 0x00
    AssetRef mRef;      // 0x08
    f32 mValues[11];    // 0x18
    s32 mCount;         // 0x44
    Item mItems[1];     // 0x48

    AssetEntryE344DC(void* unused, const AssetRef& ref, const ItemList* items, f32 a, f32 b, f32 c,
                     f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k)
        __asm__("_ZN16AssetEntryE344DCC2EPvRK8AssetRefPK14ItemListE344DCfffffffffff");  // 0x7100E344DC
};

// 0x7100E344DC
AssetEntryE344DC::AssetEntryE344DC(void* unused, const AssetRef& ref, const ItemList* items, f32 a,
                                   f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k)
    : mVtbl(&vt_AssetRequest[2]), mRef(ref), mValues{a, b, c, d, e, f, g, h, i, j, k} {
    mCount = items->mCount;
    for (s32 n = 0; n < mCount; n++)
        mItems[n] = items->mItems[n];
}
