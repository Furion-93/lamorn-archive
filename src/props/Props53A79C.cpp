// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct Props53A79C {
    u8 mUnk00[0x1];  // 0x00
};

void ReadProps53A79C(Props53A79C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710053A79C
[[gnu::cold]] void ReadProps53A79C(Props53A79C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xFC22AD62:
            Fn_710053A930(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
