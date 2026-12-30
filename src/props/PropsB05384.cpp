// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB05384 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
};

void ReadPropsB05384(PropsB05384* p, CInputStream& in) __asm__("Fn_7100B05384");

// 0x7100B05384
void ReadPropsB05384(PropsB05384* p, CInputStream& in) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0x3A06400B:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mAsset08, tmp);  // count 2
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
