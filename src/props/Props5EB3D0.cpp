// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005EB58C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB58C");

struct Props5EB3D0 {
    StreamGuid mUnk00;  // 0x00
    u8 mUnk10[0x1];     // 0x10
};

void ReadProps5EB3D0(Props5EB3D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005EB3D0
void ReadProps5EB3D0(Props5EB3D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA4E7AE43:
            Fn_71005EB58C(&p->mUnk10, in, scope);
            break;
        case 0xC0A5D5E7:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
