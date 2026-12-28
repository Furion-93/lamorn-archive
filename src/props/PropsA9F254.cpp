// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA9F330(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9F330");

struct PropsA9F254 {
    u8 mArray00[0x20];    // 0x00
    IdAndGuid mIdGuid20;  // 0x20
};

void ReadPropsA9F254(PropsA9F254* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9F254");

// 0x7100A9F254
[[gnu::cold]] void ReadPropsA9F254(PropsA9F254* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8BED913D:
            ReadArrayA9F330(&p->mArray00, in, scope);  // count 1000
            break;  // count 1000
        case 0xCDB294E5:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid20 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
