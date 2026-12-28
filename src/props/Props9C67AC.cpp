// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9C67AC {
    u8 _00[0x8];
    u32 mFlags08;  // 0x08
};

void ReadProps9C67AC(Props9C67AC* p, CInputStream& in) __asm__("Fn_71009C67AC");

// 0x71009C67AC
void ReadProps9C67AC(Props9C67AC* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x536043CF:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
