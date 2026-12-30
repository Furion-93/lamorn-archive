// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2A3F4 {
    u8 _00[0x8];
    bool mInitialValue;  // 0x08
    bool mFireOnStart;   // 0x09
    bool mFireOnSet;     // 0x0A
    bool mAutoReset;     // 0x0B
    bool mUnk0C;         // 0x0C
    bool mUnk0D;         // 0x0D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C2A3F4
};

// 0x7100C2A3F4
void PropsC2A3F4::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xAC3280D4:  // BoolSwitch.FireOnSet
            mFireOnSet = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xDA611814:
            ReadBool(&mUnk0C, in, scope);
            break;
        case 0xA670DC6E:
            ReadBool(&mUnk0D, in, scope);
            break;
        case 0x2E1DC6D4:  // BoolSwitch.FireOnStart
            mFireOnStart = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFEB45495:  // BoolSwitch.InitialValue
            mInitialValue = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x7E217C6F:  // BoolSwitch.AutoReset
            ReadBool(&mAutoReset, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
