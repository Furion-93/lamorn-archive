// Fixed-layout record: nine words and two flags; when the range at 0x14..0x20 is unset it is derived
// from the first words (caller 0x71003E8C5C). Names are guesses.
#include "game/InputStream.h"

struct Record003EA1A8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    bool mUnk24;  // 0x24
    bool mUnk25;  // 0x25
    bool mHasRange;  // 0x26
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in);  // 0x71003EA1A8

// 0x71003EA1A8
void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in) {
    out->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk08 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk14 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk18 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk1C = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk20 = in.ReadLongInline();  // inline ReadLongInline
    out->mUnk24 = in.ReadBoolInline();  // inline ReadBoolInline
    out->mUnk25 = in.ReadBoolInline();  // inline ReadBoolInline
    out->mUnk28 = 0;
    out->mUnk2C = 0;
    if (out->mUnk20 != 0) {
        out->mHasRange = true;
    } else {
        out->mHasRange = out->mUnk1C != 0;
        if (out->mUnk1C == 0) {
            out->mUnk14 = 0;
            out->mUnk18 = out->mUnk0C;
            out->mUnk1C = out->mUnk04 - 1;
            out->mUnk20 = out->mUnk10;
        }
    }
}
