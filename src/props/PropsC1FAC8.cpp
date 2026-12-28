// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC1FAC8 {
    u8 _00[0x8];
    bool mNotifyOnSet;  // 0x08
};

void ReadPropsC1FAC8(PropsC1FAC8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C1FAC8");

// 0x7100C1FAC8
[[gnu::cold]] void ReadPropsC1FAC8(PropsC1FAC8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x179074CB:  // IntCounterLink.NotifyOnSet
            ReadBool(&p->mNotifyOnSet, in, scope);  // count 323456789
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
