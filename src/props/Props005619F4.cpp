// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties5619F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties5619F4(Properties5619F4* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005619F4

// 0x71005619F4
void ReadProperties5619F4(Properties5619F4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x56D0425C:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xDF7ECCAE:
            ReadBool(&props->mUnk08, &in);
            break;
        case 0x3E356E1B:
            ReadBool(&props->mUnk09, &in);
            break;
        case 0x6F30AE7F:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
