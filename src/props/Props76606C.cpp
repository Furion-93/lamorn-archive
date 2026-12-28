// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props76606C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    bool mUnk20;             // 0x20
};

void ReadProps76606C(Props76606C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076606C");

// 0x710076606C
void ReadProps76606C(Props76606C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x5ABD598C:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xBB151F23:
            ReadBool(&p->mUnk20, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
