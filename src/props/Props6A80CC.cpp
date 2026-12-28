// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props6A80CC {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    bool mUnk20;             // 0x20
};

void ReadProps6A80CC(Props6A80CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006A80CC");

// 0x71006A80CC
void ReadProps6A80CC(Props6A80CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD2E07CDA:
            ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x03FC6BEB:
            ReadString(&p->mString08, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
