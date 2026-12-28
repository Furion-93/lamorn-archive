// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8CA2E4 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps8CA2E4(Props8CA2E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CA2E4");

// 0x71008CA2E4
void ReadProps8CA2E4(Props8CA2E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x534D26BD:
            ReadBool(&p->mUnk10, in, scope);  // count 333
            break;  // count 333
        case 0xC6648727:
            ReadFloat(&p->mUnk0C, in, scope);  // count 111
            break;  // count 111
        case 0xC9BE522E:
            ReadLongValue(&p->mUnk08, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
