// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties72A360 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void ReadProperties72A360(Properties72A360* props, CInputStream& in, const LooseDataScope& scope);  // 0x710072A360

// 0x710072A360
void ReadProperties72A360(Properties72A360* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x8552B168:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0xACFBEB0C:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0xE4781857:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        case 0x34C49F3B:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        case 0x18AE2ECD:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0x6AE02821:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
