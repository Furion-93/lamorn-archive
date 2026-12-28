// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props6E70E0 {
    u8 mUnk00[0x1];  // 0x00
};

void ReadProps6E70E0(Props6E70E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");

// 0x71006E70E0
[[gnu::cold]] void ReadProps6E70E0(Props6E70E0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xADA9AD12:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
}
