// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayF4DDF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F4DDF0");

struct PropsB4D008 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    f32 mUnk30;         // 0x30
    f32 mUnk34;         // 0x34
};

void ReadPropsB4D008(PropsB4D008* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4D008");

// 0x7100B4D008
[[gnu::cold]] void ReadPropsB4D008(PropsB4D008* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x752CAA09:
            ReadFloat(&p->mUnk2C, in, scope);  // count 500
            break;  // count 500
        case 0x1F3E6098:
            ReadFloat(&p->mUnk34, in, scope);  // count 500
            break;  // count 500
        case 0xC25C8544:
            ReadArrayF4DDF0(&p->mArray08, in, scope);
            break;
        case 0x9DBD9F57:
            ReadLongValue(&p->mUnk28, in, scope);
            break;
        case 0x8A4DACA4:
            ReadFloat(&p->mUnk30, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
