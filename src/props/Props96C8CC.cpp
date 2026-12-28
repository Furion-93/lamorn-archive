// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props96C8CC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
    f32 mUnk44;            // 0x44
    bool mUnk48;           // 0x48
    bool mUnk49;           // 0x49
};

void ReadProps96C8CC(Props96C8CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710096C8CC");

// 0x710096C8CC
void ReadProps96C8CC(Props96C8CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x219B8FCC:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xE91C176D:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0xABF60306:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x007E2FDE:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x79BA365A:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0xFDC079FB:
            ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xFB190119:
            ReadBool(&p->mUnk49, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
