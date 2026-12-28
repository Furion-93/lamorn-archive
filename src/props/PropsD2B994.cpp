// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsD2B994 {
    StreamString mString00;  // 0x00
    u8 mProps18[0x8];        // 0x18
    bool mUnk20;             // 0x20
};

void ReadPropsD2B994(PropsD2B994* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D2B994");

// 0x7100D2B994
[[gnu::cold]] void ReadPropsD2B994(PropsD2B994* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1195
        u16 size = in.ReadShort();  // count 1195
        switch (id) {  // count 1195
        case 0x0CC2004C:
            ReadBool(&p->mUnk20, in, scope);  // count 125
            break;  // count 125
        case 0x91F8A621:
            ReadProperties450F94(&p->mProps18, in, scope);  // count 500
            break;  // count 500
        case 0xE485FF1D:
            ReadString(&p->mString00, in, scope);  // count 445
            break;  // count 445
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
