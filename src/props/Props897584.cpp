// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004BC9B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004BC9B4");
void ReadSharedList87A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");

struct Props897584 {
    u8 _00[0x8];
    u8 mUnk08[0xD0];  // 0x08
    u8 mListD8[0x1];  // 0xD8
};

void ReadProps897584(Props897584* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897584");

// 0x7100897584
[[gnu::cold]] void ReadProps897584(Props897584* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x05A97D47:
            Fn_71004BC9B4(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xDABFCFC9:
            ReadSharedList87A3A0(&p->mListD8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
