// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100AA5F10(CInputStream& in) __asm__("Fn_7100AA5F10");

struct PropsAA5E44 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadPropsAA5E44(PropsAA5E44* p, CInputStream& in);

// 0x7100AA5E44
void ReadPropsAA5E44(PropsAA5E44* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x86AC77CC:
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mIdGuid00 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0x04284D0E:
            p->mUnk14 = Fn_7100AA5F10(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
