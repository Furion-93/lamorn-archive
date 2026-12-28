// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props99B224 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProps99B224(Props99B224* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099B224");

// 0x710099B224
[[gnu::cold]] void ReadProps99B224(Props99B224* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xF42E7DC5:  // cold
            ReadFloat(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
