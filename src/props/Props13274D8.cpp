// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");

struct Props13274D8 {
    u8 _00[0x8];
    StreamCurve mCurve08;   // 0x08
    StreamCurve mCurve38;   // 0x38
    StreamCurve mCurve68;   // 0x68
    u8 mUnk98[0x30];        // 0x98
    StreamCurve mCurveC8;   // 0xC8
    StreamCurve mCurveF8;   // 0xF8
    StreamCurve mCurve128;  // 0x128
    StreamCurve mCurve158;  // 0x158
    u8 mUnk188[0x30];       // 0x188
    u8 mUnk1B8[0x20];       // 0x1B8
    f32 mUnk1D8;            // 0x1D8
    f32 mUnk1DC;            // 0x1DC
    f32 mUnk1E0;            // 0x1E0
    f32 mUnk1E4;            // 0x1E4
    f32 mUnk1E8;            // 0x1E8
    f32 mUnk1EC;            // 0x1EC
    f32 mUnk1F0;            // 0x1F0
    f32 mUnk1F4;            // 0x1F4
};

void ReadProps13274D8(Props13274D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013274D8");

// 0x71013274D8
void ReadProps13274D8(Props13274D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF9BCFA97:
            ReadFloat(&p->mUnk1F0, in, scope);
            break;
        case 0x65FF790A:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x955AF934:
            Fn_71004C7AD8(&p->mUnk188, in, scope);
            break;
        case 0x1C77689C:
            ReadFloat(&p->mUnk1D8, in, scope);
            break;
        case 0xD26B802D:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x43F68894:
            ReadCurveInto(&p->mCurve158, in, scope);
            break;
        case 0xABE2C596:
            ReadFloat(&p->mUnk1DC, in, scope);
            break;
        case 0x2AEB6E0E:
            ReadFloat(&p->mUnk1EC, in, scope);
            break;
        case 0xDDDD0905:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0xF59E6462:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x464ED6B4:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0x4679E695:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0x9172BA48:
            Fn_71008611B0(&p->mUnk1B8, in, scope);
            break;
        case 0x13630EC4:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xC5722C2E:
            ReadFloat(&p->mUnk1F4, in, scope);
            break;
        case 0x2D915D05:
            ReadFloat(&p->mUnk1E0, in, scope);
            break;
        case 0xA67928AF:
            ReadFloat(&p->mUnk1E4, in, scope);
            break;
        case 0x201D706D:
            ReadFloat(&p->mUnk1E8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
