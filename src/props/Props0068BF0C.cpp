// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct Properties68BF0C {
    StreamGuid mUnk00;  // 0x00
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
    bool mUnk22;  // 0x22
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
            ReadProperty(&props->mUnk1C, in, scope);
            break;
        case 0xB296C03F:
            ReadProperty(&props->mUnk14, in, scope);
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
            ReadProperty(&props->mUnk18, in, scope);
            break;
        case 0x768B5B82:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
