// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710087A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};

struct PropsABCC8C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob32 mUnk38;  // 0x38
    Blob16 mUnk58;  // 0x58
    Blob32 mUnk68;  // 0x68
    Blob16 mUnk88;  // 0x88
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob1 mUnkC0;  // 0xC0
    Blob1 mUnkC1;  // 0xC1
    Blob1 mUnkC2;  // 0xC2
};

void Fn_7100ABCC8C(PropsABCC8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABCC8C");

// 0x7100ABCC8C
void Fn_7100ABCC8C(PropsABCC8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2BE56AF6:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0x82CD18B7:
            Fn_710087A570(&p->mUnk58, in, scope);
            break;
        case 0x190052AF:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x13BB7ECC:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x287F5121:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0x1752BA18:
            Fn_710087A570(&p->mUnk88, in, scope);
            break;
        case 0xC4DB84FE:
            Fn_710087A3A0(&p->mUnk08, in, scope);
            break;
        case 0xBFB531F9:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xE9B2DB30:
            Fn_ReadBool(&p->mUnkC1, in, scope);
            break;
        case 0x8AF1B75D:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x301D16C2:
            Fn_710087A3A0(&p->mUnk38, in, scope);
            break;
        case 0x82140957:
            Fn_ReadBool(&p->mUnkC2, in, scope);
            break;
        case 0x252A5437:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xA60A672E:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xB3D97B76:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0x898DC9EA:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x2D719BD3:
            Fn_710087A3A0(&p->mUnk68, in, scope);
            break;
        case 0x2E1E1BCB:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x1FA08B74:
            Fn_ReadBool(&p->mUnkC0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
