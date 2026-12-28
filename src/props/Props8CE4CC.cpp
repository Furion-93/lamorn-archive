// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props8CE4CC {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    u8 mUnk60[0x30];       // 0x60
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    bool mUnkA0;           // 0xA0
    bool mUnkA1;           // 0xA1
    bool mUnkA2;           // 0xA2
};

void ReadProps8CE4CC(Props8CE4CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008CE4CC
void ReadProps8CE4CC(Props8CE4CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8F5FC853:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x3108D471:
            ReadBool(&p->mUnkA0, in, scope);
            break;
        case 0x8EB357B1:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x49407AAF:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xF45716B2:
            Fn_71004C7AD8(&p->mUnk60, in, scope);
            break;
        case 0x6879DE3E:
            ReadBool(&p->mUnkA2, in, scope);
            break;
        case 0x88DE6119:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xBE37748B:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x9E2C10D0:
            ReadBool(&p->mUnkA1, in, scope);
            break;
        case 0x5E8F3C03:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
