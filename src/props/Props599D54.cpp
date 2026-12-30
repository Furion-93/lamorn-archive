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
[[gnu::cold]] void ReadProps599D54(Props599D54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4C7E5200:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0xBC21E754:
            ReadProps599F00(&p->mProps08, in, scope);  // count 100000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
