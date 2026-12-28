// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsEFBA30 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
};

void ReadPropsEFBA30(PropsEFBA30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100EFBA30");

// 0x7100EFBA30
void ReadPropsEFBA30(PropsEFBA30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0B2655F4:
            ReadBool(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2F92E978:
            ReadBool(&p->mUnk09, in, scope);  // count 10000
            break;  // count 10000
        case 0x23D94287:
            ReadBool(&p->mUnk0A, in, scope);  // count 10000
            break;  // count 10000
        case 0x15262AE6:
            ReadBool(&p->mUnk0B, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
