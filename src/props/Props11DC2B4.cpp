// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray11D1520(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1520");

struct Props11DC2B4 {
    StreamGuid mAsset00;  // 0x00
    u8 mArray10[0x20];    // 0x10
    f32 mUnk30;           // 0x30
    f32 mUnk34;           // 0x34
    f32 mUnk38;           // 0x38
    f32 mUnk3C;           // 0x3C
    f32 mUnk40;           // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
};

void ReadProps11DC2B4(Props11DC2B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DC2B4
[[gnu::cold]] void ReadProps11DC2B4(Props11DC2B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xEB8EE3A3:
            ReadArray11D1520(&p->mArray10, in, scope);  // count 1000
            break;  // count 1000
        case 0xF60B04B8:
            ReadFloat(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0x50CAB2C8:
            ReadFloat(&p->mUnk34, in, scope);  // count 1000
            break;  // count 1000
        case 0x41DD7B3F:
            ReadFloat(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x86E7335B:
            ReadFloat(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB541D215:
            {
                StreamGuid tmp;  // count 1000
                ReadAssetId(&tmp, in);  // count 1000
                p->mAsset00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD3A38DB6:
            ReadFloat(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        case 0x7EC506D9:
            ReadFloat(&p->mUnk44, in, scope);  // count 1000
            break;  // count 1000
        case 0x2AEBBCE6:
            ReadFloat(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xFE1E05A7:
            ReadFloat(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x74EE7D86:
            ReadFloat(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0xF7A95B7E:
            ReadFloat(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
