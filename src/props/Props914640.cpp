// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList914780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914780");

struct Props914640 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    f32 mUnk28;        // 0x28
    f32 mUnk2C;        // 0x2C
    bool mUnk30;       // 0x30
    bool mUnk31;       // 0x31
};

void ReadProps914640(Props914640* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914640");

// 0x7100914640
[[gnu::cold]] void ReadProps914640(Props914640* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3402
        u16 size = in.ReadShort();  // count 3402
        switch (id) {  // count 3402
        case 0xABBF1630:
            ReadSharedList914780(&p->mList08, in, scope);
            break;
        case 0x24585328:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x58B24D83:
            ReadBool(&p->mUnk31, in, scope);  // count 41
            break;  // count 41
        case 0x7A42D626:
            ReadBool(&p->mUnk30, in, scope);  // count 1111
            break;  // count 1111
        case 0x15EA3288:
            ReadFloat(&p->mUnk28, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
