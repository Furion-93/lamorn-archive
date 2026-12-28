// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8C6358 {
    u8 _00[0x8];
    IdAndGuid mSettingRef;  // 0x08
    IdAndGuid mEnumSlot;    // 0x1C
    IdAndGuid mIdGuid30;    // 0x30
    u32 mPositionRange;     // 0x44
    u32 mMin;               // 0x48
    u32 mMax;               // 0x4C
    u32 mRate;              // 0x50
    u32 mRepeatDelay;       // 0x54
    bool mDiscreteSteps;    // 0x58
};

void ReadProps8C6358(Props8C6358* p, CInputStream& in) __asm__("Fn_71008C6358");

// 0x71008C6358
void ReadProps8C6358(Props8C6358* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7E36F95B:  // SliderSetting.PositionRange
            p->mPositionRange = ReadLongHot(in);
            break;
        case 0xA7C6D8DF:  // SliderSetting.SettingRef
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mSettingRef = tmp;
            }
            break;
        case 0xC5DF4509:  // SliderSetting.Rate
            p->mRate = ReadLongHot(in);
            break;
        case 0x475E6C22:  // SliderSetting.RepeatDelay
            p->mRepeatDelay = ReadLongHot(in);
            break;
        case 0x88B2069A:  // SliderSetting.Max
            p->mMax = ReadLongHot(in);
            break;
        case 0xBB85C786:  // SliderSetting.DiscreteSteps
            p->mDiscreteSteps = ReadBoolHot(in);
            break;
        case 0x6515B714:  // 5f0fa37c.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x0FD866B6:  // SliderSetting.Min
            p->mMin = ReadLongHot(in);
            break;
        case 0x6C09E50D:  // 5f0fa37c.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
