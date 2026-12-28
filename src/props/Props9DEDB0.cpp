// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum9DF020(CInputStream& in) __asm__("Fn_71009DF020");
u32 ReadEnum9DF060(CInputStream& in) __asm__("Fn_71009DF060");

struct Props9DEDB0 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    u32 mEnum60;           // 0x60
    u32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    u32 mEnum74;           // 0x74
    f32 mUnk78;            // 0x78
    f32 mUnk7C;            // 0x7C
    f32 mUnk80;            // 0x80
    bool mUnk84;           // 0x84
    bool mUnk85;           // 0x85
    bool mUnk86;           // 0x86
};

void ReadProps9DEDB0(Props9DEDB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DEDB0");

// 0x71009DEDB0
void ReadProps9DEDB0(Props9DEDB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3673499D:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0xE56F2C3D:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x5BC96C52:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x0062D0FC:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x1F3D8699:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xBD155591:
            ReadBool(&p->mUnk86, in, scope);
            break;
        case 0x79173D70:
            ReadLongValue(&p->mUnk64, in, scope);
            break;
        case 0x255F640D:
            p->mEnum74 = ReadEnum9DF020(in);
            break;
        case 0x0DB11F14:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x3A9D5666:
            ReadBool(&p->mUnk84, in, scope);
            break;
        case 0x4C907876:
            ReadBool(&p->mUnk85, in, scope);
            break;
        case 0x7B491BE5:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x9BCD283D:
            p->mEnum60 = ReadEnum9DF060(in);
            break;
        case 0x6A151012:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
