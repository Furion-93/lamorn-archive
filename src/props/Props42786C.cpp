// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100427BC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100427BC4");

struct Props42786C {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1];       // 0x18
};

void ReadProps42786C(Props42786C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710042786C
void ReadProps42786C(Props42786C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1ECDFC2C:
            Fn_7100427BC4(&p->mUnk18, in, scope);
            break;
        case 0x46853131:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
