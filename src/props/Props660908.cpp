// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100660CC0(CInputStream& in) __asm__("Fn_7100660CC0");
void Fn_7100660D00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660D00");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob120 {
    u8 mData[120];
};

struct Props660908 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob20 mUnk28;  // 0x28
    u8 mPadUnk3C[0x4];
    Blob120 mUnk40;  // 0x40
    Blob120 mUnkB8;  // 0xB8
    u32 mUnk130;  // 0x130
    Blob1 mUnk134;  // 0x134
    bool mUnk135;  // 0x135
    bool mUnk136;  // 0x136
    Blob1 mUnk137;  // 0x137
};

void Fn_7100660908(Props660908* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");

// 0x7100660908
void Fn_7100660908(Props660908* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2F02A28E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x346439A0:
            p->mUnk135 = ReadBoolHot(in);
            break;
        case 0x974B0834:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x3211D060:
            Fn_7100660D00(&p->mUnk40, in, scope);
            break;
        case 0x20A74B5F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x603EE2C9:
            p->mUnk136 = ReadBoolHot(in);
            break;
        case 0xC2DD8178:
            Fn_ReadBool(&p->mUnk137, in, scope);
            break;
        case 0x48DB7EDF:
            Fn_7100660D00(&p->mUnkB8, in, scope);
            break;
        case 0x2C35A8F8:
            Fn_ReadBool(&p->mUnk134, in, scope);
            break;
        case 0xD557CAEC:
            p->mUnk130 = Fn_7100660CC0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
