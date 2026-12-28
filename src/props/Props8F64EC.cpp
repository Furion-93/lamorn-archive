// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8F65AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F65AC");

struct Props8F64EC {
    u8 _00[0x8];
    u8 mProps08[0x38];  // 0x08
    bool mUnk40;        // 0x40
};

void ReadProps8F64EC(Props8F64EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F64EC");

// 0x71008F64EC
void ReadProps8F64EC(Props8F64EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x2D7F6D81:
            ReadProps8F65AC(&p->mProps08, in, scope);
            break;
        case 0x708CC7A9:
            ReadBool(&p->mUnk40, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
