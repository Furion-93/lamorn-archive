// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum985130(CInputStream& in) __asm__("Fn_7100985130");

struct Props984E2C {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;                  // 0x08
    u8 _1C[0x4];
    StreamCurve mPanCurveHigh;            // 0x20
    StreamCurve mPanCurveLow;             // 0x50
    StreamCurve mPanFloorByDistanceHigh;  // 0x80
    StreamCurve mPanFloorByDistanceLow;   // 0xB0
    StreamCurve mUnusedList224;           // 0xE0
    u32 mEnum110;                         // 0x110
    f32 mUnk114;                          // 0x114
    f32 mControllerScaleA;                // 0x118
    f32 mUnk11C;                          // 0x11C
    f32 mUnused288;                       // 0x120
    f32 mUnused292;                       // 0x124
    f32 mUnk128;                          // 0x128
};

void ReadProps984E2C(Props984E2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100984E2C");

// 0x7100984E2C
void ReadProps984E2C(Props984E2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4A1FE448:  // RumbleConfig.PanFloorByDistanceLow
            ReadCurveInto(&p->mPanFloorByDistanceLow, in, scope);
            break;
        case 0xF6C32FF0:  // RumbleConfig.Unused288
            ReadFloat(&p->mUnused288, in, scope);
            break;
        case 0x0A344180:  // RumbleConfig.PanFloorByDistanceHigh
            ReadCurveInto(&p->mPanFloorByDistanceHigh, in, scope);
            break;
        case 0xC3C4F078:  // RumbleConfig.PanCurveLow
            ReadCurveInto(&p->mPanCurveLow, in, scope);
            break;
        case 0xF8FA1D59:  // RumbleConfig.PanCurveHigh
            ReadCurveInto(&p->mPanCurveHigh, in, scope);
            break;
        case 0x337932C7:  // 1f0afab0.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x8D116B4A:  // RumbleConfig.ControllerScaleA
            ReadFloat(&p->mControllerScaleA, in, scope);
            break;
        case 0x3936F378:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0xC9E63353:  // RumbleConfig.UnusedList224
            ReadCurveInto(&p->mUnusedList224, in, scope);
            break;
        case 0xF5D4C469:  // RumbleConfig.Unused292
            ReadFloat(&p->mUnused292, in, scope);
            break;
        case 0x291D37CE:
            p->mEnum110 = ReadEnum985130(in);
            break;
        case 0xC805B515:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x02B86438:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
