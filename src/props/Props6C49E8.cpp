// Property block reader (tag, size, value; unknown tags are skipped). Caller 0x71006C4344. Names are guesses.
#include "game/InputStream.h"

struct PropertiesC49E8 {
    u32 mRandomStartMin;      // 0x00
    u32 mUnk04;               // 0x04
    bool mAutoPlay;           // 0x08
    bool mUseCurve;           // 0x09
    bool mApplyStartValue;    // 0x0A
    bool mStartAtTime0;       // 0x0B
    bool mStartAtTime1;       // 0x0C
    bool mStartAtColor1;      // 0x0D
    bool mStartAtColor2;      // 0x0E
    bool mRandomStartTime;    // 0x0F
    bool mLoop;               // 0x10
    bool mUnk11;              // 0x11
    bool mScaleByResolution;  // 0x12
};

void ReadPropertiesC49E8(PropertiesC49E8* props, CInputStream& in);  // 0x71006C49E8

// 0x71006C49E8
void ReadPropertiesC49E8(PropertiesC49E8* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x28376D3F:  // UiAnimator.InitOptions.RandomStartMin
            props->mRandomStartMin = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xB1437B20:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xE4C9CD3E:  // UiAnimator.InitOptions.AutoPlay
            props->mAutoPlay = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x68B9C38E:  // UiAnimator.InitOptions.UseCurve
            props->mUseCurve = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x53CE7CBD:  // UiAnimator.InitOptions.ApplyStartValue
            props->mApplyStartValue = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xCB60E6AE:  // UiAnimator.InitOptions.StartAtTime0
            props->mStartAtTime0 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xF9159CAF:  // UiAnimator.InitOptions.StartAtTime1
            props->mStartAtTime1 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x47A9B8F4:  // UiAnimator.InitOptions.StartAtColor1
            props->mStartAtColor1 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xE000181C:  // UiAnimator.InitOptions.StartAtColor2
            props->mStartAtColor2 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFF17F0BB:  // UiAnimator.InitOptions.RandomStartTime
            props->mRandomStartTime = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xCB494ABC:  // UiAnimator.InitOptions.Loop
            props->mLoop = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x83737173:
            props->mUnk11 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x5E5D4437:  // UiAnimator.InitOptions.ScaleByResolution
            props->mScaleByResolution = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            break;
        }
    }
}
