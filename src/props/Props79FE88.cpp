// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props79FE88 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps79FE88(Props79FE88* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079FE88");

// 0x710079FE88
void ReadProps79FE88(Props79FE88* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1F8DFC29:
            p->mEnum08 = ReadEnum618190(in);
            break;
        case 0x32B87275:
            ReadBool(&p->mUnk0C, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
