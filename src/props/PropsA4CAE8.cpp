// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4CAE8 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    IdAndGuid mIdGuid20;     // 0x20
    IdAndGuid mIdGuid34;     // 0x34
};

void ReadPropsA4CAE8(PropsA4CAE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4CAE8");

// 0x7100A4CAE8
[[gnu::cold]] void ReadPropsA4CAE8(PropsA4CAE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2010
        u16 size = in.ReadShort();  // count 2010
        switch (id) {  // count 2010
        case 0xFE99757F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid20 = tmp;
            }
            break;
        case 0x2D41B86E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0xB3FBAD09:
            ReadString(&p->mString08, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
