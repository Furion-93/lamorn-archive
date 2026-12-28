// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props777DB8 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    StreamCurve mUnk18;   // 0x18
};

void ReadProps777DB8(Props777DB8* p, CInputStream& in) __asm__("Fn_7100777DB8");

// 0x7100777DB8
void ReadProps777DB8(Props777DB8* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x36D3701C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x86007734:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk18, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
