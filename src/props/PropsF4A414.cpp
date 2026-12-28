// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF4A414 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
    f32 mUnk20;           // 0x20
    f32 mUnk24;           // 0x24
    bool mUnk28;          // 0x28
};

void ReadPropsF4A414(PropsF4A414* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F4A414");

// 0x7100F4A414
[[gnu::cold]] void ReadPropsF4A414(PropsF4A414* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xACE246B2:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xD2960854:
            ReadLongValue(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x4DB42A5F:
            ReadFloat(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x540ED077:
            ReadFloat(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x2637A652:
            ReadBool(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
