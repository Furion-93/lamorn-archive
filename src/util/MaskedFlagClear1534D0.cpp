// Records keyed by (id, kind, 256-bit mask) with per-record flag bits: clear one flag bit on every
// matching record and merge the mask into the table's union when the bit was set. Names are guesses.
#include "types.h"

struct Bits256 {
    u32 mWords[8];

    void Or(const Bits256& other);  // 0x710071C460
};

struct MaskedRecord {
    u32 mId;
    u8 mUnk04[0x15 - 0x04];
    u8 mFlags;  // 0x15
    u8 mUnk16;
    u8 mKind;   // 0x17
    Bits256 mMask;  // 0x18
    u8 mUnk38[0x60 - 0x38];
};

struct MaskedRecordTable {
    void ClearFlag(u32 id, u32 kind, const Bits256* mask, s32 bit)
        __asm__("_ZN23MaskedRecordTable1534D09ClearFlagEjjPK7Bits256i");  // 0x71001534D0

    s32 mCount;
    MaskedRecord* mData;  // 0x08
    u8 mUnk10[0x30 - 0x10];
    Bits256 mUnion;  // 0x30
};

// m: register numbering of the loop counter, the frame teardown is placed after the cold call
// 0x71001534D0
void MaskedRecordTable::ClearFlag(u32 id, u32 kind, const Bits256* mask, s32 bit) {  // hot 100000
    u32 flag = 1u << bit;
#pragma nounroll
    for (MaskedRecord *it = mData, *end = mData + mCount; it != end; ++it) {
        if ((it->mKind == kind) & (it->mId == id)) {
            if (it->mMask.mWords[0] != mask->mWords[0] || it->mMask.mWords[1] != mask->mWords[1] ||  // warm 500
                it->mMask.mWords[2] != mask->mWords[2] || it->mMask.mWords[3] != mask->mWords[3] ||  // warm 500
                it->mMask.mWords[4] != mask->mWords[4] || it->mMask.mWords[5] != mask->mWords[5] ||  // warm 500
                it->mMask.mWords[6] != mask->mWords[6] || it->mMask.mWords[7] != mask->mWords[7])  // warm 500
                continue;  // warm 500
            u8 f = it->mFlags;  // warm 500
            it->mFlags = f & ~flag;  // warm 500
            if (f & flag)  // warm 500
                mUnion.Or(*mask);  // cold
        }
    }
}
