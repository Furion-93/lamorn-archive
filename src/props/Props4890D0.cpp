// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100489514(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489514");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties4892F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4892F4P16Properties4892F4R12CInputStreamRK14LooseDataScope");

struct Blob16 {
    u8 mData[16];
};
struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob64 {
    u8 mData[64];
};

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");

struct Props4890D0 {
    Blob16 mUnk00;  // 0x00
    Blob32 mUnk10;  // 0x10
    Blob64 mUnk30;  // 0x30
    Blob1 mUnk70;  // 0x70
};

void ReadProps4890D0(Props4890D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004890D0
void ReadProps4890D0(Props4890D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB365C979:
            Fn_ReadProperties4892F4(&p->mUnk10, in, scope);
            break;
        case 0x93F16884:
            Fn_7100489514(&p->mUnk30, in, scope);
            break;
        case 0x3178DA0A:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xBF7D877D:
            Fn_ReadBool(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
