// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct Props7AFCC0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x30];    // 0x14
    bool mUnk44;          // 0x44
};

void ReadProps7AFCC0(Props7AFCC0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007AFCC0
void ReadProps7AFCC0(Props7AFCC0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3999
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x2D1A17C5:
            ReadProps4B0F58(&p->mProps14, in, scope);  // count 83333333
            break;
        case 0xC9106202:
            ReadBool(&p->mUnk44, in, scope);  // count 83333333
            break;
        case 0xD7BA58FF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500000000
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1666666
            break;
        }
    }
}
