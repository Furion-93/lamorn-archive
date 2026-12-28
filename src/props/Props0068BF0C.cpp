// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties68BF0C {
    StreamGuid mUnk00;  // 0x00
    f32 mUnk10;         // 0x10
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    bool mUnk20;        // 0x20
    bool mUnk21;        // 0x21
    bool mUnk22;        // 0x22
};

void ReadProperties68BF0C(Properties68BF0C* props, CInputStream& in, const LooseDataScope& scope);  // 0x710068BF0C

// 0x710068BF0C
void ReadProperties68BF0C(Properties68BF0C* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x0DBF9F5A:
            props->mUnk20 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xA1711B5E:
            ReadFloat(&props->mUnk1C, in, scope);
            break;
        case 0xB296C03F:
            ReadFloat(&props->mUnk14, in, scope);
            break;
        case 0x3F8648CF:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                props->mUnk00 = value;
            }
            break;
        case 0x4F4B9605:
            props->mUnk21 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x7571EDE4:
            ReadBool(&props->mUnk22, &in);
            break;
        case 0x5823CD9C:
            ReadFloat(&props->mUnk18, in, scope);
            break;
        case 0x768B5B82:
            ReadFloat(&props->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
