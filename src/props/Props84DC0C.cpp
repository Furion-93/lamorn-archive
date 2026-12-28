// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props84DC0C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
};

void ReadProps84DC0C(Props84DC0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084DC0C");

// 0x710084DC0C
void ReadProps84DC0C(Props84DC0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x6E93B1E1:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0xC3DB82CA:
            ReadString(&p->mString08, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
