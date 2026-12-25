// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct Props8C6358 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    bool mUnk58;  // 0x58
};

void Fn_71008C6358(Props8C6358* p, CInputStream& in) __asm__("Fn_71008C6358");

// 0x71008C6358
void Fn_71008C6358(Props8C6358* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7E36F95B:
            p->mUnk44 = ReadLongHot(in);
            break;
        case 0xA7C6D8DF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC5DF4509:
            p->mUnk50 = ReadLongHot(in);
            break;
        case 0x475E6C22:
            p->mUnk54 = ReadLongHot(in);
            break;
        case 0x88B2069A:
            p->mUnk4C = ReadLongHot(in);
            break;
        case 0xBB85C786:
            p->mUnk58 = ReadBoolHot(in);
            break;
        case 0x6515B714:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x0FD866B6:
            p->mUnk48 = ReadLongHot(in);
            break;
        case 0x6C09E50D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
