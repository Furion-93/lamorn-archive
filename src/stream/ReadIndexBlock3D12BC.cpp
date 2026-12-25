// Reads a small block: a header of four bytes (count, a byte, flags, data offset), count bytes, then
// either one u32 (single) or count u32. Names are guesses.
#include "game/InputStream.h"
#include "memory/Alloc.h"

struct IndexBlock {
    u8 mCount;       // 0x00
    u8 mUnk01;       // 0x01
    u8 mSingle : 1;  // 0x02 bit 0
    u8 mFlag : 1;    // 0x02 bit 1
    u8 mKind : 3;    // 0x02 bits 2-4
    u8 mPad : 3;
    u8 mDataOffset;  // 0x03, where the u32 part starts
    u8 mBytes[];     // 0x04
};

IndexBlock* ReadIndexBlock(CInputStream& in);  // 0x71003D12BC

// 0x71003D12BC
IndexBlock* ReadIndexBlock(CInputStream& in) {
    u8 count = in.ReadByteInline();  // inline ReadByteInline
    bool single = in.ReadBoolInline();  // inline ReadBoolInline
    u64 size = single ? count + 8 : count * 5 + 4;
    IndexBlock* b = (IndexBlock*)AllocTagged(size, 0, 1, 8, "NA(0)", "uint8");
    b->mCount = count;
    b->mSingle = single;
    b->mFlag = 0;
    b->mPad = 0;
    b->mDataOffset = count + 4;
    b->mUnk01 = in.ReadByteInline();  // inline ReadByteInline
    b->mFlag = in.ReadBoolInline();  // inline ReadBoolInline
    b->mKind = in.ReadByteInline();  // inline ReadByteInline
    in.ReadBuffered(b->mBytes, b->mCount);
    in.ReadBuffered((u8*)b + b->mDataOffset, b->mSingle ? 4 : (u64)b->mCount * 4);
    return b;
}
