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

struct PropsA41054 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob20 mUnk18;  // 0x18
    Blob16 mUnk2C;  // 0x2C
    Blob20 mUnk3C;  // 0x3C
    Blob16 mUnk50;  // 0x50
    Blob20 mUnk60;  // 0x60
    Blob16 mUnk74;  // 0x74
    Blob20 mUnk84;  // 0x84
    Blob16 mUnk98;  // 0x98
    Blob20 mUnkA8;  // 0xA8
    Blob16 mUnkBC;  // 0xBC
    Blob20 mUnkCC;  // 0xCC
    Blob16 mUnkE0;  // 0xE0
    Blob20 mUnkF0;  // 0xF0
};

void Fn_7100A41054(PropsA41054* p, CInputStream& in) __asm__("Fn_7100A41054");

// 0x7100A41054
void Fn_7100A41054(PropsA41054* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x07F566AD:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x47FE28A8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0xC6E3E690:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk84 = tmp;
            }
            break;
        case 0x239BFBF7:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnkBC = tmp;
            }
            break;
        case 0x0C3BCF60:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x5B51D87D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x0054D897:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnkE0 = tmp;
            }
            break;
        case 0x2C2739FC:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0x84F4DF06:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x8F0275FA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkF0 = tmp;
            }
            break;
        case 0x16117C81:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x229D71D6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkCC = tmp;
            }
            break;
        case 0x08537262:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        case 0x4C77F3B4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
