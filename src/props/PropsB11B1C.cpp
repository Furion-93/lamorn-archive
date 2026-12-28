// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB11B1C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
    u32 mUnk24;              // 0x24
};

void ReadPropsB11B1C(PropsB11B1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B11B1C");

// 0x7100B11B1C
[[gnu::cold]] void ReadPropsB11B1C(PropsB11B1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0xD20E07EA:
            ReadString(&p->mString08, in, scope);  // count 4
            break;  // count 4
        case 0x02E09A17:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x0DD05833:
            ReadLongValue(&p->mUnk24, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
