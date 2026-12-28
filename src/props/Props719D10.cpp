// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props719D10 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    u32 mUnk1C;        // 0x1C
};

void ReadProps719D10(Props719D10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100719D10");

// 0x7100719D10
void ReadProps719D10(Props719D10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBD18784C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x6C9F3689:
            ReadLongValue(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
