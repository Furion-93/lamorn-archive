// Allocation through the allocator interface (id 0x17) of a provider: when it fails and an
// out-of-memory handler is set, retries once under the lock (if enabled) and once more after the
// handler reported that it freed memory. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/RetryAllocD4C614.py,
// equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong handler argument, retry test or unlock
// test is caught (DIFFERENT), a wrong interface id only weakly (INCONCLUSIVE).
#include "types.h"

struct AllocatorD4C614 {
    virtual void V00();
    virtual void V08();
    virtual void* Allocate(u64 size, u64 align, u32 flags, u32 tag, void* info);  // +0x10
};

struct ProviderD4C614 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual bool QueryInterface(u32 id, void* out);  // +0x60
};

struct MutexD4C614 {
    u8 _00[0x20];
};

void LockD4C614(MutexD4C614* m) __asm__("Fn_7100D34828");
void UnlockD4C614(MutexD4C614* m) __asm__("Fn_7100D3482C");

struct HeapD4C614;
typedef bool OomHandlerD4C614(void* arg, u64 size, u64 align, u32 flags, HeapD4C614* heap);

struct HeapD4C614 {
    u8 _00[8];
    ProviderD4C614* mProvider;     // 0x08
    u8 _10[0x18];
    OomHandlerD4C614* mOnOom;      // 0x28
    void* mOnOomArg;               // 0x30
    MutexD4C614 mMutex;            // 0x38
    bool mLocked;                  // 0x58
};

// 0x7100D4C614
void* AllocateD4C614(HeapD4C614* self, u64 size, u64 align, u32 flags, u32 tag, void* info) {  // hot 2
    if (!self->mProvider)
        return nullptr;
    AllocatorD4C614* found = nullptr;
    void* p = nullptr;
    if (self->mProvider->QueryInterface(0x17, &found) && found) {
        AllocatorD4C614* a = found;
        p = a->Allocate(size, align, flags, tag, info);
        if (!p && self->mOnOom) {
            if (self->mLocked) {  // cold
                LockD4C614(&self->mMutex);
                p = a->Allocate(size, align, flags, tag, info);
                if (p)
                    goto done;
            }
            p = self->mOnOom(self->mOnOomArg, size, align, flags, self)  // cold
                    ? a->Allocate(size, align, flags, tag, info)  // cold
                    : nullptr;  // cold
        done:
            if (self->mLocked)  // cold
                UnlockD4C614(&self->mMutex);  // count 3000
        }
    }
    return p;
}
