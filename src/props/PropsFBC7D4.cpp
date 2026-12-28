// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsFBC7D4 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    f32 mUnk68;          // 0x68
};

void ReadPropsFBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBC7D4");

// 0x7100FBC7D4
void ReadPropsFBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x913BBC98:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0x29597FC2:
            ReadCurveInto(&p->mUnk38, in, scope);
            break;
        case 0x7E945839:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
