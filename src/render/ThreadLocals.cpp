// Per-thread engine contexts: four TLS slots, allocated by the first user (ref counted under a mutex).
// The main thread gets three 16-byte contexts in slots 0..2 before the render device starts
// (CreateRenderDevice). Names are guesses.
#include "util/Mutex.h"

namespace nn::os {
struct TlsSlot {
    u32 mIndex;
};
int AllocateTlsSlot(TlsSlot* slot, void (*destructor)(uintptr_t));
void SetTlsValue(TlsSlot slot, uintptr_t value);
void FreeTlsSlot(TlsSlot slot);
}  // namespace nn::os

void* operator new(size_t size, const char* tag, void* heap, int flags, int category);  // 0x7100107C60

// out-of-line Lock/Unlock wrappers (jump thunks in src/auto)
void LockMutex(Mutex* mutex) __asm__("Fn_710008676C");
void UnlockMutex(Mutex* mutex) __asm__("Fn_7100086770");

// 16 bytes, zeroed
struct ThreadContext {
    ThreadContext() : unk00(0), unk08(0) {}

    u64 unk00;
    u64 unk08;
};

// the third context is built by an out-of-line constructor
struct ThreadContextC {
    [[gnu::noinline]] ThreadContextC();  // 0x710090F668

    u64 unk00;
    u64 unk08;
};

extern Mutex gThreadLocalsMutex;            // 0x710182C7F8
extern s32 gThreadLocalsRefs;               // 0x710182C818
extern nn::os::TlsSlot gThreadLocalSlots[4];  // 0x710182C81C

[[gnu::noinline]] void AllocateThreadLocalSlots();               // 0x710090F6BC
[[gnu::noinline]] void AcquireThreadLocals();                    // 0x710090F670
[[gnu::noinline]] void SetThreadLocal(int slot, void* value);    // 0x710090F658
void InitThreadContexts();                     // 0x710090F5B8

// 0x710090F5B8
void InitThreadContexts() {
    AcquireThreadLocals();
    SetThreadLocal(0, new ("NA(0)", nullptr, 0, 0x26) ThreadContext());
    SetThreadLocal(1, new ("NA(0)", nullptr, 0, 0x26) ThreadContext());
    SetThreadLocal(2, new ("NA(0)", nullptr, 0, 0x26) ThreadContextC());
}

// 0x710090F658
void SetThreadLocal(int slot, void* value) {
    nn::os::SetTlsValue(gThreadLocalSlots[slot], (uintptr_t)value);
}

// 0x710090F668
ThreadContextC::ThreadContextC() : unk00(0), unk08(0) {}

// 0x710090F670
void AcquireThreadLocals() {
    LockMutex(&gThreadLocalsMutex);
    if (gThreadLocalsRefs == 0)
        AllocateThreadLocalSlots();  // cold
    ++gThreadLocalsRefs;
    UnlockMutex(&gThreadLocalsMutex);
}

// 0x710090F6BC
void AllocateThreadLocalSlots() {
    nn::os::AllocateTlsSlot(&gThreadLocalSlots[0], nullptr);
    nn::os::AllocateTlsSlot(&gThreadLocalSlots[1], nullptr);
    nn::os::AllocateTlsSlot(&gThreadLocalSlots[2], nullptr);
    nn::os::AllocateTlsSlot(&gThreadLocalSlots[3], nullptr);
}

void FreeThreadLocalSlots();  // 0x7100D4FDEC

// 0x7100D4FDEC
void FreeThreadLocalSlots() {
    nn::os::FreeTlsSlot(gThreadLocalSlots[0]);
    nn::os::FreeTlsSlot(gThreadLocalSlots[1]);
    nn::os::FreeTlsSlot(gThreadLocalSlots[2]);
    nn::os::FreeTlsSlot(gThreadLocalSlots[3]);
}
