// Allocation through the allocator interface (id 0x17) of a provider: when it fails and an
// out-of-memory handler is set, retries once under the lock (if enabled) and once more after the
// handler reported that it freed memory. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/RetryAllocD4C614.py,
// equiv --real --no-step-in): REAL-EQUAL, 100 % covered; a wrong handler argument, retry test or unlock
// test is caught (DIFFERENT), a wrong interface id only weakly (INCONCLUSIVE).
#include "types.h"

struct Allocator {
    virtual void V00();
    virtual void V08();
    virtual void* Allocate(u64 size, u64 align, u32 flags, u32 tag, void* info);  // +0x10
};

struct Provider {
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

struct Mutex {
    u8 _00[0x20];
};

void Lock(Mutex* m) __asm__("Fn_7100D34828");
void Unlock(Mutex* m) __asm__("Fn_7100D3482C");

struct Heap;
typedef bool OomHandler(void* arg, u64 size, u64 align, u32 flags, Heap* heap);

struct Heap {
    u8 _00[8];
    Provider* mProvider;  // 0x08
    u8 _10[0x18];
    OomHandler* mOnOom;   // 0x28
    void* mOnOomArg;      // 0x30
    Mutex mMutex;         // 0x38
    bool mLocked;         // 0x58
};

void* AllocateD4C614(Heap* self, u64 size, u64 align, u32 flags, u32 tag, void* info)
    __asm__("_Z14AllocateD4C614P10HeapD4C614mmjjPv");

// 0x7100D4C614
void* AllocateD4C614(Heap* self, u64 size, u64 align, u32 flags, u32 tag, void* info) {  // hot 2
    if (!self->mProvider)
        return nullptr;
    Allocator* found = nullptr;
    void* p = nullptr;
    if (self->mProvider->QueryInterface(0x17, &found) && found) {
        Allocator* a = found;
        p = a->Allocate(size, align, flags, tag, info);
        if (!p && self->mOnOom) {
            if (self->mLocked) {  // cold
                Lock(&self->mMutex);
                p = a->Allocate(size, align, flags, tag, info);
                if (p)
                    goto done;
            }
            p = self->mOnOom(self->mOnOomArg, size, align, flags, self)  // cold
                    ? a->Allocate(size, align, flags, tag, info)  // cold
                    : nullptr;  // cold
        done:
            if (self->mLocked)  // cold
                Unlock(&self->mMutex);  // count 3000
        }
    }
    return p;
}
