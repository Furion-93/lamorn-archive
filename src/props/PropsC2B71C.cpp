// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2B71C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsC2B71C(PropsC2B71C* p, CInputStream& in) __asm__("Fn_7100C2B71C");

// 0x7100C2B71C
[[gnu::cold]] void ReadPropsC2B71C(PropsC2B71C* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6DE0DBDC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;  // count 3000000000
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
