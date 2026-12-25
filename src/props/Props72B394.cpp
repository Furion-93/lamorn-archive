// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 Fn_710072B8C0(CInputStream& in) __asm__("Fn_710072B8C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5E5040(CInputStream& in) __asm__("_Z14ReadEnum5E5040R12CInputStream");
u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob128 {
    u8 mData[128];
};

struct Props72B394 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob128 mUnk18;  // 0x18
    Blob4 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob1 mUnkB4;  // 0xB4
    Blob1 mUnkB5;  // 0xB5
    Blob1 mUnkB6;  // 0xB6
    Blob1 mUnkB7;  // 0xB7
    Blob1 mUnkB8;  // 0xB8
    Blob1 mUnkB9;  // 0xB9
    Blob1 mUnkBA;  // 0xBA
    Blob1 mUnkBB;  // 0xBB
    Blob1 mUnkBC;  // 0xBC
};

void Fn_710072B394(Props72B394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B394");

// 0x710072B394
void Fn_710072B394(Props72B394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7B7CA3F0:
            Fn_ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x8D5D9830:
            Fn_ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0xE237769A:
            Fn_ReadBool(&p->mUnkBA, in, scope);
            break;
        case 0x57541D0D:
            p->mUnk9C = Fn_ReadEnum6DD4E0(in);
            break;
        case 0xBBA004A2:
            Fn_ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0x1F1346C6:
            Fn_710072B720(&p->mUnk08, in, scope);
            break;
        case 0xED962BF9:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x40169459:
            Fn_71005BA474(&p->mUnk18, in, scope);
            break;
        case 0xF38EC328:
            Fn_ReadBool(&p->mUnkBB, in, scope);
            break;
        case 0x74E9ECCD:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x8DF452E9:
            Fn_ReadBool(&p->mUnkBC, in, scope);
            break;
        case 0xD90B1717:
            Fn_ReadBool(&p->mUnkB9, in, scope);
            break;
        case 0x6DF3561C:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xA4B88473:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x10BF4DE3:
            p->mUnkA0 = Fn_ReadEnum5E5040(in);
            break;
        case 0xA056F106:
            Fn_ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xA4755CF9:
            p->mUnkA4 = Fn_710072B8C0(in);
            break;
        case 0xAAB29860:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
