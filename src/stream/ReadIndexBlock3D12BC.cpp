// Reads a block of an animation (Fn_71003CEA3C, by way of Fn_71003D0DD0): a byte for each of its elements and a number
// with 32 bits, either one for each of them or one for all. It is kept in one piece of memory. Names are guesses.
#include "game/InputStream.h"
#include "memory/Alloc.h"

struct IndexBlock {
    static constexpr u32 kHeaderSize = 4;

    u32 GetNumberCount() const { return mOneForAll ? 1 : mCount; }

    u8 mCount;           // 0x00
    u8 mUnk01;           // 0x01
    u8 mOneForAll : 1;   // 0x02
    u8 mUnk02_1 : 1;
    u8 mKind : 3;
    u8 mUnk02_5 : 3;
    u8 mNumbersOffset;   // 0x03, from the start of the block
    u8 mBytes[];         // 0x04
};

IndexBlock* ReadIndexBlock(CInputStream& in);  // 0x71003D12BC

// 0x71003D12BC
IndexBlock* ReadIndexBlock(CInputStream& in) {
    u8 count = in.ReadByteInline();  // inline ReadByteInline
    bool oneForAll = in.ReadBoolInline();  // inline ReadBoolInline
    u64 size = oneForAll ? count + 8 : count * 5 + 4;  // with 4 bytes for the header
    IndexBlock* block = (IndexBlock*)AllocTagged(size, 0, 1, 8, "NA(0)", "uint8");
    block->mCount = count;
    block->mOneForAll = oneForAll;
    block->mUnk02_1 = 0;
    block->mUnk02_5 = 0;
    block->mNumbersOffset = count + IndexBlock::kHeaderSize;
    block->mUnk01 = in.ReadByteInline();  // inline ReadByteInline
    block->mUnk02_1 = in.ReadBoolInline();  // inline ReadBoolInline
    block->mKind = in.ReadByteInline();  // inline ReadByteInline
    in.ReadBuffered(block->mBytes, block->mCount);
    in.ReadBuffered((u8*)block + block->mNumbersOffset, (u64)block->GetNumberCount() * sizeof(u32));
    return block;
}
