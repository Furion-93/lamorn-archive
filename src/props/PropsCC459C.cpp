// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct PropsCC459C {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
    Blob1 mUnk7A;  // 0x7A
    Blob1 mUnk7B;  // 0x7B
    Blob1 mUnk7C;  // 0x7C
    Blob1 mUnk7D;  // 0x7D
    Blob1 mUnk7E;  // 0x7E
    Blob1 mUnk7F;  // 0x7F
};

void Fn_7100CC459C(PropsCC459C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC459C");

// 0x7100CC459C
void Fn_7100CC459C(PropsCC459C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE38162EC:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x1FE6922E:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0xB4B42964:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x64D128A6:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xEC737C7B:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x3023B1C4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x57B67A88:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0xD634CA8A:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xD9867F15:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x028DE466:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xF9526F4C:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xD60E997D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x4DBBD366:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x55053248:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xE1D442E3:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x166CCD76:
            Fn_ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x5C8C9F8E:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x639F47BA:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x815D288F:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xBFEE5768:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xEA8F760C:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x0418CDBA:
            Fn_ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xF804A254:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0x85E3C846:
            Fn_ReadBool(&p->mUnk7B, in, scope);
            break;
        case 0x82170DE7:
            Fn_ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0x2CCCAF1E:
            Fn_ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xDCBCEBC3:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x4DB2328A:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x4F2951A4:
            Fn_ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xEBAD56DB:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
