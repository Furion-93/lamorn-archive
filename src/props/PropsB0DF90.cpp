// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB0DF90 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
    bool mUnk16;  // 0x16
};

void ReadPropsB0DF90(PropsB0DF90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0DF90");

// 0x7100B0DF90
void ReadPropsB0DF90(PropsB0DF90* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 4000
        switch (id) {
        case 0x47088E9C:
            ReadBool(&p->mUnk15, in, scope);  // count 180000
            break;
        case 0x3C64C142:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000000
            break;
        case 0x3E2D0344:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000000
            break;
        case 0x450319F5:
            ReadLongValue(&p->mUnk10, in, scope);  // count 1000000
            break;
        case 0xBEE73437:
            ReadBool(&p->mUnk14, in, scope);  // count 180000
            break;
        case 0x5CE846E8:
            ReadBool(&p->mUnk16, in, scope);  // count 1000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
