// Constructor: an empty shared pointer, 0x90 zeroed bytes and a mutex. Names are guesses.
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"
#include "util/Mutex.h"
#include "main/Module.h"
#include "util/Opaque.h"

struct LockedBlock {
    TSharedPtr<void> mRef;  // 0x00
    u8 mData[0x90];         // 0x10
    Mutex mMutex;           // 0xA0
};

void InitLockedBlock(LockedBlock* self) __asm__("_Z21InitLockedBlockA1F6D0P17LockedBlockA1F6D0");  // 0x7100A1F6D0

// m: the memset size is set before the pointer arguments in the original
// 0x7100A1F6D0
void InitLockedBlock(LockedBlock* self) {
    new (&self->mRef) TSharedPtr<void>();
    u8* data = Opaque(self->mData);
    Mutex* mutex = Opaque(&self->mMutex);
    FillBytes(data, 0, sizeof(self->mData));
    new (mutex) Mutex(1);
}
