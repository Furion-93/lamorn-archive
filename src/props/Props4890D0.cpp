// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100489514(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489514");
void ReadProperties4892F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties4892F4P16Properties4892F4R12CInputStreamRK14LooseDataScope");

struct Props4890D0 {
    StreamGuid mGuid00;  // 0x00
    u8 mProps10[0x20];   // 0x10
    u8 mUnk30[0x40];     // 0x30
    bool mUnk70;         // 0x70
};

void ReadProps4890D0(Props4890D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004890D0
void ReadProps4890D0(Props4890D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB365C979:
            ReadProperties4892F4(&p->mProps10, in, scope);
            break;
        case 0x93F16884:
            Fn_7100489514(&p->mUnk30, in, scope);
            break;
        case 0x3178DA0A:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid00 = tmp;
            }
            break;
        case 0xBF7D877D:
            ReadBool(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
