// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562FF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562FF0");

struct Props5620B0 {
    u8 mUnk00[0x50];  // 0x00
    u8 mUnk50[0x1];   // 0x50
};

void ReadProps5620B0(Props5620B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005620B0
[[gnu::cold]] void ReadProps5620B0(Props5620B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB915CD01:
            Fn_7100562FF0(&p->mUnk00, in, scope);  // count 123456789
            break;
        case 0x3813D178:
            Fn_7100562FF0(&p->mUnk50, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
