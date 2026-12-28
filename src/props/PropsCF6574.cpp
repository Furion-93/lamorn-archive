// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCF6574 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    IdAndGuid mIdGuid28;  // 0x28
    bool mUnk3C;          // 0x3C
};

void ReadPropsCF6574(PropsCF6574* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CF6574");

// 0x7100CF6574
[[gnu::cold]] void ReadPropsCF6574(PropsCF6574* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0xFC4C1AA5:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid14 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xB72F024B:
            ReadBool(&p->mUnk3C, in, scope);  // count 8
            break;  // count 8
        case 0xC65D6BCE:
            {
                IdAndGuid tmp;  // count 997
                ReadIdAndGuid(&tmp, in);  // count 997
                p->mIdGuid00 = tmp;  // count 997
            }
            break;  // count 997
        case 0xDD085957:
            {
                IdAndGuid tmp;  // count 1001
                ReadIdAndGuid(&tmp, in);  // count 1001
                p->mIdGuid28 = tmp;  // count 1001
            }
            break;  // count 1001
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
