// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100429BD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100429BD0");

struct Props4287C4 {
    u8 mUnk00[0x10];  // 0x00
    f32 mUnk10;       // 0x10
};

void ReadProps4287C4(Props4287C4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004287C4
void ReadProps4287C4(Props4287C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x4520AACF:
            Fn_7100429BD0(&p->mUnk00, in, scope);
            break;
        case 0xD37819AB:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
