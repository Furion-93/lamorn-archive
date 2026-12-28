// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props113F574 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    StreamVec3 mUnk18;    // 0x18
    StreamVec3 mUnk24;    // 0x24
    StreamVec3 mUnk30;    // 0x30
};

void ReadProps113F574(Props113F574* p, CInputStream& in) __asm__("Fn_710113F574");

// 0x710113F574
[[gnu::cold]] void ReadProps113F574(Props113F574* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3AD5FEE7:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk18.CopyFrom(tmp);
            }
            break;
        case 0x4B3DA910:
            {
                StreamGuid tmp;  // count 500
                ReadAssetId(&tmp, in);  // count 500
                p->mAsset08 = tmp;  // count 500
            }
            break;  // count 500
        case 0x9CD446FA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk24.CopyFrom(tmp);
            }
            break;
        case 0x4CE2406E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk30.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
