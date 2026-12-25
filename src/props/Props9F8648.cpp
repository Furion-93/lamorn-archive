// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71009F88C0(CInputStream& in) __asm__("Fn_71009F88C0");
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
struct Blob48 {
    u8 mData[48];
};

struct Props9F8648 {
    Blob12 mUnk00;  // 0x00
    u8 mPadUnk0C[0x4];
    Blob48 mUnk10;  // 0x10
    Blob48 mUnk40;  // 0x40
    Blob48 mUnk70;  // 0x70
    u32 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob1 mUnkB0;  // 0xB0
    Blob1 mUnkB1;  // 0xB1
    Blob1 mUnkB2;  // 0xB2
    Blob1 mUnkB3;  // 0xB3
    Blob1 mUnkB4;  // 0xB4
};

void ReadProps9F8648(Props9F8648* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009F8648
void ReadProps9F8648(Props9F8648* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7DE2A707:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x93DD4E77:
            Fn_71001E2C20(&p->mUnk40, in, scope);
            break;
        case 0x401D5CC2:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x21FDF2C6:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0xB0254949:
            p->mUnkA0 = Fn_71009F88C0(in);
            break;
        case 0x40D0BFB9:
            Fn_ReadBool(&p->mUnkB2, in, scope);
            break;
        case 0x2974721B:
            Fn_71001E2C20(&p->mUnk70, in, scope);
            break;
        case 0xFC2206AC:
            Fn_ReadBool(&p->mUnkB1, in, scope);
            break;
        case 0x8FFE2DEB:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x5847DFA4:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xBA25C4A9:
            Fn_ReadBool(&p->mUnkB3, in, scope);
            break;
        case 0xC9869E67:
            Fn_ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x84021A27:
            Fn_ReadBool(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
