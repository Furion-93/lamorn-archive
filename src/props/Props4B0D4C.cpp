// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadProps7AFCC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFCC0");

struct Props4B0D4C {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x4C];    // 0x14
    u8 mProps60[0x80];    // 0x60
    bool mUnkE0;          // 0xE0
};

void ReadProps4B0D4C(Props4B0D4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");

// 0x71004B0D4C
void ReadProps4B0D4C(Props4B0D4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2F51F462:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x4E030510:
            ReadProps5BA474(&p->mProps60, in, scope);
            break;
        case 0xB2C9001A:
            ReadBool(&p->mUnkE0, in, scope);
            break;
        case 0x95280774:
            ReadProps7AFCC0(&p->mProps14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
