// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum996040(CInputStream& in) __asm__("Fn_7100996040");

struct Props995F4C {
    u32 mEnum00;  // 0x00
    u32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
};

void ReadProps995F4C(Props995F4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100995F4C
[[gnu::cold]] void ReadProps995F4C(Props995F4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x69E1BE0B:
            p->mEnum00 = ReadEnum996040(in);
            break;
        case 0xABBFFA9C:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xF6892EEB:
            ReadLongValue(&p->mUnk04, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
