// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA0F434 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
};

void ReadPropsA0F434(PropsA0F434* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0F434");

// 0x7100A0F434
[[gnu::cold]] void ReadPropsA0F434(PropsA0F434* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x865CEB79:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x050F364C:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
