// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD219D4 {
    IdAndGuid mIdGuid00;     // 0x00
    u8 _14[0x4];
    StreamString mString18;  // 0x18
};

void ReadPropsD219D4(PropsD219D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D219D4");

// 0x7100D219D4
[[gnu::cold]] void ReadPropsD219D4(PropsD219D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD02E0766:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x94CED4D9:
            ReadString(&p->mString18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
