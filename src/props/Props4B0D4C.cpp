// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71007AFCC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFCC0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob76 {
    u8 mData[76];
};
struct Blob128 {
    u8 mData[128];
};

struct Props4B0D4C {
    Blob20 mUnk00;  // 0x00
    Blob76 mUnk14;  // 0x14
    Blob128 mUnk60;  // 0x60
    Blob1 mUnkE0;  // 0xE0
};

void Fn_71004B0D4C(Props4B0D4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");

// 0x71004B0D4C
void Fn_71004B0D4C(Props4B0D4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2F51F462:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x4E030510:
            Fn_71005BA474(&p->mUnk60, in, scope);
            break;
        case 0xB2C9001A:
            Fn_ReadBool(&p->mUnkE0, in, scope);
            break;
        case 0x95280774:
            Fn_71007AFCC0(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
