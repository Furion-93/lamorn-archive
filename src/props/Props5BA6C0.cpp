// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props5BA6C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

void ReadProps5BA6C0(Props5BA6C0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005BA6C0
[[gnu::cold]] void ReadProps5BA6C0(Props5BA6C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xCB2D046A:
            ReadLongValue(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0xF5723779:
            ReadLongValue(&p->mUnk00, in, scope);  // count 1
            break;  // count 1
        case 0x32F0B274:
            ReadLongValue(&p->mUnk08, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
