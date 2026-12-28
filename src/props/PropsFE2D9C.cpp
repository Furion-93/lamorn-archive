// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFE2D9C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadPropsFE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE2D9C");

// 0x7100FE2D9C
[[gnu::cold]] void ReadPropsFE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBB9141E6:
            ReadLongValue(&p->mUnk08, in, scope);  // count 1
            break;
        case 0x07E0A713:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 1
            break;
        case 0xDC28EE9C:
            ReadLongValue(&p->mUnk10, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
