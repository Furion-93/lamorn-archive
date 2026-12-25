// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsAC1528 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob20 mUnk24;  // 0x24
    Blob20 mUnk38;  // 0x38
    u32 mUnk4C;  // 0x4C
};

void Fn_7100AC1528(PropsAC1528* p, CInputStream& in) __asm__("Fn_7100AC1528");

// 0x7100AC1528
void Fn_7100AC1528(PropsAC1528* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5BC03DAF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0x7045B21D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xAE5660EB:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x5E809CFC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xFE29CD9A:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x76F5A7FB:
            p->mUnk4C = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
