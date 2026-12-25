// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties4375F8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProperties4375F8(Properties4375F8* props, CInputStream& in, const LooseDataScope& scope);  // 0x71004375F8

// 0x71004375F8
void ReadProperties4375F8(Properties4375F8* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x21AE6030:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x8FAFB11F:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xBE478604:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0xF7944A2A:
            ReadBool(&props->mUnk10, &in);
            break;
        case 0xF8211B2E:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
