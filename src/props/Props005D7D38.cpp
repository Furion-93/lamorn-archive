// Property block reader (tag, size, value; unknown tags are skipped), every stream read inline.
// Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
u32 ReadEnum6DD4E0(CInputStream& in);  // 0x71006DD4E0

struct Properties5D7D38 {
    u32 mUnk00;   // 0x00
    u32 mUnk04;   // 0x04
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
    bool mUnk1E;  // 0x1E
};

void ReadProperties5D7D38(Properties5D7D38* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005D7D38

// 0x71005D7D38
void ReadProperties5D7D38(Properties5D7D38* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x5B1FE73D:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x36281531:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xCDD11874:
            props->mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xA7667D9D:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0x6BBFFBF2:
            props->mUnk10 = ReadEnum6DD4E0(in);
            break;
        case 0x7100E60D:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        case 0x22B6D0E2:
            ReadProperty(&props->mUnk18, in, scope);
            break;
        case 0x7E7F1B84:
            ReadBool(&props->mUnk1C, &in);
            break;
        case 0x92B54320:
            ReadBool(&props->mUnk1D, &in);
            break;
        case 0x0A3ECB13:
            ReadBool(&props->mUnk1E, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
