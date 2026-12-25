// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties489EAC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProperties489EAC(Properties489EAC* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100489EAC

// 0x7100489EAC
void ReadProperties489EAC(Properties489EAC* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x5321DAE2:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x706317DD:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xC5BD6F3A:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
