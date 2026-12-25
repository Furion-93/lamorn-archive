// An object with fifteen inline-storage buffers at 0x50 (callers 0x71005DE884, 0x71005DFFD4, 0x710076D4E0). Names are guesses.
#include "util/InlineBuffer.h"

struct InlineBufferSet {
    ~InlineBufferSet();  // 0x71005E00FC

    u8 unk00[0x50];
    InlineBuffer30 mBuffer50;  // 0x50
    InlineBuffer30 mBuffer80;  // 0x80
    InlineBuffer30 mBufferB0;  // 0xB0
    InlineBuffer30 mBufferE0;  // 0xE0
    InlineBuffer30 mBuffer110;  // 0x110
    InlineBuffer30 mBuffer140;  // 0x140
    InlineBuffer30 mBuffer170;  // 0x170
    InlineBuffer30 mBuffer1A0;  // 0x1A0
    InlineBuffer30 mBuffer1D0;  // 0x1D0
    InlineBuffer30 mBuffer200;  // 0x200
    InlineBuffer30 mBuffer230;  // 0x230
    InlineBuffer30 mBuffer260;  // 0x260
    InlineBuffer30 mBuffer290;  // 0x290
    InlineBuffer30 mBuffer2C0;  // 0x2C0
    InlineBuffer30 mBuffer2F0;  // 0x2F0
};

// 0x71005E00FC
InlineBufferSet::~InlineBufferSet() {}
