// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11DCA08 {
    StreamGuid mAsset00;  // 0x00
    f32 mUnk10;           // 0x10
    f32 mUnk14;           // 0x14
    f32 mUnk18;           // 0x18
    f32 mUnk1C;           // 0x1C
    f32 mUnk20;           // 0x20
    f32 mUnk24;           // 0x24
    f32 mUnk28;           // 0x28
    f32 mUnk2C;           // 0x2C
    f32 mUnk30;           // 0x30
    f32 mUnk34;           // 0x34
};

void ReadProps11DCA08(Props11DCA08* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DCA08
[[gnu::cold]] void ReadProps11DCA08(Props11DCA08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xE4732770:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x5E94C719:
            ReadFloat(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0xA61E08D3:
            {
                StreamGuid tmp;  // count 1000
                ReadAssetId(&tmp, in);  // count 1000
                p->mAsset00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE89F4385:
            ReadFloat(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xC5DAD5EC:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xBC212B78:
            ReadFloat(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x7B56B6DD:
            ReadFloat(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x3BDA1181:
            ReadFloat(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0x6E5A8B34:
            ReadFloat(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0x851D5509:
            ReadFloat(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0x53160E29:
            ReadFloat(&p->mUnk34, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
