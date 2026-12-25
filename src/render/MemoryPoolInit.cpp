// Initializes an NVN memory pool over a heap block that the pool then owns. Names are guesses.
#include "util/Heap.h"
#include "util/Mutex.h"

struct NVNdevice;
struct NVNmemoryPoolBuilder {
    u8 storage[0x40];
};
struct NVNmemoryPool {
    u8 storage[0x100];
};

extern ENGINE_API void (*pfnc_nvnMemoryPoolBuilderSetDefaults)(NVNmemoryPoolBuilder*);
extern void (*pfnc_nvnMemoryPoolBuilderSetStorage)(NVNmemoryPoolBuilder*, void*, u64);
extern ENGINE_API void (*pfnc_nvnMemoryPoolBuilderSetFlags)(NVNmemoryPoolBuilder*, s32);
extern ENGINE_API void (*pfnc_nvnMemoryPoolBuilderSetDevice)(NVNmemoryPoolBuilder*, NVNdevice*);
extern ENGINE_API u8 (*pfnc_nvnMemoryPoolInitialize)(NVNmemoryPool*, const NVNmemoryPoolBuilder*);

struct MemoryPoolDevice {
    u8 unk00[8];
    u8 mDevice[0x7460 - 8];    // 0x08, the NVNdevice
    nn::os::MutexType mMutex;  // 0x7460
};

struct MemoryPoolDesc {
    u32 mKind;   // 0x00
    s32 mFlags;  // 0x04
};

struct EngineMemoryPool {
    NVNmemoryPool mPool;     // 0x000
    void* mMemory;           // 0x100, owned heap block
    MemoryPoolDesc mDesc;    // 0x108
    s64 mOffset;             // 0x110
    u64 mSize;               // 0x118
    bool mValid;             // 0x120

    bool Init(MemoryPoolDevice* device, void** memory, s64 offset, u64 size, const MemoryPoolDesc* desc);  // 0x71001050B4
};

// 0x71001050B4
bool EngineMemoryPool::Init(MemoryPoolDevice* device, void** memory, s64 offset, u64 size, const MemoryPoolDesc* desc) {
    NVNmemoryPoolBuilder builder;
    pfnc_nvnMemoryPoolBuilderSetDefaults(&builder);
    pfnc_nvnMemoryPoolBuilderSetStorage(&builder, (u8*)*memory + offset, size);
    pfnc_nvnMemoryPoolBuilderSetFlags(&builder, desc->mFlags);
    pfnc_nvnMemoryPoolBuilderSetDevice(&builder, (NVNdevice*)device->mDevice);
    nn::os::LockMutex(&device->mMutex);
    u8 ok = pfnc_nvnMemoryPoolInitialize(&mPool, &builder);
    nn::os::UnlockMutex(&device->mMutex);
    mValid = ok == 1;
    if (ok == 1) {
        void* block = *memory;
        *memory = nullptr;
        void* old = mMemory;
        if (old != block) {
            mMemory = block;  // cold
            HeapFree(old);  // cold
        }
        mSize = size;
        mDesc = *desc;
        mOffset = offset;
    }
    return ok == 1;
}
