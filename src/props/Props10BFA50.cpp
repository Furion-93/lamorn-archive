// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props10BFA50 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    bool mUnk40;           // 0x40
    bool mUnk41;           // 0x41
    bool mUnk42;           // 0x42
    bool mUnk43;           // 0x43
};

void ReadProps10BFA50(Props10BFA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010BFA50");

// 0x71010BFA50
void ReadProps10BFA50(Props10BFA50* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x284033E7:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0xF6ACB621:
            ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x3F3A857B:
            ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x1AE52C3E:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x9FD2CD1C:
            ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x3D1CE411:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0xF63258ED:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
