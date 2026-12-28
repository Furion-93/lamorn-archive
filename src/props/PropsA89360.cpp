// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct PropsA89360 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
};

void ReadPropsA89360(PropsA89360* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A89360");

// 0x7100A89360
[[gnu::cold]] void ReadPropsA89360(PropsA89360* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3001
        u16 size = in.ReadShort();  // count 3001
        switch (id) {  // count 3001
        case 0x7EC356FF:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0xA6FF7BE1:
            p->mEnum08 = ReadEnum5D5A50(in);  // count 1000
            break;  // count 1000
        case 0x287695E6:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xF354B2CC:
            ReadBool(&p->mUnk14, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
