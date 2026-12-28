// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8518C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008518C0");

struct Props8517FC {
    u8 _00[0x8];
    u8 mProps08[0xA0];  // 0x08
    bool mUnkA8;        // 0xA8
};

void ReadProps8517FC(Props8517FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008517FC");

// 0x71008517FC
void ReadProps8517FC(Props8517FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xAC1777C6:
            ReadProps8518C0(&p->mProps08, in, scope);
            break;
        case 0x940C2A62:
            ReadBool(&p->mUnkA8, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
