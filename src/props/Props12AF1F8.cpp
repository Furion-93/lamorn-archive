// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props12AF1F8 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
};

void ReadProps12AF1F8(Props12AF1F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012AF1F8");

// 0x71012AF1F8
[[gnu::cold]] void ReadProps12AF1F8(Props12AF1F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xED7628B8:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0x1B6E5AA1:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0x47BD3357:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000
            break;  // count 1000
        case 0x71410224:
            ReadFloat(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0xF83F5B2D:
            ReadFloat(&p->mUnk9C, in, scope);  // count 1000
            break;  // count 1000
        case 0x71BC9FC1:
            ReadFloat(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x7E8ABE26:
            ReadFloat(&p->mUnkA4, in, scope);  // count 1000
            break;  // count 1000
        case 0x706F06ED:
            ReadFloat(&p->mUnkA8, in, scope);  // count 1000
            break;  // count 1000
        case 0xC8B4F248:
            ReadFloat(&p->mUnkAC, in, scope);  // count 1000
            break;  // count 1000
        case 0x4AC5DAF0:
            ReadFloat(&p->mUnkB0, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC8A0C15:
            ReadFloat(&p->mUnkB4, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
