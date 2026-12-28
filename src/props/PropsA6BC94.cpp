// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA6BC94 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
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
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk10 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x59F476E8:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x088A2008:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x78312188:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk20 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x8637EB31:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk0C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x9F27861D:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk28 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x1FC08136:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk04 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x255F73DB:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk1C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xCBB6ADDA:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk18 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xD067234F:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk14 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x64CB7123:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk24 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x68F79A2D:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk2C = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
