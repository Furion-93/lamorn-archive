// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCE75B0 {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
};

void ReadPropsCE75B0(PropsCE75B0* p, CInputStream& in) __asm__("Fn_7100CE75B0");

// 0x7100CE75B0
[[gnu::cold]] void ReadPropsCE75B0(PropsCE75B0* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3E24F974:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xB154CB9B:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mUnk14 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
