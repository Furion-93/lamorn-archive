// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsFBC7D4 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
};

void ReadPropsFBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBC7D4");

// 0x7100FBC7D4
[[gnu::cold]] void ReadPropsFBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x913BBC98:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 2
            break;
        case 0x29597FC2:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 2
            break;
        case 0x7E945839:
            ReadFloat(&p->mUnk68, in, scope);  // count 2
            break;
        default:
            in.Skip(size);  // count 2
            break;
        }
    } while (--n != 0);
}
