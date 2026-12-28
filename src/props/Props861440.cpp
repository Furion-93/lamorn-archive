// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props861440 {
    u8 _00[0x8];
    StreamGuid mROOMRef;  // 0x08
};

void ReadProps861440(Props861440* p, CInputStream& in) __asm__("Fn_7100861440");

// 0x7100861440
void ReadProps861440(Props861440* p, CInputStream& in) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x254E87BC:  // 767b194c.ROOMRef
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mROOMRef = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
