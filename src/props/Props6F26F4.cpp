// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct Props6F26F4 {
    u8 mUnk00[0x20];  // 0x00
    u32 mFlags20;     // 0x20
};

void ReadProps6F26F4(Props6F26F4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006F26F4
void ReadProps6F26F4(Props6F26F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x83272FEB:
            Fn_71006F2860(&p->mUnk00, in, scope);
            break;
        case 0x04FDC3D6:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
