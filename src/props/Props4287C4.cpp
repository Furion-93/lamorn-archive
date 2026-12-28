// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100429BD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100429BD0");

struct Props4287C4 {
    u8 mUnk00[0x10];  // 0x00
    f32 mUnk10;       // 0x10
};

void ReadProps4287C4(Props4287C4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004287C4
[[gnu::cold]] void ReadProps4287C4(Props4287C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD37819AB:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000000
            break;
        case 0x4520AACF:
            Fn_7100429BD0(&p->mUnk00, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 3999
            break;
        }
    }
}
