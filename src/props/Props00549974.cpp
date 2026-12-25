// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties549974 {
    u32 mUnk00;  // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
};

void ReadProperties549974(Properties549974* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100549974

// 0x7100549974
void ReadProperties549974(Properties549974* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x8EFD95FB:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xF6EE4303:
            props->mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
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
