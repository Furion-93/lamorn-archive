// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11DC7BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC7BC");

struct Props11DC5D0 {
    StreamGuid mAsset00;  // 0x00
    u8 mProps10[0x8];     // 0x10
    f32 mUnk18;           // 0x18
    f32 mUnk1C;           // 0x1C
};

void ReadProps11DC5D0(Props11DC5D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DC5D0
[[gnu::cold]] void ReadProps11DC5D0(Props11DC5D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 40496
        u16 size = in.ReadShort();  // count 40496
        switch (id) {  // count 40496
        case 0x138DB2F0:
            ReadProps11DC7BC(&p->mProps10, in, scope);  // count 9999
            break;  // count 9999
        case 0x522ABD8A:
            ReadFloat(&p->mUnk18, in, scope);  // count 9998
            break;  // count 9998
        case 0xD4483C7E:
            ReadFloat(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x90A143EF:
            {
                StreamGuid tmp;  // count 10000
                ReadAssetId(&tmp, in);  // count 10000
                p->mAsset00 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 499
            break;  // count 499
        }
    }
}
