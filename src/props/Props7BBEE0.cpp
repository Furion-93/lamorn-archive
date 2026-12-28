// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props7BBEE0 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18
};

void ReadProps7BBEE0(Props7BBEE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BBEE0");

// 0x71007BBEE0
void ReadProps7BBEE0(Props7BBEE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0xC5181C9C:
            ReadFloat(&p->mUnk10, in, scope);  // count 2000
            break;  // count 2000
        case 0x8D993959:
            p->mEnum08 = ReadEnum618190(in);  // count 4
            break;  // count 4
        case 0x2D62CAB2:
            ReadFloat(&p->mUnk14, in, scope);  // count 250
            break;  // count 250
        case 0x933379FF:
            p->mUnk0C = ReadEnumMap6C67C0(in);  // count 2000
            break;  // count 2000
        case 0xECA6E6E7:
            ReadBool(&p->mUnk18, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
