// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA5177C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
};

void ReadPropsA5177C(PropsA5177C* p, CInputStream& in) __asm__("Fn_7100A5177C");

// 0x7100A5177C
void ReadPropsA5177C(PropsA5177C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x277D9A58:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        case 0x7E031524:
            {
                StreamVec3 tmp;  // count 666
                ReadVec3(&tmp, in);  // count 666
                p->mUnk14.CopyFrom(tmp);  // count 666
            }
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
