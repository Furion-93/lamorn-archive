// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsAA40B4 {
    u8 _00[0x8];
    u8 mUnk08[0x30];       // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
    StreamCurve mCurveC8;  // 0xC8
    StreamCurve mCurveF8;  // 0xF8
    u8 mUnk128[0x30];      // 0x128
    f32 mUnk158;           // 0x158
    f32 mUnk15C;           // 0x15C
    f32 mUnk160;           // 0x160
    f32 mUnk164;           // 0x164
    bool mUnk168;          // 0x168
};

void ReadPropsAA40B4(PropsAA40B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA40B4");

// 0x7100AA40B4
void ReadPropsAA40B4(PropsAA40B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0DA9EFA8:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x4B0FE867:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x6427FECD:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0xE2A986ED:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0x11EFF218:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x39D706AB:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x5D762FE9:
            Fn_71004C7AD8(&p->mUnk128, in, scope);
            break;
        case 0xAC8CA578:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x48840DAF:
            ReadBool(&p->mUnk168, in, scope);
            break;
        case 0x66FB636C:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x107EA79D:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x345ECC48:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
