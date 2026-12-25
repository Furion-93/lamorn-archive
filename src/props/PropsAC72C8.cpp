// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_7100AC76E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC76E0");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAC72C8 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob32 mUnk88;  // 0x88
    Blob20 mUnkA8;  // 0xA8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob1 mUnk108;  // 0x108
    Blob1 mUnk109;  // 0x109
    Blob1 mUnk10A;  // 0x10A
    Blob1 mUnk10B;  // 0x10B
};

void Fn_7100AC72C8(PropsAC72C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC72C8");

// 0x7100AC72C8
void Fn_7100AC72C8(PropsAC72C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF3078AB0:
            Fn_71005BA474(&p->mUnk08, in, scope);
            break;
        case 0xC03B5201:
            Fn_ReadBool(&p->mUnk10B, in, scope);
            break;
        case 0x719BC1A2:
            Fn_7100AC76E0(&p->mUnk88, in, scope);
            break;
        case 0xB5ED6513:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0xA739B804:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0xC3DAE697:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x2C85F81C:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xA3946F4D:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0xACF40997:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0xF70592B7:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0xB3B1F7C4:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0xC20B9460:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x75276150:
            Fn_ReadBool(&p->mUnk10A, in, scope);
            break;
        case 0x44266D32:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0xEAB32E36:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x70E85992:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0xA6BD3D55:
            Fn_ReadBool(&p->mUnk109, in, scope);
            break;
        case 0xEE83B38B:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x355468EE:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0x5CB75C5E:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0xA9B9CB0D:
            Fn_ReadBool(&p->mUnk108, in, scope);
            break;
        case 0xB0B8B24F:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x71930452:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0xE0CAE6FE:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0xA6B4ECD4:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xEE4B99B8:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
