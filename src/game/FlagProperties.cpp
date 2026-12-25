// A block of 17 flag properties read from a property stream (callers 0x71005092DC, 0x710058D53C).
// Names are guesses.
#include "game/InputStream.h"

struct FlagProperties {
    bool mFlags[17];
};

void ReadFlagProperties(FlagProperties* props, CInputStream& in);  // 0x710050980C

// 0x710050980C
void ReadFlagProperties(FlagProperties* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x077F0C20: props->mFlags[0x0] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x5002B79B: props->mFlags[0x1] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x890498CC: props->mFlags[0x2] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xF4E9ADAF: props->mFlags[0x3] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x8A444676: props->mFlags[0x4] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x4B3385B6: props->mFlags[0x5] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xDD8FA4F6: props->mFlags[0x6] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x4D9C1E45: props->mFlags[0x7] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x4FE27473: props->mFlags[0x8] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xEEC3A00C: props->mFlags[0x9] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xC3D3F2AD: props->mFlags[0xA] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x5037B5D0: props->mFlags[0xB] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xC32D9A5E: props->mFlags[0xC] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xC04D2CF4: props->mFlags[0xD] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xA81D3263: props->mFlags[0xE] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0x20479A74: props->mFlags[0xF] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        case 0xB518D9BB: props->mFlags[0x10] = in.ReadBoolInline(); break;  // inline ReadBoolInline
        default:
            in.SkipInline(size);  // inline SkipInline
            break;
        }
    }
}
