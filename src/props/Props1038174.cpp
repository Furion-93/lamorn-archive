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

struct Props1038174 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob16 mUnk30;  // 0x30
};

void Fn_7101038174(Props1038174* p, CInputStream& in) __asm__("Fn_7101038174");

// 0x7101038174
void Fn_7101038174(Props1038174* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE96B3AA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xFFFD96D8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xCB8773B6:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
