// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6CB150(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6CB150P11Props6CB150R12CInputStreamRK14LooseDataScope");

struct Props6CAFD4 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x1];    // 0x20
};

void ReadProps6CAFD4(Props6CAFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006CAFD4");

// 0x71006CAFD4
void ReadProps6CAFD4(Props6CAFD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9101AB15:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x9F922DB8:
            ReadProps6CB150(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
