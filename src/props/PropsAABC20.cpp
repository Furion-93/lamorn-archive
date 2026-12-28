// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsAABC20 {
    StreamCurve mCurve00;  // 0x00
    f32 mUnk30;            // 0x30
    f32 mUnk34;            // 0x34
    f32 mUnk38;            // 0x38
    f32 mUnk3C;            // 0x3C
    f32 mUnk40;            // 0x40
    f32 mUnk44;            // 0x44
    f32 mUnk48;            // 0x48
    f32 mUnk4C;            // 0x4C
    f32 mUnk50;            // 0x50
    f32 mUnk54;            // 0x54
    f32 mUnk58;            // 0x58
    f32 mUnk5C;            // 0x5C
    bool mUnk60;           // 0x60
};

void ReadPropsAABC20(PropsAABC20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABC20");

// 0x7100AABC20
void ReadPropsAABC20(PropsAABC20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD2155537:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x13304612:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0xA4796E7F:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x3649C861:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xB11AFCFA:
            ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xA45FA38E:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xEC3EB24C:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x5533DEA0:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xEC4AB596:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xAE7C3FDA:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x204C6626:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xE370700B:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x9055BA49:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x17BFE371:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
