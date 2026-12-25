// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob16 {
    u8 mData[16];
};

struct Props9D9508 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob16 mUnk50;  // 0x50
};

void ReadProps9D9508(Props9D9508* p, CInputStream& in);

// 0x71009D9508
[[gnu::cold]] void ReadProps9D9508(Props9D9508* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1A977911:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x35197D09:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x808B3092:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xDAC9644F:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x5A0F6D44:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x37EA72E5:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
