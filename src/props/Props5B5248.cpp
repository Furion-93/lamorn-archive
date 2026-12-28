// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");

struct Props5B5248 {
    u8 _00[0x8];
    u8 mStruct[0x50];         // 0x08
    StreamCurve mValueCurve;  // 0x58
    bool mAllMaterials;       // 0x88
    bool mSendWhenInactive;   // 0x89
    bool mScaleByResolution;  // 0x8A
};

void ReadProps5B5248(Props5B5248* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005B5248
void ReadProps5B5248(Props5B5248* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x57A78300:  // ParamBroadcaster.ValueCurve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mValueCurve, &tmp);
            }
            break;
        case 0x090F0611:  // 88692800.Struct
            Fn_71005B55E0(&p->mStruct, in, scope);
            break;
        case 0x7240AFC2:  // ParamBroadcaster.AllMaterials
            p->mAllMaterials = ReadBoolHot(in);
            break;
        case 0xA00B2952:  // ParamBroadcaster.SendWhenInactive
            ReadBool(&p->mSendWhenInactive, in, scope);
            break;
        case 0x8297F422:  // ParamBroadcaster.ScaleByResolution
            ReadBool(&p->mScaleByResolution, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
