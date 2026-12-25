// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props7FBC18 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob24 mUnk30;  // 0x30
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    bool mUnk70;  // 0x70
    bool mUnk71;  // 0x71
    Blob1 mUnk72;  // 0x72
    bool mUnk73;  // 0x73
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
    Blob1 mUnk77;  // 0x77
    Blob1 mUnk78;  // 0x78
};

void ReadProps7FBC18(Props7FBC18* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FBC18
void ReadProps7FBC18(Props7FBC18* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x456A2877:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xA1F7ADE2:
            p->mUnk58 = ReadLongHot(in);
            break;
        case 0xF9ED631D:
            p->mUnk4C = ReadLongHot(in);
            break;
        case 0x9F234B48:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x3C35C407:
            p->mUnk54 = ReadLongHot(in);
            break;
        case 0xEDDC9864:
            p->mUnk70 = ReadBoolHot(in);
            break;
        case 0x070A7C33:
            p->mUnk50 = ReadLongHot(in);
            break;
        case 0x8C05F868:
            p->mUnk71 = ReadBoolHot(in);
            break;
        case 0x9F3898CE:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0xE1090677:
            Fn_ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x8A83E58F:
            p->mUnk73 = ReadBoolHot(in);
            break;
        case 0x709F219C:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xB509560C:
            Fn_ReadBool(&p->mUnk77, in, scope);
            break;
        case 0xFA5E3CCD:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x0A23A8BB:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0x661AE8CA:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xD232FAC9:
            p->mUnk48 = Fn_ReadEnum6DD4E0(in);
            break;
        case 0x3E0F954B:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xEED9EB4F:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x9BA3B8A7:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xCBF6D932:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xDD8A9AE5:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
