// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties5B9130 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

void ReadProperties5B9130(Properties5B9130* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005B9130

// 0x71005B9130
void ReadProperties5B9130(Properties5B9130* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xA6520203:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        case 0x998B36B2:
            ReadProperty(&props->mUnk40, in, scope);
            break;
        case 0xA6509AA3:
            ReadProperty(&props->mUnk28, in, scope);
            break;
        case 0xBB28AEB2:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        case 0xAD6956BD:
            ReadProperty(&props->mUnk24, in, scope);
            break;
        case 0xD2FBEADD:
            ReadProperty(&props->mUnk38, in, scope);
            break;
        case 0xDEA83362:
            ReadProperty(&props->mUnk2C, in, scope);
            break;
        case 0xC93A734B:
            ReadProperty(&props->mUnk1C, in, scope);
            break;
        case 0xD0A5F66C:
            ReadProperty(&props->mUnk4C, in, scope);
            break;
        case 0xF3D6F8B7:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0xF93A0BD6:
            ReadProperty(&props->mUnk34, in, scope);
            break;
        case 0x07FBEA71:
            ReadProperty(&props->mUnk48, in, scope);
            break;
        case 0x1454EC9F:
            ReadProperty(&props->mUnk10, in, scope);
            break;
        case 0x10658967:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0x143FDAD4:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        case 0x2AB75B53:
            ReadProperty(&props->mUnk3C, in, scope);
            break;
        case 0x3A5ED3AE:
            ReadProperty(&props->mUnk30, in, scope);
            break;
        case 0x47EC8436:
            ReadProperty(&props->mUnk44, in, scope);
            break;
        case 0x57D98CBC:
            ReadProperty(&props->mUnk20, in, scope);
            break;
        case 0x718F240F:
            ReadProperty(&props->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
