// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props923A00 {
    StreamGuid mAsset00;  // 0x00
    StreamGuid mAsset10;  // 0x10
};

void ReadProps923A00(Props923A00* p, CInputStream& in);

// 0x7100923A00
void ReadProps923A00(Props923A00* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDF7577F8:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset00 = tmp;
            }
            break;
        case 0x57597AB8:
            {
                StreamGuid tmp;  // cold
                ReadAssetId(&tmp, in);  // cold
                p->mAsset10 = tmp;  // cold
            }
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
