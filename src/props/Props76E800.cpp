// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob128 {
    u8 mData[128];
};

struct Props76E800 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob128 mUnk18;  // 0x18
    Blob12 mUnk98;  // 0x98
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob1 mUnkB4;  // 0xB4
    Blob1 mUnkB5;  // 0xB5
    Blob1 mUnkB6;  // 0xB6
    Blob1 mUnkB7;  // 0xB7
    Blob1 mUnkB8;  // 0xB8
};

void Fn_710076E800(Props76E800* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076E800");

// 0x710076E800
void Fn_710076E800(Props76E800* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE6001CA5:
            Fn_71005BA474(&p->mUnk18, in, scope);
            break;
        case 0x43C69B2C:
            Fn_710076EAF0(&p->mUnk08, in, scope);
            break;
        case 0xA10923EA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0xE9BFD1AA:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xE1EE7ED4:
            Fn_ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x52D4BD4D:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0xC3AA8CA6:
            Fn_ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0x6DAF040B:
            Fn_ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0xB8EC8C21:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xBE5576A5:
            Fn_ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x99CA8667:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x645100B6:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
