// Appends a value to a mutex-guarded vector (lock at 0, vector at +0x20). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

void LockGuarded1E49CC(void* lock) __asm__("Fn_710008676C");    // 0x710008676C
void UnlockGuarded1E49CC(void* lock) __asm__("Fn_7100086770");  // 0x7100086770
void GrowVec1E49CC(void* vec) __asm__("Fn_71011FD100");                  // 0x71011FD100
NOCAPTURE void PushVec1E49CC(void* vec, const u64* value) __asm__("Fn_71011FD138");  // 0x71011FD138

struct LockedVec1E49CC {
    u8 mLock[0x20];
    u8 mVec[0x10];  // 0x20
};

void LockedPush1E49CC(LockedVec1E49CC* self, u64 value);  // 0x71001E49CC

// 0x71001E49CC
void LockedPush1E49CC(LockedVec1E49CC* self, u64 value) {
    LockGuarded1E49CC(self);
    u8* vec = Opaque(self->mVec);
    GrowVec1E49CC(vec);
    PushVec1E49CC(vec, &value);
    UnlockGuarded1E49CC(self);
}
