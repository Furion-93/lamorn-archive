// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsA4B4E4 {
    u8 mProps00[0x8];  // 0x00
    u8 mProps08[0x8];  // 0x08
    f32 mUnk10;        // 0x10
};

void ReadPropsA4B4E4(PropsA4B4E4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A4B4E4
void ReadPropsA4B4E4(PropsA4B4E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1775
        u16 size = in.ReadShort();  // count 1775
        switch (id) {  // count 1775
        case 0x3CB318F7:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 665
            break;  // count 665
        case 0xED78AF25:
            ReadProperties450F94(&p->mProps00, in, scope);  // count 666
            break;  // count 666
        case 0x997E984A:
            ReadFloat(&p->mUnk10, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
