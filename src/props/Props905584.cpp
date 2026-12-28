// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props905584 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

void ReadProps905584(Props905584* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100905584
void ReadProps905584(Props905584* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1AA0F2E0:
            ReadLongValue(&p->mUnk1C, in, scope);
            break;
        case 0x56CE0FDB:
            ReadLongValue(&p->mUnk34, in, scope);
            break;
        case 0x4D3F160E:
            ReadLongValue(&p->mUnk24, in, scope);
            break;
        case 0x7196D887:
            ReadLongValue(&p->mUnk14, in, scope);
            break;
        case 0xE8364C0C:
            ReadLongValue(&p->mUnk2C, in, scope);
            break;
        case 0x41913F3A:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        case 0x4F6BACC0:
            ReadLongValue(&p->mUnk00, in, scope);
            break;
        case 0x565BD39D:
            ReadLongValue(&p->mUnk04, in, scope);
            break;
        case 0x46ECA415:
            ReadLongValue(&p->mUnk28, in, scope);
            break;
        case 0x6061964A:
            ReadLongValue(&p->mUnk38, in, scope);
            break;
        case 0x642901FB:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0x06C61318:
            ReadLongValue(&p->mUnk30, in, scope);
            break;
        case 0xD3BE5B38:
            ReadLongValue(&p->mUnk3C, in, scope);
            break;
        case 0x221444DA:
            ReadLongValue(&p->mUnk18, in, scope);
            break;
        case 0x059B3991:
            ReadLongValue(&p->mUnk40, in, scope);
            break;
        case 0x89E8EC98:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        case 0xB5E32851:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
