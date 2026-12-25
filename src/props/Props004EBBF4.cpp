// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties4EBBF4 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties4EBBF4(Properties4EBBF4* props, CInputStream& in, const LooseDataScope& scope);  // 0x71004EBBF4

// 0x71004EBBF4
void ReadProperties4EBBF4(Properties4EBBF4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xBD8A224F:
            props->mUnk00 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x07E569B6:
            ReadBool(&props->mUnk01, &in);
            break;
        case 0x3639F1A1:
            ReadBool(&props->mUnk02, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
