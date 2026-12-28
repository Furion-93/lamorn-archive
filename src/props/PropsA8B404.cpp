// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA8B404 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
};

void ReadPropsA8B404(PropsA8B404* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8B404");

// 0x7100A8B404
void ReadPropsA8B404(PropsA8B404* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x055417A8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xD8C69F24:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
