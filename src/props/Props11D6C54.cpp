// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D6C54 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProps11D6C54(Props11D6C54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6C54
[[gnu::cold]] void ReadProps11D6C54(Props11D6C54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xA4957A7D:
                ReadFloat(&p->mUnk00, in, scope);
                break;
            case 0x96758E0E:
                ReadFloat(&p->mUnk04, in, scope);
                break;
            case 0x9C468171:
                ReadFloat(&p->mUnk08, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
