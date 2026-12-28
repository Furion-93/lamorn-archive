// Appends a value to a vector that a mutex guards. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct LockedVector {
    u8 mMutex[0x20];   // 0x00
    u8 mVector[0x10];  // 0x20
};

void LockMutex(void* mutex) __asm__("Fn_710008676C");                           // 0x710008676C
void UnlockMutex(void* mutex) __asm__("Fn_7100086770");                         // 0x7100086770
void Grow(void* vector) __asm__("Fn_71011FD100");                               // 0x71011FD100, when it is full
NOCAPTURE void Append(void* vector, const u64* value) __asm__("Fn_71011FD138");  // 0x71011FD138

void PushLocked(LockedVector* self, u64 value) __asm__("_Z16LockedPush1E49CCP15LockedVec1E49CCm");

// 0x71001E49CC
void PushLocked(LockedVector* self, u64 value) {
    LockMutex(self);
    u8* vector = Opaque(self->mVector);
    Grow(vector);
    Append(vector, &value);
    UnlockMutex(self);
}
