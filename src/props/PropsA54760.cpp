// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA54760 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadPropsA54760(PropsA54760* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A54760");

// 0x7100A54760
[[gnu::cold]] void ReadPropsA54760(PropsA54760* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB17E6617:
            ReadLongValue(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6B88D61D:
            ReadBool(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
