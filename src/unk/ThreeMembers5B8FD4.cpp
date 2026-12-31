// Destroys three members of an object, two curves and something else, the last one first (tail call). Names
// are guesses.
#include "math/OwnedCurve.h"

void MemberDtor5B9004(void* self) __asm__("Fn_71005B9004");  // 0x71005B9004

struct ThreeMembers {
    u8 _00[0x14];
    u8 mUnk14[0x54];
    KeyedCurve mCurve68;
    KeyedCurve mCurve98;
};

void DestroyMembers(ThreeMembers* self) __asm__("_Z20DestroyMembers5B8FD4Ph");  // 0x71005B8FD4

// 0x71005B8FD4
void DestroyMembers(ThreeMembers* self) {
    DestroyCurve(&self->mCurve98);
    DestroyCurve(&self->mCurve68);
    MemberDtor5B9004(self->mUnk14);
}
