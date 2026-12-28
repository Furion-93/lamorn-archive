// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCE5284 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    f32 mUnk28;           // 0x28
};

void ReadPropsCE5284(PropsCE5284* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE5284
[[gnu::cold]] void ReadPropsCE5284(PropsCE5284* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x540219F1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x4A961112:
            {
                IdAndGuid tmp;  // count 1111
                ReadIdAndGuid(&tmp, in);  // count 1111
                p->mIdGuid14 = tmp;  // count 1111
            }
            break;  // count 1111
        case 0x753F4360:
            ReadFloat(&p->mUnk28, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
