// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps923A00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps923A00P11Props923A00R12CInputStream");

struct Props923918 {
    u8 mProps00[0x20];  // 0x00
    u8 mProps20[0x20];  // 0x20
    f32 mUnk40;         // 0x40
};

void ReadProps923918(Props923918* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100923918
[[gnu::cold]] void ReadProps923918(Props923918* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDE2BBB5F:
            ReadProps923A00(&p->mProps00, in, scope);  // count 10000
            break;  // count 10000
        case 0xD92D3F6C:
            ReadProps923A00(&p->mProps20, in, scope);  // count 10000
            break;  // count 10000
        case 0x2FE8862F:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
