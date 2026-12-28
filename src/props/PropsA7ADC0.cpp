// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA7ADC0 {
    u8 _00[0x8];
    StreamGuid mUnk08;    // 0x08
    u32 mFlags18;         // 0x18
    u32 mFlags1C;         // 0x1C
    u32 mFlags20;         // 0x20
    u32 mFlags24;         // 0x24
    IdAndGuid mIdGuid28;  // 0x28
};

void ReadPropsA7ADC0(PropsA7ADC0* p, CInputStream& in) __asm__("Fn_7100A7ADC0");

// 0x7100A7ADC0
[[gnu::cold]] void ReadPropsA7ADC0(PropsA7ADC0* p, CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x99B82123:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk08, tmp);  // count 100000
                }
                break;
            case 0x2C6B18F6:
                {
                    alignas(8) IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid28 = tmp;  // count 100000
                }
                break;
            case 0xCD1D75C3:
                {
                    u32 tmp;
                    ReadByteFlags(&tmp, in);
                    p->mFlags24 = tmp;  // count 100000
                }
                break;
            case 0xE1333765:
                {
                    u32 tmp;
                    ReadByteFlags(&tmp, in);
                    p->mFlags20 = tmp;  // count 100000
                }
                break;
            case 0x51F15298:
                {
                    u32 tmp;
                    ReadByteFlags(&tmp, in);
                    p->mFlags18 = tmp;  // count 100000
                }
                break;
            case 0xFE5A4FA7:
                {
                    u32 tmp;
                    ReadByteFlags(&tmp, in);
                    p->mFlags1C = tmp;  // count 100000
                }
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
