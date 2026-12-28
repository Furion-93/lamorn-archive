// A number of a texture: its own one, else 0x7F for some formats and the one of the description for the others. What it
// means is not known. Names are guesses.
#include "types.h"

struct TextureInfo {
    u8 _00[0xC];
    u32 mFormat;  // 0x0C
    u32 mValue;   // 0x10
};

struct ObjFE0A60 {
    u8 _00[0x30];
    TextureInfo* mInfo;  // 0x30
    u8 _38[0x54 - 0x38];
    u32 mOwnValue;       // 0x54
    u8 mHasOwnValue;     // 0x58

    u32 Value() const;  // 0x7100FE0A60
};

// 0x7100FE0A60
u32 ObjFE0A60::Value() const {
    if (mHasOwnValue) {
        u32 value = mOwnValue;
        __asm__("" : "+r"(value));
        return value;
    }
    switch (mInfo->mFormat) {
    case 3:
    case 0x40:
    case 0x41:
    case 0x54:
    case 0x78:
    case 0x79:
    case 0x7B:
        return 0x7F;
    default:
        return mInfo->mValue;
    }
}
