#pragma once
// The parameters that the shaders get for a draw. They come in blocks, one for the material, one for the instance and
// so on; a DrawParams collects the blocks of one draw, and which ids they have together. Names are guesses.
#include "types.h"

struct ShaderParam;

// what every block starts with. Which ids it has is a mask of 128 bits
struct ParamBlock {
    virtual void Destroy();
    virtual void Delete();
    virtual bool IsReady();         // +0x10
    virtual void V18();
    virtual ShaderParam* Find(u32 id);  // +0x20, null: not in this block

    u64 mIds[2];   // 0x08
    u32 mOptions;  // 0x18, bits that select the variant of the shader
    u32 mShader;   // 0x1C, the slot of the shader's type, kAnyShader: the block does not say
};
SIZE_ASSERT(ParamBlock, 0x20);

struct DrawParams {
    enum : u32 { kAnyShader = 0xFFFFFFFE };
    struct Ids {
        u64 mWords[2];
    };

    [[gnu::always_inline]] void Add(const ParamBlock* block) {
        if (mShader == kAnyShader)
            mShader = block->mShader;
        mIds.mWords[0] |= block->mIds[0];
        mIds.mWords[1] |= block->mIds[1];
        mOptions |= block->mOptions;
        u16 at = mCount;
        mIdsOfBlocks[at].mWords[0] = block->mIds[0];
        mIdsOfBlocks[at].mWords[1] = block->mIds[1];
        mCount = at + 1;
        mBlocks[at] = block;
    }

    u32 mShader;                    // 0x000
    Ids mIds;                       // 0x008, of all blocks
    u32 mOptions;                   // 0x018, of all blocks
    u16 mCount;                     // 0x01C
    u16 mCountAtEnd;                // 0x01E, more blocks, at the end of the arrays
    Ids mIdsOfBlocks[20];           // 0x020
    const ParamBlock* mBlocks[20];  // 0x160
};
OFFSET_ASSERT(DrawParams, mBlocks, 0x160);
SIZE_ASSERT(DrawParams, 0x200);
