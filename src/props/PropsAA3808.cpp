// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAA3808 {
    StreamString mString00;  // 0x00
    StreamGuid mAsset18;     // 0x18
    StreamGuid mGuid28;      // 0x28
    StreamGuid mAsset38;     // 0x38
};

void ReadPropsAA3808(PropsAA3808* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AA3808
[[gnu::cold]] void ReadPropsAA3808(PropsAA3808* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB28BF50D:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x709DDE1E:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset38 = tmp;
            }
            break;
        case 0x8F315BD8:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        case 0x38013D07:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid28 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
