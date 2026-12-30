// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA1EFC {
    StreamGuid mGuid00;      // 0x00
    StreamString mString10;  // 0x10
    IdAndGuid mIdGuid28;     // 0x28
    u32 mUnk3C;              // 0x3C
};

void ReadPropsCA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA1EFC");

// 0x7100CA1EFC
[[gnu::cold]] void ReadPropsCA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD2EB72BF:
            {
                alignas(8) StreamGuid tmp;
                ReadGuid(&tmp, &in);  // count 1000000
                CopyByWord(&p->mGuid00, tmp);  // count 1000000
            }
            break;
        case 0x709143BF:
            {
                alignas(8) IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 2000
                p->mIdGuid28 = tmp;  // count 2000
            }
            break;
        case 0x0B511C2E:
            ReadString(&p->mString10, in, scope);  // count 1000000
            break;
        case 0x6D0C2E2B:
            ReadLongValue(&p->mUnk3C, in, scope);  // count 400000
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
