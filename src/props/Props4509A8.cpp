// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props4509A8 {
    StreamVec4 mColorRGBA;  // 0x00
    IdAndGuid mEnumSlot;    // 0x10
    StreamGuid mENUMRef;    // 0x24
    u32 mColorIntensity;    // 0x34
    bool mUnk38;            // 0x38
    bool mRenderMaskBit1;   // 0x39
    bool mUnk3A;            // 0x3A
    bool mUnk3B;            // 0x3B
};

void ReadProps4509A8(Props4509A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");

// 0x71004509A8
void ReadProps4509A8(Props4509A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1A89119F:  // ImageWidget.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x7822056C:  // ImageWidget.ENUMRef
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mENUMRef = tmp;
            }
            break;
        case 0x9AB5FD2B:  // ImageWidget.RenderMaskBit1
            p->mRenderMaskBit1 = ReadBoolHot(in);
            break;
        case 0x1AC9C6F6:  // ImageWidget.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mColorRGBA = tmp;
            }
            break;
        case 0xB65B2EF5:  // ImageWidget.ColorIntensity
            p->mColorIntensity = ReadLongHot(in);
            break;
        case 0x2331CBAA:
            p->mUnk3B = ReadBoolHot(in);
            break;
        case 0x0B639A58:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xB24E2719:
            ReadBool(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
