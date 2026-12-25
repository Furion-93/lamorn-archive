// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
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
struct Blob264 {
    u8 mData[264];
};

struct Props9637B0 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob264 mUnk18;  // 0x18
    Blob20 mUnk120;  // 0x120
    Blob20 mUnk134;  // 0x134
    Blob32 mUnk148;  // 0x148
    Blob32 mUnk168;  // 0x168
    Blob20 mUnk188;  // 0x188
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob4 mUnk1AC;  // 0x1AC
    Blob4 mUnk1B0;  // 0x1B0
    Blob4 mUnk1B4;  // 0x1B4
    Blob1 mUnk1B8;  // 0x1B8
    Blob1 mUnk1B9;  // 0x1B9
    Blob1 mUnk1BA;  // 0x1BA
    Blob1 mUnk1BB;  // 0x1BB
    Blob1 mUnk1BC;  // 0x1BC
    Blob1 mUnk1BD;  // 0x1BD
    Blob1 mUnk1BE;  // 0x1BE
    Blob1 mUnk1BF;  // 0x1BF
    Blob1 mUnk1C0;  // 0x1C0
    Blob1 mUnk1C1;  // 0x1C1
    Blob1 mUnk1C2;  // 0x1C2
};

void Fn_71009637B0(Props9637B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

// 0x71009637B0
void Fn_71009637B0(Props9637B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB5560A82:
            Fn_ReadBool(&p->mUnk1BB, in, scope);
            break;
        case 0x949F310D:
            Fn_71006F2860(&p->mUnk148, in, scope);
            break;
        case 0x62CF7E5B:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x9B6D3008:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x00149ADE:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0x16795332:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        case 0xAEBD4F9D:
            Fn_710034D318(&p->mUnk18, in, *(void* const*)&scope);
            break;
        case 0x87DE580E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk134 = tmp;
            }
            break;
        case 0xCDB97A5D:
            Fn_71007C3E40(&p->mUnk168, in, scope);
            break;
        case 0xFD17582C:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x7A6D5058:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk188 = tmp;
            }
            break;
        case 0x872DBA4D:
            Fn_ReadBool(&p->mUnk1BE, in, scope);
            break;
        case 0x27E3BBBF:
            Fn_ReadBool(&p->mUnk1BF, in, scope);
            break;
        case 0xBC384CB7:
            Fn_ReadBool(&p->mUnk1C1, in, scope);
            break;
        case 0x5210A022:
            Fn_ReadProperty(&p->mUnk1B4, in, scope);
            break;
        case 0x5D0B55C4:
            Fn_ReadBool(&p->mUnk1C0, in, scope);
            break;
        case 0xA8A81042:
            Fn_ReadBool(&p->mUnk1B8, in, scope);
            break;
        case 0x57C1C681:
            Fn_71003628D0(&p->mUnk1A8, in, scope);
            break;
        case 0x402DAEF5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk120 = tmp;
            }
            break;
        case 0xCCFE196E:
            Fn_ReadBool(&p->mUnk1BD, in, scope);
            break;
        case 0x5593A87D:
            Fn_ReadBool(&p->mUnk1BA, in, scope);
            break;
        case 0xABE796B1:
            Fn_ReadBool(&p->mUnk1B9, in, scope);
            break;
        case 0x7F119858:
            Fn_ReadBool(&p->mUnk1C2, in, scope);
            break;
        case 0x081844FA:
            Fn_ReadBool(&p->mUnk1BC, in, scope);
            break;
        case 0x0DE6528B:
            Fn_ReadProperty(&p->mUnk1B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
