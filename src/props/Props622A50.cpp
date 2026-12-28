// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum622B30(CInputStream& in) __asm__("Fn_7100622B30");

struct Props622A50 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps622A50(Props622A50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100622A50");

// 0x7100622A50
void ReadProps622A50(Props622A50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD61B3C8E:
            p->mEnum08 = ReadEnum622B30(in);  // count 333
            break;  // count 333
        case 0x9850725F:
            ReadFloat(&p->mUnk0C, in, scope);  // count 111
            break;  // count 111
        case 0x25315220:
            ReadBool(&p->mUnk10, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
