// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props956EA4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
    IdAndGuid mIdGuid44;  // 0x44
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
};

void ReadProps956EA4(Props956EA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100956EA4");

// 0x7100956EA4
[[gnu::cold]] void ReadProps956EA4(Props956EA4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x289B7D08:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x503ACF8C:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x5265F058:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid30 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x34EBFB16:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid44 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x766C774A:
            ReadFloat(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xA62EA8C1:
            ReadFloat(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
