// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props9002DC {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
    bool mUnk0E;  // 0x0E
};

void ReadProps9002DC(Props9002DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009002DC");

// 0x71009002DC
[[gnu::cold]] void ReadProps9002DC(Props9002DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4080
        u16 size = in.ReadShort();  // count 4080
        switch (id) {  // count 4080
        case 0x50BF0F3D:
            ReadBool(&p->mUnk0D, in, scope);  // count 32
            break;  // count 32
        case 0x76155D80:
            ReadBool(&p->mUnk0C, in, scope);  // count 16
            break;  // count 16
        case 0xB42BB955:
            ReadBool(&p->mUnk0E, in, scope);  // count 2000
            break;  // count 2000
        case 0xC7FD18A8:
            p->mEnum08 = ReadEnum618190(in);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
