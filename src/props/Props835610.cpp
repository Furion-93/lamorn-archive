// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum8356D0(CInputStream& in) __asm__("Fn_71008356D0");

struct Props835610 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mEnum14;        // 0x14
};

void ReadProps835610(Props835610* p, CInputStream& in) __asm__("Fn_7100835610");

// 0x7100835610
[[gnu::cold]] void ReadProps835610(Props835610* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x147A053E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        case 0x53C6B0FC:
            p->mEnum14 = ReadEnum8356D0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
