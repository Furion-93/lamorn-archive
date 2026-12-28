// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsCE1490 {
    u8 mProps00[0x8];  // 0x00
    u8 mProps08[0x8];  // 0x08
    f32 mUnk10;        // 0x10
};

void ReadPropsCE1490(PropsCE1490* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE1490
[[gnu::cold]] void ReadPropsCE1490(PropsCE1490* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x32F2D02B:
            ReadProperties450F94(&p->mProps00, in, scope);  // count 10000
            break;  // count 10000
        case 0xBF234F3D:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x319A9E11:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
