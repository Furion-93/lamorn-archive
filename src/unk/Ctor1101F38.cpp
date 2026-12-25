// Constructor of an object derived from the class built by Fn_71010FFF64 (it only sets its vtable):
// a 16-byte key, three vectors and three floats. Names are guesses.
#include "types.h"

struct Vec3F1101F38 {
    f32 x, y, z;
};

struct Key1101F38 {
    u64 a, b;
};

extern u8 gVtbl1101F38[];  // 0x71017F1820, vtable (+0x10)
void BaseCtor1101F38(void* self) __asm__("Fn_71010FFF64");  // 0x71010FFF64

struct Obj1101F38 {
    void* mVtbl;          // 0x00
    Key1101F38 mKey;      // 0x08
    Vec3F1101F38 mA;      // 0x18
    Vec3F1101F38 mB;      // 0x24
    Vec3F1101F38 mC;      // 0x30
    f32 mX;               // 0x3C
    f32 mY;               // 0x40
    f32 mZ;               // 0x44
};

void ConstructObj1101F38(Obj1101F38* self, const Key1101F38* key, const Vec3F1101F38* a, const Vec3F1101F38* b, const Vec3F1101F38* c, f32 x, f32 y, f32 z);  // 0x7101101F38

// Status m: clang pairs the x/y stores (stp); the original stores y, z, then x singly.
// 0x7101101F38
void ConstructObj1101F38(Obj1101F38* self, const Key1101F38* key, const Vec3F1101F38* a, const Vec3F1101F38* b, const Vec3F1101F38* c, f32 x, f32 y, f32 z) {
    BaseCtor1101F38(self);
    self->mVtbl = gVtbl1101F38;
    self->mKey = *key;
    self->mA = *a;
    self->mB = *b;
    self->mC = *c;
    self->mX = x;
    self->mY = y;
    self->mZ = z;
}
