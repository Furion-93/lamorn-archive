// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct Props11CD0F4 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mRef18[0x1];       // 0x18
};

void ReadProps11CD0F4(Props11CD0F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CD0F4");

// 0x71011CD0F4
[[gnu::cold]] void ReadProps11CD0F4(Props11CD0F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF24A81C3:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x2E1DD303:
            ReadSharedDirect69AFC0(&p->mRef18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
