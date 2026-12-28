// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA1EFC {
    StreamGuid mUnk00;    // 0x00
    StreamString mUnk10;  // 0x10
    IdAndGuid mUnk28;     // 0x28
    u32 mUnk3C;           // 0x3C
};

void ReadPropsCA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA1EFC");

// 0x7100CA1EFC
void ReadPropsCA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0B511C2E:
            ReadString(&p->mUnk10, in, scope);
            break;
        case 0xD2EB72BF:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x6D0C2E2B:
            ReadLongValue(&p->mUnk3C, in, scope);
            break;
        case 0x709143BF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
