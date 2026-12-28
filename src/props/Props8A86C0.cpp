// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8A86C0 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadProps8A86C0(Props8A86C0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008A86C0
void ReadProps8A86C0(Props8A86C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDE34F225:
            ReadFloat(&p->mUnk00, in, scope);  // count 333
            break;  // count 333
        case 0x5A2B2EF8:
            ReadBool(&p->mUnk08, in, scope);  // count 37
            break;  // count 37
        case 0x5760FA1A:
            ReadFloat(&p->mUnk04, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
