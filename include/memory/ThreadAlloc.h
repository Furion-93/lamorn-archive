#pragma once
// Per-thread allocation settings read by operator new (0x710001B840). Each table holds 16 thread
// slots: the owning thread and the value for it. Names are guesses.
#include "util/Allocator.h"

namespace nn {
namespace os {
struct ThreadType;
ThreadType* GetCurrentThread();
}  // namespace os
}  // namespace nn

template <typename T>
struct PerThread {
    // pointer to the value of the calling thread, null when the thread has no slot
    T* Find() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        for (u32 i = 0; i < 16; ++i) {
            if (mThreads[i] == self)
                return &mValues[i];
        }
        return nullptr;
    }

    // the value of the calling thread, `fallback` when the thread has no slot
    const T& Get(const T& fallback) {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        for (u32 i = 0; i < 16; ++i) {
            if (mThreads[i] == self)
                return mValues[i];
        }
        return fallback;
    }

    // slot index of the calling thread, -1 when it has none
    s64 FindIndex() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        for (u32 i = 0; i < 16; ++i) {
            if (mThreads[i] == self)
                return i;
        }
        return -1;
    }

    // slot index of the calling thread; takes a free slot when it has none (-1 when all are taken)
    [[gnu::always_inline]] s64 Claim() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        for (s64 i = 0; i < 16; ++i) {
            if (mThreads[i] == self)
                return i;
        }
        for (s64 i = 0; i < 16; ++i) {
            if (mThreads[i] == nullptr) {
                nn::os::ThreadType* expected = nullptr;
                if (__atomic_compare_exchange_n(&mThreads[i], &expected, self, false, __ATOMIC_SEQ_CST,
                                                __ATOMIC_SEQ_CST))
                    return i;
            }
        }
        return -1;
    }

    void FreeSlot(s64 slot) {
        __builtin_arm_dmb(10);  // ishst
        mThreads[slot] = nullptr;
    }

    nn::os::ThreadType* mThreads[16];
    T mValues[16];
};

// sets the thread's allocation flags while it lives (2 bytes: the flags it replaced)
struct AllocFlagsScope {
    explicit AllocFlagsScope(u16 flags);  // 0x71000FEA90
    ~AllocFlagsScope();                   // 0x710000EBE8

    u16 mSaved;
};

// 0x30 bytes, an allocator override pushed by scoped helpers
struct AllocScope {
    s32 mId;  // -1 when unused
    u8 unk04[0x24];
    Allocator* mAllocator;  // 0x28
};
SIZE_ASSERT(AllocScope, 0x30);

enum : u16 {
    kAllocUseScope = 0x400,  // take the allocator from gThreadAllocScope
};

extern PerThread<u16> gThreadAllocFlags;          // 0x710182C3A0
extern PerThread<AllocScope> gThreadAllocScope;  // 0x710182C440
extern const AllocScope kNoAllocScope;           // 0x71013C1A10

inline u16 GetThreadAllocFlags() {
    if (u16* flags = gThreadAllocFlags.Find())
        return *flags;
    return 0;
}

inline const AllocScope& GetThreadAllocScope() {
    return gThreadAllocScope.Get(kNoAllocScope);
}

// Allocator vtable slot +0x28, still called Unk28() in util/Allocator.h: allocate size bytes.
// The last two arguments are always 1 and null in operator new.
class AllocatorAllocView {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void* Alloc(size_t size, size_t align, u32 flags, s32 unk, const char* unk2);  // +0x28
};

inline void* AllocatorAlloc(Allocator* allocator, size_t size, size_t align, u32 flags) {
    return reinterpret_cast<AllocatorAllocView*>(allocator)->Alloc(size, align, flags, 1, nullptr);
}

// AllocTagged (0x71000223E4) with its body inline, as some callers have it (the thread lookups are
// spelled out so that they stay inline in cold code)
[[gnu::always_inline]] inline void* AllocTaggedInline(size_t size, int flags, int unk, size_t align) {
    Allocator* allocator = gDefaultAllocator;
    u16 allFlags = flags;
    nn::os::ThreadType* self = nn::os::GetCurrentThread();
    for (u32 i = 0; i < 16; ++i) {
        if (gThreadAllocFlags.mThreads[i] == self) {
            allFlags = gThreadAllocFlags.mValues[i] | flags;
            break;
        }
    }
    if (allFlags & kAllocUseScope) {
        const AllocScope* scope = &kNoAllocScope;
        nn::os::ThreadType* self2 = nn::os::GetCurrentThread();
        for (u32 i = 0; i < 16; ++i) {
            if (gThreadAllocScope.mThreads[i] == self2) {
                scope = &gThreadAllocScope.mValues[i];
                break;
            }
        }
        if (Allocator* scoped = scope->mAllocator)
            allocator = scoped;
    }
    if (!allocator)
        return nullptr;
    return reinterpret_cast<AllocatorAllocView*>(allocator)->Alloc(size, (allFlags & 2) ? align : 8, allFlags, unk,
                                                                   nullptr);
}
