// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray9B03E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B03E0");

struct Props9B02A8 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    f32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    bool mUnk30;        // 0x30
    bool mUnk31;        // 0x31
};

void ReadProps9B02A8(Props9B02A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B02A8");

// 0x71009B02A8
void ReadProps9B02A8(Props9B02A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x9009E3FF:
            ReadFloat(&p->mUnk2C, in, scope);  // count 2
            break;  // count 2
        case 0x29425282:
            ReadBool(&p->mUnk31, in, scope);  // count 1
            break;  // count 1
        case 0x505F5C49:
            ReadArray9B03E0(&p->mArray08, in, scope);  // count 4000
            break;  // count 4000
        case 0xC3AF14F5:
            ReadBool(&p->mUnk30, in, scope);  // count 2000
            break;  // count 2000
        case 0x45C70567:
            ReadFloat(&p->mUnk28, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
