// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props8ADCA4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob48 mUnk20;  // 0x20
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
    Blob1 mUnk5F;  // 0x5F
    Blob1 mUnk60;  // 0x60
};

void Fn_71008ADCA4(Props8ADCA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008ADCA4");

// 0x71008ADCA4
void Fn_71008ADCA4(Props8ADCA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA05BE221:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x090CBE2F:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x9C3DB511:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x26B1B0CC:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0x5F3C20FD:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0xC356F3D8:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x9B2AE5B1:
            Fn_ReadBool(&p->mUnk5F, in, scope);
            break;
        case 0x748997B2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x77A2224F:
            Fn_ReadBool(&p->mUnk5E, in, scope);
            break;
        case 0x27F10CCA:
            Fn_ReadBool(&p->mUnk5D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
