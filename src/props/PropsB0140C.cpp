// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void ReadPropsB0154C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB0154CP11PropsB0154CR12CInputStream");

struct PropsB0140C {
    u8 _00[0x8];
    u8 mProps08[0x10];  // 0x08
    u8 mProps18[0xC];   // 0x18
    f32 mUnk24;         // 0x24
    f32 mUnk28;         // 0x28
    bool mUnk2C;        // 0x2C
};

void ReadPropsB0140C(PropsB0140C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0140C");

// 0x7100B0140C
[[gnu::cold]] void ReadPropsB0140C(PropsB0140C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xEC54F294:
            ReadFloat(&p->mUnk28, in, scope);  // count 64
            break;  // count 64
        case 0xB802B857:
            ReadPropsB0154C(&p->mProps08, in, scope);  // count 2000
            break;  // count 2000
        case 0x5E141EC5:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x85B48D2B:
            ReadBool(&p->mUnk2C, in, scope);  // count 125
            break;  // count 125
        case 0x69AF22AB:
            ReadProperties004BC00C(&p->mProps18, in, scope);  // count 3333
            break;  // count 3333
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
