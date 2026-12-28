// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD3888 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsAD3888(PropsAD3888* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD3888");

// 0x7100AD3888
[[gnu::cold]] void ReadPropsAD3888(PropsAD3888* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x7E56B43E:  // cold
            ReadBool(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
