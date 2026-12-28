// Sets or clears the flag bit of a handle in a paged table: bits 21-23 pick the page list, bits 0-5
// the page, bits 11-15 the entry and bits 6-10 the bit. Names are guesses.
#include "types.h"

struct FlagPage {
    u32 unk00;
    u32 mBits[32];  // 0x04
};

struct FlagPageLists {
    u8 unk00[0x30];
    FlagPage** mLists[8];  // 0x30
};

struct FlagTableOwner {
    u8 unk00[0x16];
    u16 mTableOffset;  // 0x16, from this object to the page lists (at +0x30 behind it)
};

bool SetHandleFlag(FlagTableOwner* o, u32 handle, bool value);  // 0x71006A4888

// 0x71006A4888
// m: register choice for the mask and the loaded word differs
bool SetHandleFlag(FlagTableOwner* o, u32 handle, bool value) {
    bool valid = (handle & 0x7FFFFFFF) != 0x7FFFFFFF;
    if (valid) {
        FlagPageLists* lists = (FlagPageLists*)((u8*)o + o->mTableOffset);
        if (FlagPage** pages = lists->mLists[(handle >> 21) & 7]) {
            u32 page = handle & 0x3F;
            u32 bit = handle >> 6;
            u32 entry = (handle >> 11) & 0x1F;
            u32* bits = &pages[page]->mBits[entry];
            u32 mask = 1u << bit;
            u32 set = (u32)value << bit;
            *bits = (*bits & ~mask) | set;
        }
    }
    return valid;
}

bool GetHandleFlag(FlagTableOwner* o, u32 handle, bool* out)
    __asm__("_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");  // 0x71005C5208

// 0x71005C5208
bool GetHandleFlag(FlagTableOwner* o, u32 handle, bool* out) {
    if (handle == 0xFFFFFFFF)
        return false;
    FlagPageLists* lists = (FlagPageLists*)((u8*)o + o->mTableOffset);
    bool value = false;
    if (FlagPage** pages = lists->mLists[(handle >> 21) & 7])
    {
        u32 page = handle & 0x3F;
        u32 bit = handle >> 6;
        u32 entry = (handle >> 11) & 0x1F;
        value = (pages[page]->mBits[entry] >> bit) & 1;
    }
    *out = value;
    return true;
}
