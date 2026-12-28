// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props5E16D0 {
    StreamVec4 mColorRGBA;    // 0x00
    StreamCurve mFlashCurve;  // 0x10
    bool mFlashOnTarget;      // 0x40
};

void ReadProps5E16D0(Props5E16D0* p, CInputStream& in);

// 0x71005E16D0
void ReadProps5E16D0(Props5E16D0* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x465EB889:  // NativeStateGate.FlashCurve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mFlashCurve, &tmp);
            }
            break;
        case 0xA0554C46:  // ceafd99c.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mColorRGBA = tmp;
            }
            break;
        case 0x73B0C0FD:  // NativeStateGate.FlashOnTarget
            p->mFlashOnTarget = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
