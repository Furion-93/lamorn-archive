// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB3D0");

struct Props5EB20C {
    IdAndGuid mUnk00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1];    // 0x18
};

void ReadProps5EB20C(Props5EB20C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005EB20C
void ReadProps5EB20C(Props5EB20C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xFB3B5231:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x0237E92D:
            ReadProps5EB3D0(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
