// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsA507C4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    u8 mProps30[0x1];     // 0x30
};

void ReadPropsA507C4(PropsA507C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A507C4");

// 0x7100A507C4
[[gnu::cold]] void ReadPropsA507C4(PropsA507C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8C08EEE1:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF0606777:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xAA02C810:
            ReadProps5BA474(&p->mProps30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
