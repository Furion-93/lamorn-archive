// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum851AD0(CInputStream& in) __asm__("Fn_7100851AD0");
u32 ReadEnum851B10(CInputStream& in) __asm__("Fn_7100851B10");

struct Props8518C0 {
    IdAndGuid mIdGuid00;   // 0x00
    IdAndGuid mIdGuid14;   // 0x14
    StreamCurve mCurve28;  // 0x28
    StreamCurve mCurve58;  // 0x58
    u32 mEnum88;           // 0x88
    f32 mUnk8C;            // 0x8C
    u32 mEnum90;           // 0x90
    u32 mUnk94;            // 0x94
    bool mUnk98;           // 0x98
};

void ReadProps8518C0(Props8518C0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008518C0
void ReadProps8518C0(Props8518C0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6FC7506A:
            ReadCurveInto(&p->mCurve28, in, scope);
            break;
        case 0x91EECC7B:
            ReadCurveInto(&p->mCurve58, in, scope);
            break;
        case 0x426B3893:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xC6FAC88E:
            p->mEnum88 = ReadEnum851AD0(in);
            break;
        case 0xC3B2381C:
            p->mEnum90 = ReadEnum851B10(in);
            break;
        case 0x8CE101F7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0xED7419F3:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0xF7BC76A3:
            ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x66C60BFC:
            ReadLongValue(&p->mUnk94, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
