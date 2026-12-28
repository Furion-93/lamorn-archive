// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum79C590(CInputStream& in) __asm__("Fn_710079C590");

struct Props735B84 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mEnum14;        // 0x14
};

void ReadProps735B84(Props735B84* p, CInputStream& in) __asm__("Fn_7100735B84");

// 0x7100735B84
void ReadProps735B84(Props735B84* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x570E5993:
            p->mEnum14 = ReadEnum79C590(in);
            break;
        case 0x72F1439A:
            {
                StreamVec3 tmp;  // count 666
                ReadVec3(&tmp, in);  // count 666
                p->mUnk08.CopyFrom(tmp);  // count 666
            }
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
