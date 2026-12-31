// Appends a value to a vector that a mutex guards. Names are guesses.
#include "types.h"
#include "util/Mutex.h"
#include "util/Opaque.h"

struct LockedVector {
    nn::os::MutexType mMutex;  // 0x00
    u8 mVector[0x10];          // 0x20
};

void Grow(void* vector) __asm__("Fn_71011FD100");                               // 0x71011FD100, when it is full
NOCAPTURE void Append(void* vector, const u64* value) __asm__("Fn_71011FD138");  // 0x71011FD138

void PushLocked(LockedVector* self, u64 value) __asm__("_Z16LockedPush1E49CCP15LockedVec1E49CCm");

// 0x71001E49CC
void PushLocked(LockedVector* self, u64 value) {
    CallLockMutex(&self->mMutex);
    u8* vector = Opaque(self->mVector);
    Grow(vector);
    Append(vector, &value);
    CallUnlockMutex(&self->mMutex);
}
