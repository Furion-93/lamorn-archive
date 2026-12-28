// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadProps7AFCC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFCC0");

struct Props7AFB18 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x4C];    // 0x14
    u8 mProps60[0x1];     // 0x60
};

void ReadProps7AFB18(Props7AFB18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFB18");

// 0x71007AFB18
void ReadProps7AFB18(Props7AFB18* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x256CE29E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x59CBAA2D:
            ReadProps5BA474(&p->mProps60, in, scope);
            break;
        case 0x0174D582:
            ReadProps7AFCC0(&p->mProps14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
