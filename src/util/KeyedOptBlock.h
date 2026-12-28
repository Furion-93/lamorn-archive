#pragma once
// A block with a key that may be missing. Names are guesses.
#include "types.h"
#include "util/Bytes.h"

// {key, optional 48-byte block} element; the block is copied with a real memcpy
struct OptBlock {
    u8 mBlock[0x30];
    u8 mHasBlock;  // 0x30
    u8 pad31[7];
    OptBlock(OptBlock&& o) {
        mHasBlock = o.mHasBlock;
        if (*(volatile u8*)&o.mHasBlock)  // reloaded in the original
            CopyBytes(mBlock, o.mBlock, sizeof(mBlock));
    }
};

struct KeyedOptBlock {
    u64 mKey;
    OptBlock mOpt;  // 0x08
    KeyedOptBlock(KeyedOptBlock&& o) : mKey(o.mKey), mOpt(static_cast<OptBlock&&>(o.mOpt)) {}
};
