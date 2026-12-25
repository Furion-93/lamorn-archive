// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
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
struct Blob20 {
    u8 mData[20];
};

struct PropsBE3DBC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob20 mUnk18;  // 0x18
    Blob20 mUnk2C;  // 0x2C
    Blob16 mUnk40;  // 0x40
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
    Blob1 mUnk5A;  // 0x5A
    Blob1 mUnk5B;  // 0x5B
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
};

void ReadPropsBE3DBC(PropsBE3DBC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BE3DBC
void ReadPropsBE3DBC(PropsBE3DBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE267B2C0:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x42FA8C55:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x0DB89F72:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xB01C6488:
            Fn_ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xC190F9A3:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x04548A84:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xC48F170F:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x6B8D1BC7:
            Fn_ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0x030F70CB:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0xA3804C06:
            Fn_ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xED63886A:
            Fn_ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0xE864252D:
            Fn_ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xE614B1A0:
            Fn_ReadBool(&p->mUnk5E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
