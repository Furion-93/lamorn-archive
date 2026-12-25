// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100C6AE20(CInputStream& in) __asm__("Fn_7100C6AE20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsB64E20 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob8 mUnk34;  // 0x34
    Blob8 mUnk3C;  // 0x3C
    Blob8 mUnk44;  // 0x44
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
    Blob1 mUnk66;  // 0x66
    Blob1 mUnk67;  // 0x67
    Blob1 mUnk68;  // 0x68
};

void Fn_7100B64E20(PropsB64E20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B64E20");

// 0x7100B64E20
void Fn_7100B64E20(PropsB64E20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD27CD5F7:
            Fn_ReadProperties450F94(&p->mUnk34, in, scope);
            break;
        case 0x795FED1F:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x94B290CB:
            Fn_ReadBool(&p->mUnk67, in, scope);
            break;
        case 0x0A6E61DB:
            p->mUnk60 = Fn_7100C6AE20(in);
            break;
        case 0xC42250A0:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x2D6188F5:
            Fn_ReadProperties450F94(&p->mUnk3C, in, scope);
            break;
        case 0xA836C9A1:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xD1D2F075:
            Fn_ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x5FD7DD5A:
            Fn_ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x98ACE151:
            Fn_ReadProperties450F94(&p->mUnk44, in, scope);
            break;
        case 0xF8E362BF:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xF18CA052:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xCEA4CF72:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x5B658F75:
            Fn_ReadBool(&p->mUnk66, in, scope);
            break;
        case 0x826E4457:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
