// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD2BB28 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadPropsD2BB28(PropsD2BB28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D2BB28");

// 0x7100D2BB28
[[gnu::cold]] void ReadPropsD2BB28(PropsD2BB28* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xFB57DBE2:
            ReadLongValue(&p->mUnk00, in, scope);  // count 500
            break;  // count 500
        case 0x5B874A49:
            ReadFloat(&p->mUnk04, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 100
            break;  // count 100
        }
    }
}
