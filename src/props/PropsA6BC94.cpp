// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};

struct PropsA6BC94 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
};

void ReadPropsA6BC94(PropsA6BC94* p, CInputStream& in);

// 0x7100A6BC94
[[gnu::cold]] void ReadPropsA6BC94(PropsA6BC94* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xCB09E6E2:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk10 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x59F476E8:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x088A2008:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x78312188:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk20 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x8637EB31:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk0C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x9F27861D:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk28 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x1FC08136:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk04 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x255F73DB:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk1C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xCBB6ADDA:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk18 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xD067234F:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk14 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x64CB7123:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk24 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x68F79A2D:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk2C = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
