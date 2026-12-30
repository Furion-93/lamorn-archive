// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsC76914 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    f32 mUnk10;        // 0x10
    bool mUnk14;       // 0x14
    bool mUnk15;       // 0x15
    bool mUnk16;       // 0x16
    bool mUnk17;       // 0x17
};

void ReadPropsC76914(PropsC76914* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C76914
[[gnu::cold]] void ReadPropsC76914(PropsC76914* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll  // count 100000000
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {  // count 3000000000
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRareLast(in);  // count 100000000
        switch (id) {  // count 3000000000
        case 0x6E574E04:
            p->mUnk15 = ReadBoolRare2(in);  // count 738281250
            break;
        case 0x94559140:
            ReadFloat(&p->mUnk10, in, scope);  // count 585937500
            break;
        case 0x083BD965:
            ReadBool(&p->mUnk14, in, scope);  // count 5859375
            break;
        case 0x880FB17C:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 3000000000
            break;
        case 0x69185324:
            p->mUnk16 = ReadBoolRare(in);  // count 3000000000
            break;
        case 0xE8C89069:
            ReadBool(&p->mUnk17, in, scope);  // count 93750000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}  // count 1000000
