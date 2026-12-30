// Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Obj11A98A8 {
    u8 mPad00[4];
    f32 mScale;  // 0x04
    u8 mPad08[4];
    f32 mInverse;  // 0x0C
    f32 mUnk10;    // 0x10
    u8 mPad14[0x14];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0xAC];
    f32 mUnkD8;  // 0xD8
};
void InitTable() __asm__("_Z16InitTable11A9910v");
void SetScale(Obj11A98A8* self, f32 scale) __asm__("Fn_71011A98A8");

// 0x71011A98A8
void SetScale(Obj11A98A8* self, f32 scale) {
    InitTable();
    self->mInverse = FastRecip(scale);
    self->mScale = scale;
    self->mUnk10 = 0.0f;
    self->mUnk28 = 0.0f;
    self->mUnkD8 = 0.0f;
}
