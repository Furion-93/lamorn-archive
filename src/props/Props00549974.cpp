// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties549974 {
    u32 mInputFrameTurnSpeed;  // 0x00
    bool mSmoothInputFrame;    // 0x04
    bool mUnk05;               // 0x05
};

void ReadProperties549974(Properties549974* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100549974

// 0x7100549974
void ReadProperties549974(Properties549974* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x8EFD95FB:  // SceneCamera.InputFrameTurnSpeed
            props->mInputFrameTurnSpeed = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xF6EE4303:  // SceneCamera.SmoothInputFrame
            props->mSmoothInputFrame = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x89FBCCB3:
            ReadBool(&props->mUnk05, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
