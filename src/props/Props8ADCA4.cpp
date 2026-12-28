// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8ADCA4 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;        // 0x08
    u8 _1C[0x4];
    StreamCurve mCurve;         // 0x20
    f32 mStepInterval;          // 0x50
    f32 mMinStepSpeed;          // 0x54
    f32 mStepSpeedFactor;       // 0x58
    bool mReadGlobalVariables;  // 0x5C
    bool mUnk5D;                // 0x5D
    bool mRefreshEveryFrame;    // 0x5E
    bool mMoveInState3;         // 0x5F
    bool mRepeatInOtherState;   // 0x60
};

void ReadProps8ADCA4(Props8ADCA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008ADCA4");

// 0x71008ADCA4
void ReadProps8ADCA4(Props8ADCA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA05BE221:  // SliderBar.StepSpeedFactor
            ReadFloat(&p->mStepSpeedFactor, in, scope);
            break;
        case 0x090CBE2F:  // SliderBar.ReadGlobalVariables
            ReadBool(&p->mReadGlobalVariables, in, scope);
            break;
        case 0x9C3DB511:  // SliderBar.MinStepSpeed
            ReadFloat(&p->mMinStepSpeed, in, scope);
            break;
        case 0x26B1B0CC:  // SliderBar.RepeatInOtherState
            ReadBool(&p->mRepeatInOtherState, in, scope);
            break;
        case 0x5F3C20FD:  // SliderBar.Curve
            ReadCurveInto(&p->mCurve, in, scope);
            break;
        case 0xC356F3D8:  // SliderBar.StepInterval
            ReadFloat(&p->mStepInterval, in, scope);
            break;
        case 0x9B2AE5B1:  // SliderBar.MoveInState3
            ReadBool(&p->mMoveInState3, in, scope);
            break;
        case 0x748997B2:  // ad2098fa.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x77A2224F:  // SliderBar.RefreshEveryFrame
            ReadBool(&p->mRefreshEveryFrame, in, scope);
            break;
        case 0x27F10CCA:
            ReadBool(&p->mUnk5D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
