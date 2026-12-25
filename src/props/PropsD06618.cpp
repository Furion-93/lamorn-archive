// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100756F70(CInputStream& in) __asm__("Fn_7100756F70");

struct PropsD06618 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadPropsD06618(PropsD06618* p, CInputStream& in);

// 0x7100D06618
[[gnu::cold]] void ReadPropsD06618(PropsD06618* p, CInputStream& in) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xE62F72E9:
            p->mUnk08 = Fn_7100756F70(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
