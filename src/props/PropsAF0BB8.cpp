// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAF0BB8 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsAF0BB8(PropsAF0BB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF0BB8");

// 0x7100AF0BB8
[[gnu::cold]] void ReadPropsAF0BB8(PropsAF0BB8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x4EDB81AD:  // cold
            ReadBool(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
