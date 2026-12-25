// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053CB70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053CB70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties53B8E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties53B8E0P16Properties53B8E0R12CInputStreamRK14LooseDataScope");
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
struct Blob48 {
    u8 mData[48];
};
struct Blob264 {
    u8 mData[264];
};

struct Props53C604 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob264 mUnk28;  // 0x28
    Blob48 mUnk130;  // 0x130
    Blob20 mUnk160;  // 0x160
    u8 mPadUnk174[0x4];
    Blob32 mUnk178;  // 0x178
    u32 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    bool mUnk1A8;  // 0x1A8
    Blob1 mUnk1A9;  // 0x1A9
    Blob1 mUnk1AA;  // 0x1AA
    Blob1 mUnk1AB;  // 0x1AB
    Blob1 mUnk1AC;  // 0x1AC
};

void ReadProps53C604(Props53C604* p, CInputStream& in, const LooseDataScope& scope);

// 0x710053C604
void ReadProps53C604(Props53C604* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE05B377E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x9648B064:
            Fn_710034D318(&p->mUnk28, in, *(void* const*)&scope);
            break;
        case 0xF499CCB2:
            p->mUnk1A8 = ReadBoolHot(in);
            break;
        case 0xA99CA47E:
            p->mUnk198 = ReadLongHot(in);
            break;
        case 0x1B0CDFD2:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0x8B5DB1C3:
            Fn_71001E2C20(&p->mUnk130, in, scope);
            break;
        case 0xEB67EEAA:
            Fn_ReadBool(&p->mUnk1A9, in, scope);
            break;
        case 0x64E69BEE:
            Fn_ReadProperties53B8E0(&p->mUnk00, in, scope);
            break;
        case 0xA64C4FBA:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        case 0x103701B6:
            Fn_71003628D0(&p->mUnk1A0, in, scope);
            break;
        case 0x942BFD5F:
            Fn_ReadBool(&p->mUnk1AA, in, scope);
            break;
        case 0x342D34D6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk160 = tmp;
            }
            break;
        case 0x3E1FC1F5:
            Fn_710053CB70(&p->mUnk178, in, scope);
            break;
        case 0x9A3EB3AE:
            Fn_ReadBool(&p->mUnk1AC, in, scope);
            break;
        case 0xF7F2EFA4:
            Fn_ReadBool(&p->mUnk1AB, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
