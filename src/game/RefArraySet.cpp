// Six (buffer, array of shared references) blocks (caller 0x71004E1664). Names are guesses.
#include "util/InlineBuffer.h"
#include "util/SharedPtr.h"

struct RefArrayElem {
    u8 unk00[0x10];
    TSharedPtr<void> mRef;  // 0x10
    u8 unk20[0x10];
};

struct RefArrayBlock {
    HeapBuffer mBuffer;                 // 0x00
    DestroyArray<RefArrayElem> mElems;  // 0x08
    u64 unk18[2];
};

struct RefArraySet {
    ~RefArraySet();  // 0x71004E35EC

    u64 unk00;
    RefArrayBlock mBlocks0;  // 0x08
    RefArrayBlock mBlocks1;  // 0x30
    RefArrayBlock mBlocks2;  // 0x58
    RefArrayBlock mBlocks3;  // 0x80
    RefArrayBlock mBlocks4;  // 0xA8
    RefArrayBlock mBlocks5;  // 0xD0
};

// 0x71004E35EC
RefArraySet::~RefArraySet() {}
