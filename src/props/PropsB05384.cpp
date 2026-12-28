// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB05384 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
};

void ReadPropsB05384(PropsB05384* p, CInputStream& in) __asm__("Fn_7100B05384");

// 0x7100B05384
void ReadPropsB05384(PropsB05384* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3A06400B:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
