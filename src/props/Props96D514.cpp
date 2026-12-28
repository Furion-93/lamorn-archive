// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct Props96D514 {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
};

void ReadProps96D514(Props96D514* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710096D514");

// 0x710096D514
void ReadProps96D514(Props96D514* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3028
        u16 size = in.ReadShort();  // count 3028
        switch (id) {  // count 3028
        case 0x1B88A518:
            ReadFloat(&p->mUnk1C, in, scope);  // count 296
            break;  // count 296
        case 0x78B10A7E:
            ReadFloat(&p->mUnk20, in, scope);  // count 732
            break;  // count 732
        case 0x8DBB6E06:
            ReadProps599F00(&p->mProps08, in, scope);
            break;
        case 0x92684ED9:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
