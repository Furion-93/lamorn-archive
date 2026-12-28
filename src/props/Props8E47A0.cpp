// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8E47A0 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps8E47A0(Props8E47A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E47A0");

// 0x71008E47A0
void ReadProps8E47A0(Props8E47A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAAF264F4:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x7C120DE8:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
