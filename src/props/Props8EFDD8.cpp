// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props8EFDD8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
};

void ReadProps8EFDD8(Props8EFDD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EFDD8");

// 0x71008EFDD8
void ReadProps8EFDD8(Props8EFDD8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF79AAFA8:
            ReadFloat(&p->mUnk0C, in, scope);  // count 3333
            break;  // count 3333
        case 0x2FD4E9BA:
            p->mEnum08 = ReadEnum618190(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
