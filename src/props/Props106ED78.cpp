// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Props106ED78 {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    StreamVec3 mUnk1C;  // 0x1C
    u8 mProps28[0x1];   // 0x28
};

void ReadProps106ED78(Props106ED78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710106ED78");

// 0x710106ED78
[[gnu::cold]] void ReadProps106ED78(Props106ED78* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x40157059:
            ReadProps599F00(&p->mProps08, in, scope);  // count 2
            break;
        case 0x25667CDA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 2
                p->mUnk1C.CopyFrom(tmp);  // count 2
            }
            break;
        case 0x4D401DF4:
            ReadProps5BA474(&p->mProps28, in, scope);  // count 2
            break;
        default:
            in.Skip(size);  // count 2
            break;
        }
    } while (--n != 0);
}
