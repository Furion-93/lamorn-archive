// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100998680(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100998680");

struct Props9985A4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x1];       // 0x20
};

void ReadProps9985A4(Props9985A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009985A4");

// 0x71009985A4
[[gnu::cold]] void ReadProps9985A4(Props9985A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF48CB7D3:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xAB2AE8D9:
            Fn_7100998680(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
