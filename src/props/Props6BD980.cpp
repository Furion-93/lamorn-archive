// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71006D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");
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

struct Props6BD980 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
    Blob1 mUnk1E;  // 0x1E
    Blob1 mUnk1F;  // 0x1F
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
    Blob1 mUnk22;  // 0x22
};

void ReadProps6BD980(Props6BD980* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD980
void ReadProps6BD980(Props6BD980* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x878E6DB1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x286A3E7C:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x64F0427F:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xF849C361:
            Fn_ReadBool(&p->mUnk1F, in, scope);
            break;
        case 0x7C05AA15:
            p->mUnk14 = Fn_71006D4BE0(in);
            break;
        case 0xCECD5204:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xDF2ABB3C:
            Fn_ReadBool(&p->mUnk1E, in, scope);
            break;
        case 0x698ABCBA:
            Fn_ReadBool(&p->mUnk22, in, scope);
            break;
        case 0xDD59B634:
            Fn_ReadBool(&p->mUnk21, in, scope);
            break;
        case 0xA178D71C:
            Fn_ReadBool(&p->mUnk1D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
