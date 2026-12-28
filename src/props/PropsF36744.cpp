// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF36744 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
};

void ReadPropsF36744(PropsF36744* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F36744");

// 0x7100F36744
[[gnu::cold]] void ReadPropsF36744(PropsF36744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD05AA6A0:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x11C8B754:
            ReadFloat(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
