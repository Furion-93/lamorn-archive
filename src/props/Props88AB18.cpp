// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props88AB18 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
};

void ReadProps88AB18(Props88AB18* p, CInputStream& in) __asm__("Fn_710088AB18");

// 0x710088AB18
void ReadProps88AB18(Props88AB18* p, CInputStream& in) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEC430CA3:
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
