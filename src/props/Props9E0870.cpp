// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71009E0950(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E0950");

struct Props9E0870 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x1];       // 0x20
};

void ReadProps9E0870(Props9E0870* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E0870");

// 0x71009E0870
[[gnu::cold]] void ReadProps9E0870(Props9E0870* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xC20428B6:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x8B6D1221:
            Fn_71009E0950(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
