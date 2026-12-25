// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties53B8E0 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

void ReadProperties53B8E0(Properties53B8E0* props, CInputStream& in, const LooseDataScope& scope);  // 0x710053B8E0

// 0x710053B8E0
void ReadProperties53B8E0(Properties53B8E0* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x10CDF62B:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x9606EE98:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0xB38874AF:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0xF40A6F71:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        case 0x345F7629:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
