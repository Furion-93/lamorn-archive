// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props95809C {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps95809C(Props95809C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710095809C");

// 0x710095809C
void ReadProps95809C(Props95809C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC555E571:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
