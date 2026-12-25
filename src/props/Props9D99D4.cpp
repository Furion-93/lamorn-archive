// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct Props9D99D4 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob48 mUnk10;  // 0x10
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
    Blob1 mUnk5A;  // 0x5A
    Blob1 mUnk5B;  // 0x5B
};

void Fn_71009D99D4(Props9D99D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D99D4");

// 0x71009D99D4
void Fn_71009D99D4(Props9D99D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBB22A262:
            Fn_ReadBool(&p->mUnk58, in, scope);
            break;
        case 0x5B91A51B:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xB14D5EA2:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0x04AD2672:
            Fn_ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xCE1465C5:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x20AC31E1:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x26D2D5E4:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0xA1A1889D:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xE0950A7D:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0xFB3BD552:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x70254718:
            Fn_ReadBool(&p->mUnk59, in, scope);
            break;
        case 0x0C735DF4:
            Fn_ReadBool(&p->mUnk5B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
