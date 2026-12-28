// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007FE660(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FE660");

struct Props7FE4E8 {
    IdAndGuid mUnk00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1];    // 0x18
};

void ReadProps7FE4E8(Props7FE4E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FE4E8");

// 0x71007FE4E8
void ReadProps7FE4E8(Props7FE4E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x272225CF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xE497311E:
            Fn_71007FE660(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
