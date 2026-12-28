// Constructor of an object derived from the class built by Fn_71010FFF64 (it only sets its vtable):
// a 16-byte key, three vectors and three floats. Names are guesses.
#include "math/Types.h"

struct Key {
    u64 a, b;
};

extern u8 gVtbl[] __asm__("gVtbl1101F38");  // 0x71017F1820, vtable (+0x10)
void BaseCtor(void* self) __asm__("Fn_71010FFF64");  // 0x71010FFF64

struct Object {
    void* mVtbl;  // 0x00
    Key mKey;     // 0x08
    Vec3 mA;      // 0x18
    Vec3 mB;      // 0x24
    Vec3 mC;      // 0x30
    f32 mX;       // 0x3C
    f32 mY;       // 0x40
    f32 mZ;       // 0x44
};

void ConstructObj(Object* self, const Key* key, const Vec3* a, const Vec3* b, const Vec3* c, f32 x, f32 y, f32 z)
    __asm__("_Z19ConstructObj1101F38P10Obj1101F38PK10Key1101F38PK12Vec3F1101F38S6_S6_fff");  // 0x7101101F38

// Status m: clang pairs the x/y stores (stp); the original stores y, z, then x singly.
// 0x7101101F38
void ConstructObj(Object* self, const Key* key, const Vec3* a, const Vec3* b, const Vec3* c, f32 x, f32 y,
                  f32 z) {
    BaseCtor(self);
    self->mVtbl = gVtbl;
    self->mKey = *key;
    self->mA = *a;
    self->mB = *b;
    self->mC = *c;
    self->mX = x;
    self->mY = y;
    self->mZ = z;
}
