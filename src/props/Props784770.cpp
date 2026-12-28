// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");

struct Props784770 {
    u8 _00[0x8];
    u8 mUnk08[0x68];  // 0x08
    u32 mUnk70;       // 0x70
    bool mUnk74;      // 0x74
};

void ReadProps784770(Props784770* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100784770");

// 0x7100784770
void ReadProps784770(Props784770* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x40D2C2E0:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0x689DFCC2:
            ReadLongValue(&p->mUnk70, in, scope);  // count 100
            break;  // count 100
        case 0x5920B222:
            ReadBool(&p->mUnk74, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
