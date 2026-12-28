// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props969DFC {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
    u32 mUnk14;   // 0x14
    u32 mUnk18;   // 0x18
    f32 mUnk1C;   // 0x1C
    u32 mUnk20;   // 0x20
    f32 mUnk24;   // 0x24
    u32 mUnk28;   // 0x28
    u32 mUnk2C;   // 0x2C
    u32 mUnk30;   // 0x30
    bool mUnk34;  // 0x34
    bool mUnk35;  // 0x35
    bool mUnk36;  // 0x36
    bool mUnk37;  // 0x37
    bool mUnk38;  // 0x38
    bool mUnk39;  // 0x39
    bool mUnk3A;  // 0x3A
    bool mUnk3B;  // 0x3B
};

void ReadProps969DFC(Props969DFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100969DFC");

// 0x7100969DFC
void ReadProps969DFC(Props969DFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47FC4818:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0xCD9CF79B:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0xE045DD9E:
            ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xA014447B:
            ReadLongValue(&p->mUnk14, in, scope);
            break;
        case 0x77ED84A2:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x17B6B252:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xD597F898:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        case 0x686FF308:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x7707D2EE:
            ReadLongValue(&p->mUnk2C, in, scope);
            break;
        case 0x2D03D09C:
            ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x5645E18A:
            ReadLongValue(&p->mUnk28, in, scope);
            break;
        case 0xAB9FD4BF:
            ReadLongValue(&p->mUnk30, in, scope);
            break;
        case 0x0D3F736A:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        case 0x75ED5791:
            ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x19817100:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        case 0x7F27D703:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x88F45D1A:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0xEDED13D2:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x71085BC6:
            ReadLongValue(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
