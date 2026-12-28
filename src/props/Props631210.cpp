// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props631210 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
};

void ReadProps631210(Props631210* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100631210");

// 0x7100631210
void ReadProps631210(Props631210* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7286E37D:
            ReadString(&p->mString08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
