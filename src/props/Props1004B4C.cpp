// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1004B4C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadProps1004B4C(Props1004B4C* p, CInputStream& in) __asm__("Fn_7101004B4C");

// 0x7101004B4C
[[gnu::cold]] void ReadProps1004B4C(Props1004B4C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD341AC75:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
