// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsCC8000 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    StreamCurve mCurve60;  // 0x60
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    bool mUnkB8;           // 0xB8
};

void ReadPropsCC8000(PropsCC8000* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC8000");

// 0x7100CC8000
void ReadPropsCC8000(PropsCC8000* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC45D298:
            ReadCurveInto(&p->mCurve60, in, scope);
            break;
        case 0xA494346B:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x32C3842E:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xD1417C6B:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x00332E7F:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x93D0B560:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x1A714BB0:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x6F04EDB8:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xC192BE9C:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xF6046D83:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x970EA81E:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x351EA69F:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xBB2E45A3:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xF472BC4D:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
