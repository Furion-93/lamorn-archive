// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7AFCC0 {
    Blob20 mUnk00;  // 0x00
    Blob48 mUnk14;  // 0x14
    Blob1 mUnk44;  // 0x44
};

void ReadProps7AFCC0(Props7AFCC0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007AFCC0
void ReadProps7AFCC0(Props7AFCC0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD7BA58FF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x2D1A17C5:
            Fn_71004B0F58(&p->mUnk14, in, scope);
            break;
        case 0xC9106202:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
