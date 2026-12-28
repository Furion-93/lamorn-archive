// How the samples of a sound file are cut into blocks, and which part of them repeats (the 'RAS3' chunk, read by
// src/props/ChunkedHeader3E8C5C.cpp). Without a range of its own everything repeats, from the first sample of the first
// block to the last one of the last block; the names of the fields are guesses from that.
#include "game/InputStream.h"

struct Record003EA1A8 {
    u32 mUnk00;            // 0x00
    u32 mBlockCount;       // 0x04
    u32 mUnk08;            // 0x08
    u32 mFirstSample;      // 0x0C, where the sound starts in the first block
    u32 mLastSample;       // 0x10, where it ends in the last one
    u32 mLoopFirstBlock;   // 0x14
    u32 mLoopFirstSample;  // 0x18
    u32 mLoopLastBlock;    // 0x1C
    u32 mLoopLastSample;   // 0x20
    bool mUnk24;           // 0x24
    bool mUnk25;           // 0x25
    bool mHasLoop;         // 0x26
    u32 mUnk28;            // 0x28
    u32 mUnk2C;            // 0x2C
};

void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in);  // 0x71003EA1A8

// 0x71003EA1A8
void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in) {
    out->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
    out->mBlockCount = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk08 = in.ReadLongInline();  // inline ReadLongInline
    out->mFirstSample = in.ReadLongInline();  // inline ReadLongInline
    out->mLastSample = in.ReadLongInline();  // inline ReadLongInline
    out->mLoopFirstBlock = in.ReadLongInline();  // inline ReadLongInline
    out->mLoopFirstSample = in.ReadLongInline();  // inline ReadLongInline
    out->mLoopLastBlock = in.ReadLongInline();  // inline ReadLongInline
    out->mLoopLastSample = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk24 = in.ReadBoolInline();  // inline ReadBoolInline
    out->mUnk25 = in.ReadBoolInline();  // inline ReadBoolInline
    out->mUnk28 = 0;
    out->mUnk2C = 0;
    if (out->mLoopLastSample != 0) {
        out->mHasLoop = true;
    } else {
        out->mHasLoop = out->mLoopLastBlock != 0;
        if (out->mLoopLastBlock == 0) {
            out->mLoopFirstBlock = 0;
            out->mLoopFirstSample = out->mFirstSample;
            out->mLoopLastBlock = out->mBlockCount - 1;
            out->mLoopLastSample = out->mLastSample;
        }
    }
}
