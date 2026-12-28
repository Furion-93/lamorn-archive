// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9CD54 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mFlags14;         // 0x14
};

void ReadPropsC9CD54(PropsC9CD54* p, CInputStream& in) __asm__("Fn_7100C9CD54");

// 0x7100C9CD54
[[gnu::cold]] void ReadPropsC9CD54(PropsC9CD54* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x625189E5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xD31BE6D8:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags14 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
