// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100428BB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100428BB0");

struct Props3F4C04 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1];       // 0x18
};

void ReadProps3F4C04(Props3F4C04* p, CInputStream& in, const LooseDataScope& scope);

// 0x71003F4C04
[[gnu::cold]] void ReadProps3F4C04(Props3F4C04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xFF5B4D77:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 123456789
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x4C92E504:
            Fn_7100428BB0(&p->mUnk18, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
