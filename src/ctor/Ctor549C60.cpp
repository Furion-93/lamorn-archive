// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100549E00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_7100549E00");
u32 Fn_710054A8E0(CInputStream& in) __asm__("Fn_710054A8E0");

struct Props549C60 {
    u8 mUnk00[0x40];  // 0x00
    u32 mUnk40;  // 0x40
};

void ReadProps549C60(Props549C60* p, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z10Init549C60P9Obj549C60Phm");

// 0x7100549C60
[[gnu::cold]] void ReadProps549C60(Props549C60* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4D172D8C:
            Fn_7100549E00(p->mUnk00, in, scope);  // count 1000000
            break;
        case 0x482167B4:
            p->mUnk40 = Fn_710054A8E0(in);  // count 3999
            break;
        default:
                in.Skip(size);  // count 3999
                break;
            }
    }
}
