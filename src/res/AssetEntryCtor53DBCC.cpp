// Constructor of an asset entry: engine vtable (GOT entry 0x7101823BD8, +0x10), a copy of the asset
// reference (0x08), a 16-byte key (0x18) and a 16-bit value (0x28); the second argument is not used.
// Names are guesses.
#include "game/AssetRef.h"

extern ENGINE_API const void* const vt_AssetRequest[] __asm__("gAssetEntryVt53DBCC");  // GOT entry 0x7101823BD8

struct Key53DBCC {
    u64 lo, hi;
};

struct AssetEntry53DBCC {
    const void* mVtbl;  // 0x00
    AssetRef mRef;      // 0x08
    Key53DBCC mKey;     // 0x18
    u16 mValue;         // 0x28

    AssetEntry53DBCC(void* unused, const AssetRef& ref, const Key53DBCC& key, u64 value);  // 0x710053DBCC
};

// 0x710053DBCC
AssetEntry53DBCC::AssetEntry53DBCC(void* unused, const AssetRef& ref, const Key53DBCC& key, u64 value)
    : mVtbl(&vt_AssetRequest[2]), mRef(ref), mKey(key), mValue((u16)value) {}
