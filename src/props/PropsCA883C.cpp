// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA883C {
    IdAndGuid mIdGuid00;  // 0x00
    f32 mUnk14;           // 0x14
};

void ReadPropsCA883C(PropsCA883C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA883C");

// 0x7100CA883C
void ReadPropsCA883C(PropsCA883C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7443825F:
            ReadFloat(&p->mUnk14, in, scope);  // count 3333
            break;  // count 3333
        case 0x56FE43E5:
            {
                IdAndGuid tmp;  // count 1111
                ReadIdAndGuid(&tmp, in);  // count 1111
                p->mIdGuid00 = tmp;  // count 1111
            }
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
