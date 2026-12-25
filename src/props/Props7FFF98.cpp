// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_Props800374_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props8003744LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob24 {
    u8 mData[24];
};

struct Props7FFF98 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob12 mUnk30;  // 0x30
    Blob12 mUnk3C;  // 0x3C
    Blob12 mUnk48;  // 0x48
    Blob8 mUnk54;  // 0x54
    Blob8 mUnk5C;  // 0x5C
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob1 mUnk7C;  // 0x7C
    Blob1 mUnk7D;  // 0x7D
    Blob1 mUnk7E;  // 0x7E
    Blob1 mUnk7F;  // 0x7F
    Blob1 mUnk80;  // 0x80
    Blob1 mUnk81;  // 0x81
    Blob1 mUnk82;  // 0x82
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
            Fn_Props800374_Load(&p->mUnk3C, in, scope);
            break;
        case 0xA59BAFB6:
            Fn_Props800374_Load(&p->mUnk48, in, scope);
            break;
        case 0xEFEF4B23:
            Fn_ReadProperties450F94(&p->mUnk54, in, scope);
            break;
        case 0xA5B73499:
            Fn_ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x9193B19E:
            Fn_ReadProperties450F94(&p->mUnk5C, in, scope);
            break;
        case 0x13D9FF61:
            Fn_ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xDBD6A815:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x5EB45C02:
            Fn_ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xC0DA47BB:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x3723BADD:
            Fn_Props800374_Load(&p->mUnk30, in, scope);
            break;
        case 0xD7272D18:
            Fn_ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xBD0524B0:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x7019AFD6:
            Fn_ReadBool(&p->mUnk81, in, scope);
            break;
        case 0xDA397A04:
            Fn_ReadBool(&p->mUnk82, in, scope);
            break;
        case 0x846098CD:
            Fn_ReadBool(&p->mUnk80, in, scope);
            break;
        case 0x42644486:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xB8088ACD:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xC08C9C63:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xCDDE3E4A:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xD7E866AF:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
