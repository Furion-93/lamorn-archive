// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties56333C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18
};

void ReadProperties56333C(Properties56333C* props, CInputStream& in, const LooseDataScope& scope);  // 0x710056333C

// 0x710056333C
void ReadProperties56333C(Properties56333C* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xB481FB06:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0xF8542F13:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        case 0x0764DCCB:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0xFBE4ACF1:
            ReadBool(&props->mUnk18, &in);
            break;
        case 0x3D9424E3:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0x622AE3B2:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        case 0x103E7ACC:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
