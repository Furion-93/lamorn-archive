// Destroys two members (+0x98, +0x68) and then the one at +0x14 (tail call). Names are guesses.
#include "types.h"

void MemberDtor29F348(u8* self) __asm__("Fn_710029F348");  // 0x710029F348
void MemberDtor5B9004(u8* self) __asm__("Fn_71005B9004");  // 0x71005B9004

void DestroyMembers(u8* self) __asm__("_Z20DestroyMembers5B8FD4Ph");  // 0x71005B8FD4

// 0x71005B8FD4
void DestroyMembers(u8* self) {
    MemberDtor29F348(self + 0x98);
    MemberDtor29F348(self + 0x68);
    MemberDtor5B9004(self + 0x14);
}
