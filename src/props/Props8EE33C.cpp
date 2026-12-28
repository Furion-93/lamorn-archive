// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8EE33C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps8EE33C(Props8EE33C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EE33C");

// 0x71008EE33C
void ReadProps8EE33C(Props8EE33C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE8424A6:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x7094CE07:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
