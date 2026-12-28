// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct PropsB3EB3C {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mUnk0C;   // 0x0C
};

void ReadPropsB3EB3C(PropsB3EB3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B3EB3C");

// 0x7100B3EB3C
void ReadPropsB3EB3C(PropsB3EB3C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3A640C07:
            p->mEnum08 = ReadEnum5D5A50(in);
            break;
        case 0x58C02ED4:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
