// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");

struct Props9D99D4 {
    u8 _00[0x8];
    u8 mUnk08[0x8];        // 0x08
    StreamCurve mCurve10;  // 0x10
    f32 mUnk40;            // 0x40
    f32 mUnk44;            // 0x44
    f32 mUnk48;            // 0x48
    f32 mUnk4C;            // 0x4C
    f32 mUnk50;            // 0x50
    f32 mUnk54;            // 0x54
    bool mUnk58;           // 0x58
    bool mUnk59;           // 0x59
    bool mUnk5A;           // 0x5A
    bool mUnk5B;           // 0x5B
};

void ReadProps9D99D4(Props9D99D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D99D4");

// 0x71009D99D4
void ReadProps9D99D4(Props9D99D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBB22A262:
            ReadBool(&p->mUnk58, in, scope);
            break;
        case 0x5B91A51B:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xB14D5EA2:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0x04AD2672:
            ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xCE1465C5:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x20AC31E1:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x26D2D5E4:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0xA1A1889D:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xE0950A7D:
            ReadCurveInto(&p->mCurve10, in, scope);
            break;
        case 0xFB3BD552:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x70254718:
            ReadBool(&p->mUnk59, in, scope);
            break;
        case 0x0C735DF4:
            ReadBool(&p->mUnk5B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
