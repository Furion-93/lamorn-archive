// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA7ADC0 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    u32 mUnk18;         // 0x18
    u32 mUnk1C;         // 0x1C
    u32 mUnk20;         // 0x20
    u32 mUnk24;         // 0x24
    IdAndGuid mUnk28;   // 0x28
};

void ReadPropsA7ADC0(PropsA7ADC0* p, CInputStream& in) __asm__("Fn_7100A7ADC0");

// 0x7100A7ADC0
void ReadPropsA7ADC0(PropsA7ADC0* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1333765:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x51F15298:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x99B82123:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xCD1D75C3:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0xFE5A4FA7:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x2C6B18F6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
