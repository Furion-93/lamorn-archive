// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");

struct PropsAD7C48 {
    u8 _00[0x8];
    u8 mUnk08[0x20];         // 0x08
    StreamString mString28;  // 0x28
    bool mUnk40;             // 0x40
};

void ReadPropsAD7C48(PropsAD7C48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD7C48");

// 0x7100AD7C48
[[gnu::cold]] void ReadPropsAD7C48(PropsAD7C48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xC62C89BD:
            Fn_7100825110(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xBE13BBB0:
            ReadString(&p->mString28, in, scope);  // count 1000
            break;  // count 1000
        case 0x4FE0577C:
            ReadBool(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
