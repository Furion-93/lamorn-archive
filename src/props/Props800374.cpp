// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props800374 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100800374
};

// 0x7100800374
[[gnu::cold]] void Props800374::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x148EB003:
            ReadFloat(&mUnk00, in, scope);  // count 10000
            break;
        case 0x7EE6327F:
            ReadFloat(&mUnk04, in, scope);  // count 10000
            break;
        case 0x60DDF344:
            ReadFloat(&mUnk08, in, scope);  // count 10000
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
