// Fixed-layout record: six words, up to three (byte, word, word) entries, twelve words (callers
// 0x7100326590, 0x710036BA80, 0x7100E3D8A0). Names are guesses.
#include "game/InputStream.h"

struct Record0036DE54 {
    struct Entry {
        u8 mUnk00;
        u32 mUnk04;
        u32 mUnk08;
    };
    u32 mUnk00[6];      // 0x00
    s32 mCount;         // 0x18
    Entry mEntries[3];  // 0x1C
    u32 mUnk40[12];     // 0x40
};

void ReadRecord0036DE54(Record0036DE54* out, CInputStream& in);  // 0x710036DE54

// 0x710036DE54
void ReadRecord0036DE54(Record0036DE54* out, CInputStream& in) {
    out->mUnk00[0] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk00[1] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk00[2] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk00[3] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk00[4] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk00[5] = in.ReadLongInline();  // inline ReadLongInline
    out->mCount = in.ReadLongInline();  // inline ReadLongInline
#pragma nounroll
    for (s64 i = 0; i < out->mCount; i++) {
        Record0036DE54::Entry e;
        e.mUnk00 = in.ReadByteInline();  // inline ReadByteInline
        e.mUnk04 = in.ReadLongInline();  // inline ReadLongInline
        e.mUnk08 = in.ReadLongInline();  // inline ReadLongInline
        out->mEntries[i] = e;
    }
    out->mUnk40[0] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[1] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[2] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[3] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[4] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[5] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[6] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[7] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[8] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[9] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[10] = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk40[11] = in.ReadLongInline();  // inline ReadLongInline
}
