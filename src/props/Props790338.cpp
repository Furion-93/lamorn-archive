// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007904B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007904B0");

struct Props790338 {
    u8 _00[0x8];
    StreamString mUnk08;  // 0x08
    u8 mUnk20[0x1];       // 0x20
};

void ReadProps790338(Props790338* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100790338");

// 0x7100790338
void ReadProps790338(Props790338* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1B8DCE65:
            ReadString(&p->mUnk08, in, scope);
            break;
        case 0xB02835FF:
            Fn_71007904B0(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
