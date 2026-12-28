// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props34D190 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadProps34D190(Props34D190* p, CInputStream& in, const LooseDataScope& scope);

// 0x710034D190
[[gnu::cold]] void ReadProps34D190(Props34D190* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0611FCEF:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 1999
            break;
        }
    }
}
