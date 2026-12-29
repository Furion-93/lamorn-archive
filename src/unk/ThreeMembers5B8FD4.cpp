// Destroys three members of an object, the last one first (tail call). Names are guesses.
#include "types.h"

void MemberDtor29F348(void* self) __asm__("Fn_710029F348");  // 0x710029F348
void MemberDtor5B9004(void* self) __asm__("Fn_71005B9004");  // 0x71005B9004

struct ThreeMembers {
    u8 _00[0x14];
    u8 mUnk14[0x54];
    u8 mUnk68[0x30];
    u8 mUnk98[0x30];
};

void DestroyMembers(ThreeMembers* self) __asm__("_Z20DestroyMembers5B8FD4Ph");  // 0x71005B8FD4

// 0x71005B8FD4
void DestroyMembers(ThreeMembers* self) {
    MemberDtor29F348(self->mUnk98);
    MemberDtor29F348(self->mUnk68);
    MemberDtor5B9004(self->mUnk14);
}
