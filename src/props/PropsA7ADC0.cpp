// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA7ADC0 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob20 mUnk28;  // 0x28
};

void Fn_7100A7ADC0(PropsA7ADC0* p, CInputStream& in) __asm__("Fn_7100A7ADC0");

// 0x7100A7ADC0
void Fn_7100A7ADC0(PropsA7ADC0* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1333765:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x51F15298:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x99B82123:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xCD1D75C3:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0xFE5A4FA7:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x2C6B18F6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
