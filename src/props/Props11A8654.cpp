// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps11D2378(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D2378");

struct Props11A8654 {
    u8 _00[0x8];
    u8 mProps08[0xF0];  // 0x08
    u8 mPropsF8[0x1];   // 0xF8
};

void ReadProps11A8654(Props11A8654* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011A8654");

// 0x71011A8654
void ReadProps11A8654(Props11A8654* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x05DCF0F9:
            ReadProps11D2378(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x7F58EC2C:
            ReadProps11D2378(&p->mPropsF8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
