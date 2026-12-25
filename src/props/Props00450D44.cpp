// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties450F94;
void ReadProperties450F94(Properties450F94* props, CInputStream& in);  // 0x7100450F94

struct Properties450D44 {
    u8 unk00[0x8];
    u8 mUnk08[0x8];  // 0x08
    u8 mUnk10[0x8];  // 0x10
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
};

void ReadProperties450D44(Properties450D44* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100450D44

// 0x7100450D44
void ReadProperties450D44(Properties450D44* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xC43687B7:
            ReadProperties450F94((Properties450F94*)&props->mUnk10, in);
            break;
        case 0x9EE311A5:
            props->mUnk18 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x5FFDA7D9:
            ReadProperties450F94((Properties450F94*)&props->mUnk08, in);
            break;
        case 0x67C7DCCD:
            ReadBool(&props->mUnk19, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
