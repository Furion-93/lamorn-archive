// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9CC28 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadPropsC9CC28(PropsC9CC28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9CC28");

// 0x7100C9CC28
[[gnu::cold]] void ReadPropsC9CC28(PropsC9CC28* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x77E281DD:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xF86D56CC:
            ReadLongValue(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
