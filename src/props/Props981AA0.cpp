// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props981AA0 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    StreamGuid mGuid18;   // 0x18
};

void ReadProps981AA0(Props981AA0* p, CInputStream& in) __asm__("Fn_7100981AA0");

// 0x7100981AA0
[[gnu::cold]] void ReadProps981AA0(Props981AA0* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x818DFDB4:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x3C63EB30:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid18 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
