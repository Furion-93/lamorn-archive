// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadArrayA69BF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A69BF0");

struct PropsA699BC {
    u8 _00[0x8];
    u8 mArray08[0x20];    // 0x08
    IdAndGuid mIdGuid28;  // 0x28
    IdAndGuid mIdGuid3C;  // 0x3C
    u8 mProps50[0x80];    // 0x50
    IdAndGuid mIdGuidD0;  // 0xD0
    IdAndGuid mIdGuidE4;  // 0xE4
    f32 mUnkF8;           // 0xF8
    f32 mUnkFC;           // 0xFC
};

void ReadPropsA699BC(PropsA699BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A699BC");

// 0x7100A699BC
[[gnu::cold]] void ReadPropsA699BC(PropsA699BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD7CB2C6E:
            ReadArrayA69BF0(&p->mArray08, in, scope);  // count 1000
            break;  // count 1000
        case 0xA6914B3F:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid28 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x00910517:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid3C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x1A094B14:
            ReadProps5BA474(&p->mProps50, in, scope);  // count 1000
            break;  // count 1000
        case 0x6FC8AEF6:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuidD0 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xC97B3E3B:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuidE4 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x23F26E7A:
            ReadFloat(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        case 0x9FCE4505:
            ReadFloat(&p->mUnkFC, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
