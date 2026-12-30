// Names are guesses.
#include "types.h"

struct Shape {
    f32 mValues[5];
};
struct Base {
    u8 mPad00[0x30];
};
struct ObjA5C148 {
    const void* mVtable;  // 0x00
    u8 mBase[0x30];       // 0x08
    Shape mShape;         // 0x38
    u32 mUnk4C;           // 0x4C
    f32 mUnk50[6];        // 0x50
    u32 mUnk68;           // 0x68
    bool mUnk6C, mUnk6D;  // 0x6C
};
extern const u8 kVtable[] __asm__("g_7101813050");
void ConstructBase(void* self) __asm__("Fn_7100226710");
const Shape& DefaultShape() __asm__("Fn_71001CFE90");
void Construct(ObjA5C148* self) __asm__("Fn_7100A5C148");

// 0x7100A5C148
void Construct(ObjA5C148* self) {
    self->mVtable = kVtable;
    ConstructBase(self->mBase);
    self->mShape = DefaultShape();
    self->mUnk6D = true;
    self->mUnk4C = 0;
    self->mUnk50[0] = 5.0f;
    self->mUnk50[1] = 25.0f;
    self->mUnk50[3] = 25.0f;
    self->mUnk50[2] = 4.0f;
    self->mUnk50[5] = -1.0f;
    self->mUnk50[4] = 0.25f;
    self->mUnk6C = true;
    self->mUnk68 = 0;
}
