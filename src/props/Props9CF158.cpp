// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9CF158 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProps9CF158(Props9CF158* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF158
void ReadProps9CF158(Props9CF158* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEA10BBE1:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0x5B459FAD:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        case 0xB6A678C4:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        case 0xF33C1A1A:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
