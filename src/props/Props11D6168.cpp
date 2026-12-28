// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D6168 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    f32 mUnk30;              // 0x30
    f32 mUnk34;              // 0x34
    bool mUnk38;             // 0x38
};

void ReadProps11D6168(Props11D6168* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6168");

// 0x71011D6168
[[gnu::cold]] void ReadProps11D6168(Props11D6168* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA0454EA4:
            ReadString(&p->mString00, in, scope);  // count 10000
            break;  // count 10000
        case 0x6B0C2E2A:
            ReadString(&p->mString18, in, scope);  // count 10000
            break;  // count 10000
        case 0xFEEFBD59:
            ReadFloat(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x4B5EFF8C:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x78D0F781:
            ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
