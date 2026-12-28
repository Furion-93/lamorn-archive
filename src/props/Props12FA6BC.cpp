// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props12FA6BC {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x8];  // 0x10
    bool mUnk18;       // 0x18
    bool mUnk19;       // 0x19
};

void ReadProps12FA6BC(Props12FA6BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012FA6BC");

// 0x71012FA6BC
[[gnu::cold]] void ReadProps12FA6BC(Props12FA6BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEB1AF152:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xF7E9EF6A:
            ReadProperties450F94(&p->mProps10, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D2234D4:
            ReadBool(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x3B0F0245:
            ReadBool(&p->mUnk19, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
