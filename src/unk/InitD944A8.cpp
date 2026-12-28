// Resets a 0x290-byte settings block to its defaults. Names are guesses.
#include "types.h"
#include "main/Module.h"

struct Settings {
    u8 mUnk00[0x70];
    f32 mUnk70;   // 0x70
    f32 mUnk74;   // 0x74
    f32 mUnk78;   // 0x78
    f32 mUnk7C;   // 0x7C
    f32 mUnk80;   // 0x80
    f32 mUnk84;   // 0x84
    u64 mUnk88;   // 0x88
    f32 mUnk90;   // 0x90
    f32 mUnk94;   // 0x94
    f32 mUnk98;   // 0x98
    f32 mUnk9C;   // 0x9C
    u8 mUnkA0[0x1EC];
    f32 mUnk28C;  // 0x28C

    void Reset() __asm__("_ZN14SettingsD944A85ResetEv");  // 0x7100D944A8
};

// m: the argument moves before the second memset are swapped
// 0x7100D944A8
void Settings::Reset() {
    FillBytes(this, 0, 0x70);
    mUnk70 = 0.5f;
    mUnk74 = 1.0f;
    mUnk78 = 0.5f;
    mUnk7C = 0.0f;
    mUnk80 = 0.5f;
    mUnk84 = 0.0f;
    mUnk88 = 0;
    mUnk90 = 0.2f;
    mUnk94 = 0.1f;
    mUnk98 = 0.0f;
    mUnk9C = 8.0f;
    __builtin_memset(mUnkA0, 0, sizeof(mUnkA0));
    mUnk28C = 1.0f;
}
