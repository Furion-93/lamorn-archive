// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9F35C {
    IdAndGuid mIdGuid00;  // 0x00
    f32 mUnk14;           // 0x14
};

void ReadPropsC9F35C(PropsC9F35C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9F35C");

// 0x7100C9F35C
void ReadPropsC9F35C(PropsC9F35C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x262D52F9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xC37577DC:
            ReadFloat(&p->mUnk14, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
