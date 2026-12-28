// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsCE16FC {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x8];     // 0x14
    f32 mUnk1C;           // 0x1C
};

void ReadPropsCE16FC(PropsCE16FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE16FC
[[gnu::cold]] void ReadPropsCE16FC(PropsCE16FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x633E793E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xA35EC169:
            ReadProperties450F94(&p->mProps14, in, scope);  // count 1111
            break;  // count 1111
        case 0xEA4E1608:
            ReadFloat(&p->mUnk1C, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
