// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCAA970 {
    IdAndGuid mIdGuid00;  // 0x00
    f32 mUnk14;           // 0x14
};

void ReadPropsCAA970(PropsCAA970* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CAA970");

// 0x7100CAA970
void ReadPropsCAA970(PropsCAA970* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7A4DBF7C:
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mIdGuid00 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0xAA54FCDC:
            ReadFloat(&p->mUnk14, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
