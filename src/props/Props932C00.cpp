// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props932C00 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
    f32 mUnk20;           // 0x20
    f32 mUnk24;           // 0x24
};

void ReadProps932C00(Props932C00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100932C00");

// 0x7100932C00
[[gnu::cold]] void ReadProps932C00(Props932C00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0x4D4291AF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x23B84B8D:
            ReadFloat(&p->mUnk1C, in, scope);  // count 666
            break;  // count 666
        case 0x74F58D39:
            ReadFloat(&p->mUnk20, in, scope);  // count 444
            break;  // count 444
        case 0x2CE98947:
            ReadFloat(&p->mUnk24, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
