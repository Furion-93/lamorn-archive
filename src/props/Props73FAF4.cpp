// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props73FAF4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps73FAF4(Props73FAF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710073FAF4");

// 0x710073FAF4
void ReadProps73FAF4(Props73FAF4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2A182474:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
