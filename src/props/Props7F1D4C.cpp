// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props7F1D4C {
    Blob20 mUnk00;  // 0x00
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void ReadProps7F1D4C(Props7F1D4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007F1D4C
void ReadProps7F1D4C(Props7F1D4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA475D01F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xDA8ED788:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        case 0x87C93856:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
