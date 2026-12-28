// Initialises an object from a descriptor with four fixed hash ids. Names are guesses.
#include "types.h"

struct Desc {
    u8 _00[8];
    u8 mKey[0x10];  // 0x08
    u8 mData[0x30];  // 0x18
    f32 mA;         // 0x48
    f32 mB;         // 0x4C
    u8 mKind;       // 0x50
    u8 mMode;       // 0x51
};

void Init6D6578(void* self, u8 kind, const u8* key, u8 mode, const u8* data, u32 idA, u32 idB, u32 idC, f32 a,
                f32 b, u64 idD) __asm__("Fn_71006D6578");  // 0x71006D6578

void InitFromDesc(void* self, const Desc* desc, u8 useMode)
    __asm__("_Z18InitFromDesc6D6510PvPK10Desc6D6510h");  // 0x71006D6510

// M: the original truncates the mode again (and w3, w9, #0xff) after the csel and loads the kind into w8 first
// 0x71006D6510
void InitFromDesc(void* self, const Desc* desc, u8 useMode) {
    u8 mode = desc->mMode;
    if (useMode)
        mode = 2;
    Init6D6578(self, desc->mKind, desc->mKey, mode, desc->mData, 0x2953F3C2, 0xB0280663,
               0xA40A25D9, desc->mA, desc->mB, 0x1291AF59);
}
