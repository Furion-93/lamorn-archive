// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties37B400(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties37B400P16Properties37B400R12CInputStream");

struct PropsAEA5A8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 mProps1C[0x10];    // 0x1C
    u8 mProps2C[0x10];    // 0x2C
    f32 mUnk3C;           // 0x3C
    f32 mUnk40;           // 0x40
};

void ReadPropsAEA5A8(PropsAEA5A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AEA5A8");

// 0x7100AEA5A8
[[gnu::cold]] void ReadPropsAEA5A8(PropsAEA5A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3250
        u16 size = in.ReadShort();  // count 3250
        switch (id) {  // count 3250
        case 0x3B1B588B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x14D910FA:
            ReadProperties37B400(&p->mProps1C, in, scope);
            break;
        case 0x7CE14630:
            ReadProperties37B400(&p->mProps2C, in, scope);
            break;
        case 0xCA3B0523:
            ReadFloat(&p->mUnk3C, in, scope);  // count 125
            break;  // count 125
        case 0xC605987F:
            ReadFloat(&p->mUnk40, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
