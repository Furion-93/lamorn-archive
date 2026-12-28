// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps897984(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897984");

struct PropsF2F0D0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mProps20[0x38];    // 0x20
    bool mUnk58;          // 0x58
    bool mUnk59;          // 0x59
};

void ReadPropsF2F0D0(PropsF2F0D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F2F0D0");

// 0x7100F2F0D0
[[gnu::cold]] void ReadPropsF2F0D0(PropsF2F0D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 40250
        u16 size = in.ReadShort();  // count 40250
        switch (id) {  // count 40250
        case 0xF6CD8E04:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x90F9657C:
            ReadProps897984(&p->mProps20, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB7F8213:
            ReadBool(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0xEDEE4B6B:
            ReadBool(&p->mUnk59, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
