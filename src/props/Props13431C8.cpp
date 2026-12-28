// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props13431C8 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    f32 mUnk74;            // 0x74
    f32 mUnk78;            // 0x78
    f32 mUnk7C;            // 0x7C
    f32 mUnk80;            // 0x80
};

void ReadProps13431C8(Props13431C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013431C8");

// 0x71013431C8
[[gnu::cold]] void ReadProps13431C8(Props13431C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x71DD3FE1:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0xE2660DEA:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0x882275C3:
            ReadFloat(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0x53880642:
            ReadFloat(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2241E05C:
            ReadFloat(&p->mUnk70, in, scope);  // count 1000
            break;  // count 1000
        case 0x95ABE935:
            ReadFloat(&p->mUnk74, in, scope);  // count 1000
            break;  // count 1000
        case 0x60496442:
            ReadFloat(&p->mUnk78, in, scope);  // count 1000
            break;  // count 1000
        case 0x098699C9:
            ReadFloat(&p->mUnk7C, in, scope);  // count 1000
            break;  // count 1000
        case 0x85FFEC9E:
            ReadFloat(&p->mUnk80, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
