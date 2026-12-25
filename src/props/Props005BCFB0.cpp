// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties5BCFB0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
    bool mUnk16;  // 0x16
    bool mUnk17;  // 0x17
    bool mUnk18;  // 0x18
};

void ReadProperties5BCFB0(Properties5BCFB0* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005BCFB0

// 0x71005BCFB0
// 0x15, 0x17, 0x18 are bools read with ReadBool (were f32: read 4 bytes each and shifted the fields past the end)
void ReadProperties5BCFB0(Properties5BCFB0* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x83C47BE8:
            props->mUnk14 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xA5CDC05C:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0x0A0B755F:
            ReadBool(&props->mUnk16, &in);
            break;
        case 0xFC59A10A:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        case 0xCD031B04:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0x1A7BF013:
            ReadBool(&props->mUnk15, &in);
            break;
        case 0x2221B8B4:
            ReadBool(&props->mUnk18, &in);
            break;
        case 0x764A7ED8:
            ReadBool(&props->mUnk17, &in);
            break;
        case 0x45862A81:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0x55ECDFC9:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
