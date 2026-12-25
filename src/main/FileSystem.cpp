// File system setup at startup (ConfigureStartup). Names are guesses.
#include "main/Mount.h"

namespace nn::fs {
void SetAllocator(void* (*alloc)(size_t), void (*free)(void*, size_t));
}

extern "C" void* malloc(size_t size);
extern "C" int snprintf(char* buf, size_t size, const char* fmt, ...);

extern void* (*gFsAlloc)(size_t);        // 0x7101825018
extern void (*gFsFree)(void*, size_t);   // 0x7101825020
extern char gFsRoot[200];                // 0x7101825028
extern bool gFsAllocatorSet;             // 0x710182A808

void* FsSdkAlloc(size_t size);           // 0x7100D39920
void* FsDefaultAlloc(size_t size, size_t align);  // 0x7100D399D0
void FsDefaultFree(void* ptr, size_t size) __asm__("Fn_7100D39A10");  // jump thunk, src/auto
int ShutdownFsSdk();                     // 0x7100D39940
void FsSdkFree(void* ptr, size_t size);  // 0x7100D39930

int InitFileSystem(void* (*alloc)(size_t), void (*free)(void*, size_t), const char* root, u8 mode);  // 0x710097FB90

// 0x710097FB90
int InitFileSystem(void* (*alloc)(size_t), void (*free)(void*, size_t), const char* root, u8 mode) {
    if (alloc)
        gFsAlloc = alloc;
    if (free)
        gFsFree = free;
    if (root)
        snprintf(gFsRoot, sizeof(gFsRoot), "%s\\", root);
    if (!gFsAllocatorSet) {
        nn::fs::SetAllocator(FsSdkAlloc, FsSdkFree);
        gFsAllocatorSet = true;
    }
    if (mode == 1 || mode == 2) {
        for (FsHook& hook : gFsHooks)  // cold
            hook.mInit();  // cold
    }
    return 0;
}

// 0x7100D39940
int ShutdownFsSdk() {
    for (FsHook& hook : gFsHooks)
        hook.mShutdown();
    __builtin_strcpy(gFsRoot, ".\\");
    gFsAlloc = (void* (*)(size_t))FsDefaultAlloc;
    gFsFree = FsDefaultFree;
    return 0;
}

// 0x7100D39920: the hook is called with an alignment as well
void* FsSdkAlloc(size_t size) {
    return ((void* (*)(size_t, size_t))gFsAlloc)(size, 8);
}

// 0x7100D39930: the hook is called without the size
void FsSdkFree(void* ptr, size_t size) {
    ((void (*)(void*))gFsFree)(ptr);
}

// 0x7100D399D0
void* FsDefaultAlloc(size_t size, size_t align) {
    size_t pad = align - 1;
    uintptr_t p = (uintptr_t)malloc(pad + size);
    return p ? (void*)((p + pad) & -align) : nullptr;
}
