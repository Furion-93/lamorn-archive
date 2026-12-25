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

struct PropsC35570 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
};

void ReadPropsC35570(PropsC35570* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C35570
void ReadPropsC35570(PropsC35570* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x921813A9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEB6BBB0E:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x09F97CFC:
            Fn_ReadBool(&p->mUnk1D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
