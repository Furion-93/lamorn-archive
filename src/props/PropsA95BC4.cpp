// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA95CD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95CD0");
void ReadArrayA95D50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95D50");

struct PropsA95BC4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mArray20[0x20];    // 0x20
    u8 mArray40[0x1];     // 0x40
};

void ReadPropsA95BC4(PropsA95BC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95BC4");

// 0x7100A95BC4
[[gnu::cold]] void ReadPropsA95BC4(PropsA95BC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x40A87F90:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x1978D8DD:
            ReadArrayA95CD0(&p->mArray20, in, scope);  // count 1111
            break;  // count 1111
        case 0xF2664490:
            ReadArrayA95D50(&p->mArray40, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
