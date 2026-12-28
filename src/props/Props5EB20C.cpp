// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB3D0");

struct Props5EB20C {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mProps18[0x1];     // 0x18
};

void ReadProps5EB20C(Props5EB20C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005EB20C
[[gnu::cold]] void ReadProps5EB20C(Props5EB20C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xFB3B5231:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 123456789
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x0237E92D:
            ReadProps5EB3D0(&p->mProps18, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
