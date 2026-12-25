// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props753CD0 {
    Blob20 mUnk00;  // 0x00
    Blob16 mUnk14;  // 0x14
    Blob20 mUnk24;  // 0x24
};

void ReadProps753CD0(Props753CD0* p, CInputStream& in);

// 0x7100753CD0
void ReadProps753CD0(Props753CD0* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4F1924F7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x4743064C:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x5AF0102A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
