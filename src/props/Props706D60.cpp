// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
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
struct Blob128 {
    u8 mData[128];
};

struct Props706D60 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob128 mUnk18;  // 0x18
    Blob128 mUnk98;  // 0x98
    Blob16 mUnk118;  // 0x118
    Blob16 mUnk128;  // 0x128
    Blob4 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob4 mUnk140;  // 0x140
    Blob4 mUnk144;  // 0x144
    Blob4 mUnk148;  // 0x148
    Blob4 mUnk14C;  // 0x14C
    Blob4 mUnk150;  // 0x150
    Blob4 mUnk154;  // 0x154
    Blob1 mUnk158;  // 0x158
    Blob1 mUnk159;  // 0x159
    Blob1 mUnk15A;  // 0x15A
    Blob1 mUnk15B;  // 0x15B
    Blob1 mUnk15C;  // 0x15C
    Blob1 mUnk15D;  // 0x15D
    Blob1 mUnk15E;  // 0x15E
};

void ReadProps706D60(Props706D60* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100706D60
void ReadProps706D60(Props706D60* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xED5F6939:
            Fn_71007071B0(&p->mUnk18, in, scope);
            break;
        case 0xB0F2991F:
            Fn_71007071B0(&p->mUnk98, in, scope);
            break;
        case 0x4EFDF365:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x94183C92:
            Fn_71003628D0(&p->mUnk140, in, scope);
            break;
        case 0x1B9A0AE9:
            Fn_ReadProperty(&p->mUnk148, in, scope);
            break;
        case 0xBAB95890:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk118 = tmp;
            }
            break;
        case 0x50F5E550:
            Fn_71003628D0(&p->mUnk138, in, scope);
            break;
        case 0x8334779A:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk128 = tmp;
            }
            break;
        case 0x41A5DAAE:
            Fn_ReadProperty(&p->mUnk154, in, scope);
            break;
        case 0xC70E7BD4:
            Fn_ReadBool(&p->mUnk15D, in, scope);
            break;
        case 0x6C220ACD:
            Fn_ReadProperty(&p->mUnk144, in, scope);
            break;
        case 0xE756A85B:
            Fn_ReadBool(&p->mUnk15A, in, scope);
            break;
        case 0x3721E29F:
            Fn_71003628D0(&p->mUnk13C, in, scope);
            break;
        case 0xA8591EFF:
            Fn_ReadBool(&p->mUnk159, in, scope);
            break;
        case 0x4B726A1E:
            Fn_ReadProperty(&p->mUnk14C, in, scope);
            break;
        case 0xC574F6AD:
            Fn_ReadBool(&p->mUnk158, in, scope);
            break;
        case 0xC74E3210:
            Fn_71003628D0(&p->mUnk150, in, scope);
            break;
        case 0x35FB2E6A:
            Fn_ReadBool(&p->mUnk15B, in, scope);
            break;
        case 0x53F86BC5:
            Fn_ReadBool(&p->mUnk15C, in, scope);
            break;
        case 0x6A16018A:
            Fn_ReadBool(&p->mUnk15E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
