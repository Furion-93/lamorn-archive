// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9DDD04 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadProps9DDD04(Props9DDD04* p, CInputStream& in) __asm__("Fn_71009DDD04");

// 0x71009DDD04
void ReadProps9DDD04(Props9DDD04* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFD1D93B4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
