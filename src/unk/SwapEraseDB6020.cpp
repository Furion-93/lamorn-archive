// Erases an element from an index list by moving the last one into its place, then lowers one of two
// counters picked by a flag. Names are guesses.
#include "types.h"

struct IndexList {
    s32 mCount;               // 0x000
    u8 mFlag;                 // 0x004
    s32 mCountA;              // 0x008
    u8 _00C[0x210 - 0xC];
    s32 mCountB;              // 0x210
    u8 _214[0x220 - 0x214];
    u32* mData;               // 0x220

    void Erase(u32* const* it) __asm__("_ZN15IndexListDB60205EraseEPKPj");  // 0x7100DB6020
};

// 0x7100DB6020
void IndexList::Erase(u32* const* it) {
    u32* end = mData + mCount;
    u32* pos = *it;
    if (pos == end)
        return;
    if (pos + 1 != end)
        *pos = mData[(s32)((u32)mCount - 1)];
    --mCount;
    --(mFlag ? mCountB : mCountA);
}

// --- the same for pointer-sized elements
struct PtrListD690 {
    s32 mCount;    // 0x00
    u8 mFlag;      // 0x04
    s32 mCountA;   // 0x08
    u8 _0C[0x60 - 0xC];
    s32 mCountB;   // 0x60
    u8 _64[0x70 - 0x64];
    u64* mData;    // 0x70

    void Erase(u64* const* it);  // 0x710125D690
};

// 0x710125D690
void PtrListD690::Erase(u64* const* it) {
    u64* end = mData + mCount;
    u64* pos = *it;
    if (pos == end)
        return;
    if (pos + 1 != end)
        *pos = mData[(s32)((u32)mCount - 1)];
    --mCount;
    --(mFlag ? mCountB : mCountA);
}
