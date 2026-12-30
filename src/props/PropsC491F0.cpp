// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC491F0 {
    u8 _00[0x8];
    u32 mDuration;              // 0x08
    u32 mDurationRandomSpread;  // 0x0C
    bool mAutoStart;            // 0x10
    bool mRepeat;               // 0x11
    bool mUnk12;                // 0x12
    bool mUnk13;                // 0x13

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C491F0
};

// 0x7100C491F0
void PropsC491F0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x800E060E:  // Timer.DurationRandomSpread
            mDurationRandomSpread = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x3459BF46:  // Timer.Repeat
            mRepeat = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x60E38C8A:
            ReadBool(&mUnk13, in, scope);
            break;
        case 0x651D6DFD:  // Timer.Duration
            mDuration = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x72C7F9F4:  // Timer.AutoStart
            mAutoStart = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x77D0EAE3:
            ReadBool(&mUnk12, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
