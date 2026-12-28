// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9FC68C {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    StreamGuid mAsset18;  // 0x18
};

void ReadProps9FC68C(Props9FC68C* p, CInputStream& in) __asm__("Fn_71009FC68C");

// 0x71009FC68C
[[gnu::cold]] void ReadProps9FC68C(Props9FC68C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5FF54D5E:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x47944939:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
