// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2B4B0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsC2B4B0(PropsC2B4B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2B4B0
[[gnu::cold]] void ReadPropsC2B4B0(PropsC2B4B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000000
        u16 size = in.ReadShort();  // count 10000000
        switch (id) {  // count 1000000
        case 0xD8119C76:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500999
                p->mIdGuid08 = tmp;  // count 500999
            }
            break;
        case 0xAA6A5321:
            ReadBool(&p->mUnk1C, in, scope);  // count 1999
            break;
        default:
            in.Skip(size);  // count 1999
            break;
        }
    }
}
