// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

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
void ReadPropsC76914(PropsC76914* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x69185324:
            p->mUnk16 = ReadBoolHot(in);
            break;
        case 0x880FB17C:
            ReadProperties450F94(&p->mProps08, in, scope);
            break;
        case 0x6E574E04:
            p->mUnk15 = ReadBoolHot(in);
            break;
        case 0x94559140:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xE8C89069:
            ReadBool(&p->mUnk17, in, scope);
            break;
        case 0x083BD965:
            ReadBool(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
