// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties717FB4 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
};

void ReadProperties717FB4(Properties717FB4* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100717FB4

// 0x7100717FB4
void ReadProperties717FB4(Properties717FB4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xA1772517:
            props->mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xA7205023:
            ReadBool(&props->mUnk00, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
