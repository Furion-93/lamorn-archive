// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties54A390 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
    bool mUnk0E;  // 0x0E
    bool mUnk0F;  // 0x0F
};

void ReadProperties54A390(Properties54A390* props, CInputStream& in, const LooseDataScope& scope);  // 0x710054A390

// 0x710054A390
void ReadProperties54A390(Properties54A390* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xBF385824:
            ReadBool(&props->mUnk0B, &in);
            break;
        case 0x9757C8F5:
            ReadBool(&props->mUnk09, &in);
            break;
        case 0xB6809A3D:
            ReadBool(&props->mUnk0F, &in);
            break;
        case 0xC6023D4F:
            ReadBool(&props->mUnk0A, &in);
            break;
        case 0xC743A088:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0x1BDAC22E:
            ReadBool(&props->mUnk08, &in);
            break;
        case 0xE63FD530:
            ReadBool(&props->mUnk0C, &in);
            break;
        case 0xFA45672D:
            ReadBool(&props->mUnk0E, &in);
            break;
        case 0x40DA8304:
            ReadBool(&props->mUnk0D, &in);
            break;
        case 0x3A563699:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
