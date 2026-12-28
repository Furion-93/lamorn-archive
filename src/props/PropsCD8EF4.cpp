// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCD8EF4 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    u32 mUnk18;           // 0x18
    bool mUnk1C;          // 0x1C
};

void ReadPropsCD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CD8EF4");

// 0x7100CD8EF4
void ReadPropsCD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDA2F53D5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x51C23259:
            ReadLongValue(&p->mUnk14, in, scope);
            break;
        case 0x807EB52B:
            ReadLongValue(&p->mUnk18, in, scope);
            break;
        case 0x3195AAE5:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
