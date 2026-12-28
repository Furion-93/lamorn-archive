// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props10A3B84 {
    u8 _00[0x8];
    StreamCurve mCurve08;   // 0x08
    u8 mUnk38[0x30];        // 0x38
    u8 mUnk68[0x30];        // 0x68
    u8 mUnk98[0x30];        // 0x98
    u8 mUnkC8[0x30];        // 0xC8
    StreamCurve mCurveF8;   // 0xF8
    StreamCurve mCurve128;  // 0x128
    StreamCurve mCurve158;  // 0x158
    f32 mUnk188;            // 0x188
    f32 mUnk18C;            // 0x18C
    f32 mUnk190;            // 0x190
    f32 mUnk194;            // 0x194
    f32 mUnk198;            // 0x198
    f32 mUnk19C;            // 0x19C
    f32 mUnk1A0;            // 0x1A0
    f32 mUnk1A4;            // 0x1A4
    f32 mUnk1A8;            // 0x1A8
    f32 mUnk1AC;            // 0x1AC
};

void ReadProps10A3B84(Props10A3B84* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A3B84");

// 0x71010A3B84
void ReadProps10A3B84(Props10A3B84* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x189B0622:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x70A2960F:
            ReadFloat(&p->mUnk190, in, scope);
            break;
        case 0xEBAFA8DC:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0x2C5C213F:
            ReadFloat(&p->mUnk188, in, scope);
            break;
        case 0x084DFE58:
            ReadFloat(&p->mUnk18C, in, scope);
            break;
        case 0x3C85E8A6:
            ReadFloat(&p->mUnk194, in, scope);
            break;
        case 0xF8C467FB:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x2E87022D:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x09CC14AB:
            ReadFloat(&p->mUnk19C, in, scope);
            break;
        case 0x12E4EE9C:
            ReadCurveInto(&p->mCurve158, in, scope);
            break;
        case 0x6AA1A5B7:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        case 0x6CB98CC4:
            ReadFloat(&p->mUnk198, in, scope);
            break;
        case 0xC18ED056:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x293C7C0B:
            Fn_71004C7AD8(&p->mUnkC8, in, scope);
            break;
        case 0x07E50DE1:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x31C278DF:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        case 0xF4E1CD12:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x2C7D7010:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
