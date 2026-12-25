#pragma once
// LSB-first bit reader over a byte buffer, refilled 8 bytes at a time. Seen in the animation channel
// decoders around 0x7100E50520; names are guesses.
#include "types.h"

struct BitReader;
void BitReaderRefill(BitReader* r) __asm__("Fn_71008A6DEC");  // 0x71008A6DEC

struct BitReader {
    u8* mData;   // 0x00
    u64 mBits;   // 0x08, bits not consumed yet
    s32 mCount;  // 0x10, number of valid bits in mBits
    u32 mPos;    // 0x14, byte position of the next refill
    u32 unk18;
    u32 mSize;   // 0x1C

    // the low n bits of the result are the next n bits of the stream
    u64 Read(s32 n) {
        s32 count = mCount;
        u64 value = mBits;
        u64 rest;
        s32 shift;
        if (count < n) {
            u32 pos = mPos;  // cold
            if (mSize < pos + 8) {  // cold
                BitReaderRefill(this);  // cold
                count = mCount;         // cold
                pos = mPos;             // cold
            }
            u64 word = *(u64*)(mData + pos);  // cold
            mPos = pos + 8;  // cold
            value = word << count | value;  // cold
            rest = word;  // cold
            shift = n - count;  // cold
            count += 64;  // cold
        } else {
            rest = value;
            shift = n;
        }
        mBits = rest >> shift;
        mCount = count - n;
        return value;
    }
};
