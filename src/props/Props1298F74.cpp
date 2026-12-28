// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props1298F74 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
    f32 mUnkC8;            // 0xC8
    f32 mUnkCC;            // 0xCC
    f32 mUnkD0;            // 0xD0
    f32 mUnkD4;            // 0xD4
    f32 mUnkD8;            // 0xD8
    f32 mUnkDC;            // 0xDC
    f32 mUnkE0;            // 0xE0
    f32 mUnkE4;            // 0xE4
    f32 mUnkE8;            // 0xE8
    f32 mUnkEC;            // 0xEC
    f32 mUnkF0;            // 0xF0
    f32 mUnkF4;            // 0xF4
    f32 mUnkF8;            // 0xF8
    f32 mUnkFC;            // 0xFC
    f32 mUnk100;           // 0x100
    f32 mUnk104;           // 0x104
    f32 mUnk108;           // 0x108
    f32 mUnk10C;           // 0x10C
};

void ReadProps1298F74(Props1298F74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101298F74");

// 0x7101298F74
void ReadProps1298F74(Props1298F74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA6467B34:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x3879504D:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x8A8D2D8D:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x223567CB:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0xCF7AB903:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0x7EFC68EB:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x83EB9F65:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0xE555B95E:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x993A564A:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0x9A64E24D:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0x279DED64:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x2B72CDC9:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x86004189:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x8A678144:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0xE5A86FD6:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x20BF285B:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0xC500F79C:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0xCF6D8653:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x6F289366:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x7714544A:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0x829A1764:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0xD21C9835:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
