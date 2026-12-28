// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties717FB4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties717FB4P16Properties717FB4R12CInputStreamRK14LooseDataScope");

struct Props717DC0 {
    StreamGuid mGuid00;   // 0x00
    IdAndGuid mIdGuid10;  // 0x10
    u8 mProps24[0x1];     // 0x24
};

void ReadProps717DC0(Props717DC0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100717DC0
void ReadProps717DC0(Props717DC0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9599E4BB:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid00 = tmp;
            }
            break;
        case 0x8E60FB16:
            ReadProperties717FB4(&p->mProps24, in, scope);
            break;
        case 0x5DFD1106:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
