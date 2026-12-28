// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props945944 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    StreamGuid mAsset18;  // 0x18
    u32 mFlags28;         // 0x28
    bool mUnk2C;          // 0x2C
    bool mUnk2D;          // 0x2D
};

void ReadProps945944(Props945944* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945944");

// 0x7100945944
[[gnu::cold]] void ReadProps945944(Props945944* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2071
        u16 size = in.ReadShort();  // count 2071
        switch (id) {  // count 2071
        case 0xDC12137D:
            {
                u32 tmp;  // count 665
                ReadByteFlags(&tmp, in);  // count 665
                p->mFlags28 = tmp;  // count 665
            }
            break;  // count 665
        case 0xAB67DFC2:
            {
                StreamGuid tmp;  // count 666
                ReadAssetId(&tmp, in);  // count 666
                p->mAsset18 = tmp;  // count 666
            }
            break;  // count 666
        case 0x05FFE0F9:
            {
                StreamGuid tmp;  // count 444
                ReadAssetId(&tmp, in);  // count 444
                p->mAsset08 = tmp;  // count 444
            }
            break;  // count 444
        case 0xA0262B59:
            ReadBool(&p->mUnk2C, in, scope);  // count 296
            break;  // count 296
        case 0x2CDFEF69:
            ReadBool(&p->mUnk2D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
