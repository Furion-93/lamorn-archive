// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Props599D54 {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    f32 mUnk1C;         // 0x1C
};

void ReadProps599D54(Props599D54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100599D54
void ReadProps599D54(Props599D54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBC21E754:
            ReadProps599F00(&p->mProps08, in, scope);
            break;
        case 0x4C7E5200:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
