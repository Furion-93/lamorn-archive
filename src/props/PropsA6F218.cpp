// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA6F218 {
    StreamGuid mAsset00;  // 0x00
    u32 mFlags10;         // 0x10
};

void ReadPropsA6F218(PropsA6F218* p, CInputStream& in);

// 0x7100A6F218
[[gnu::cold]] void ReadPropsA6F218(PropsA6F218* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8F0E1D40:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset00 = tmp;
            }
            break;
        case 0xD58C66C8:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags10 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
