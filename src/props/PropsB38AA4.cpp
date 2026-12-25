// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsB38AA4 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob24 mUnk88;  // 0x88
    Blob24 mUnkA0;  // 0xA0
    Blob48 mUnkB8;  // 0xB8
    Blob48 mUnkE8;  // 0xE8
    Blob48 mUnk118;  // 0x118
    Blob48 mUnk148;  // 0x148
    Blob48 mUnk178;  // 0x178
    Blob48 mUnk1A8;  // 0x1A8
    Blob48 mUnk1D8;  // 0x1D8
    Blob4 mUnk208;  // 0x208
    Blob4 mUnk20C;  // 0x20C
    Blob4 mUnk210;  // 0x210
    Blob4 mUnk214;  // 0x214
    Blob4 mUnk218;  // 0x218
    Blob4 mUnk21C;  // 0x21C
    Blob4 mUnk220;  // 0x220
    Blob4 mUnk224;  // 0x224
    Blob4 mUnk228;  // 0x228
    Blob4 mUnk22C;  // 0x22C
    Blob4 mUnk230;  // 0x230
    Blob4 mUnk234;  // 0x234
    Blob4 mUnk238;  // 0x238
    Blob4 mUnk23C;  // 0x23C
    Blob4 mUnk240;  // 0x240
    Blob4 mUnk244;  // 0x244
    Blob1 mUnk248;  // 0x248
};

void Fn_7100B38AA4(PropsB38AA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B38AA4");

// 0x7100B38AA4
void Fn_7100B38AA4(PropsB38AA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5B526612:
            Fn_ReadProperty(&p->mUnk214, in, scope);
            break;
        case 0xE2CCEB3C:
            Fn_ReadProperty(&p->mUnk210, in, scope);
            break;
        case 0x21BAFC1E:
            Fn_ReadProperty(&p->mUnk208, in, scope);
            break;
        case 0xD1D96206:
            Fn_ReadProperty(&p->mUnk23C, in, scope);
            break;
        case 0x7205F332:
            Fn_ReadProperty(&p->mUnk240, in, scope);
            break;
        case 0xF873F3BC:
            Fn_71001E2C20(&p->mUnk118, in, scope);
            break;
        case 0x45CE93AA:
            Fn_ReadProperty(&p->mUnk22C, in, scope);
            break;
        case 0x94A60509:
            Fn_71001E2C20(&p->mUnkB8, in, scope);
            break;
        case 0x2F75797B:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x4DF6EC74:
            Fn_ReadProperty(&p->mUnk230, in, scope);
            break;
        case 0x503532A9:
            Fn_71001E2C20(&p->mUnk1D8, in, scope);
            break;
        case 0xD480B173:
            Fn_71001E2C20(&p->mUnk1A8, in, scope);
            break;
        case 0xDDE5EEE1:
            Fn_ReadProperty(&p->mUnk224, in, scope);
            break;
        case 0xFB508B73:
            Fn_ReadProperty(&p->mUnk234, in, scope);
            break;
        case 0x00DED10B:
            Fn_71001E2C20(&p->mUnkE8, in, scope);
            break;
        case 0xBB363CA2:
            Fn_71001E2C20(&p->mUnk148, in, scope);
            break;
        case 0xCB6F2FC5:
            Fn_ReadProperty(&p->mUnk218, in, scope);
            break;
        case 0x6932B226:
            Fn_ReadProperty(&p->mUnk21C, in, scope);
            break;
        case 0x70E8CCB5:
            Fn_ReadProperty(&p->mUnk220, in, scope);
            break;
        case 0xE6B6B809:
            Fn_ReadProperty(&p->mUnk238, in, scope);
            break;
        case 0xE96D4E1D:
            Fn_ReadProperty(&p->mUnk244, in, scope);
            break;
        case 0xB5D1FE27:
            Fn_71001E2C20(&p->mUnk178, in, scope);
            break;
        case 0x43F47396:
            Fn_ReadProperty(&p->mUnk228, in, scope);
            break;
        case 0x8BE83A69:
            Fn_ReadStringRefInto3E4060(&p->mUnk88, in, scope);
            break;
        case 0x288B64C7:
            Fn_ReadStringRefInto3E4060(&p->mUnkA0, in, scope);
            break;
        case 0x4459866A:
            Fn_ReadProperty(&p->mUnk20C, in, scope);
            break;
        case 0x8A71C482:
            Fn_ReadBool(&p->mUnk248, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
