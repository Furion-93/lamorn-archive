// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void LoadProps800374(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props8003744LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props7FFF98 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    u8 mProps30[0xC];        // 0x30
    u8 mProps3C[0xC];        // 0x3C
    u8 mProps48[0xC];        // 0x48
    u8 mProps54[0x8];        // 0x54
    u8 mProps5C[0x8];        // 0x5C
    f32 mUnk64;              // 0x64
    f32 mUnk68;              // 0x68
    f32 mUnk6C;              // 0x6C
    f32 mUnk70;              // 0x70
    f32 mUnk74;              // 0x74
    f32 mUnk78;              // 0x78
    bool mUnk7C;             // 0x7C
    bool mUnk7D;             // 0x7D
    bool mUnk7E;             // 0x7E
    bool mUnk7F;             // 0x7F
    bool mUnk80;             // 0x80
    bool mUnk81;             // 0x81
    bool mUnk82;             // 0x82
};

void ReadProps7FFF98(Props7FFF98* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FFF98
void ReadProps7FFF98(Props7FFF98* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0F0F0A4E:
            LoadProps800374(&p->mProps3C, in, scope);
            break;
        case 0xA59BAFB6:
            LoadProps800374(&p->mProps48, in, scope);
            break;
        case 0xEFEF4B23:
            ReadProperties450F94(&p->mProps54, in, scope);
            break;
        case 0xA5B73499:
            ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x9193B19E:
            ReadProperties450F94(&p->mProps5C, in, scope);
            break;
        case 0x13D9FF61:
            ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xDBD6A815:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x5EB45C02:
            ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xC0DA47BB:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x3723BADD:
            LoadProps800374(&p->mProps30, in, scope);
            break;
        case 0xD7272D18:
            ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xBD0524B0:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x7019AFD6:
            ReadBool(&p->mUnk81, in, scope);
            break;
        case 0xDA397A04:
            ReadBool(&p->mUnk82, in, scope);
            break;
        case 0x846098CD:
            ReadBool(&p->mUnk80, in, scope);
            break;
        case 0x42644486:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0xB8088ACD:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xC08C9C63:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xCDDE3E4A:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xD7E866AF:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
