// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumMap7B0090(CInputStream& in) __asm__("_Z17ReadEnumMap7B0090R12CInputStream");

struct Props7AFFB8 {
    u8 _00[0x8];
    u32 mSlot;                 // 0x08
    bool mActivateTextOnLine;  // 0x0C
    bool mUnk0D;               // 0x0D
};

void ReadProps7AFFB8(Props7AFFB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFFB8");

// 0x71007AFFB8
void ReadProps7AFFB8(Props7AFFB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x94120DF6:  // SubtitleSequencer.Slot
            p->mSlot = ReadEnumMap7B0090(in);  // count 8000
            break;  // count 8000
        case 0x77BD75D1:  // SubtitleSequencer.ActivateTextOnLine
            ReadBool(&p->mActivateTextOnLine, in, scope);  // count 100
            break;  // count 100
        case 0xA488D6E3:
            ReadBool(&p->mUnk0D, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
