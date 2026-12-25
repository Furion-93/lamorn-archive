// The module list (include/main/Module.h). Names are guesses.
#include "main/Module.h"
#include "memory/Alloc.h"
#include "util/String.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// the original keeps an unsigned max here (cmp #1 + csinc hi); a plain `a < b ? b : a` folds to `a != 0`
static inline u32 Max(u32 a, u32 b) {
    return __builtin_elementwise_max(a, b);
}

// 0x710097DFC0: grows the capacity in powers of two
void ReserveModules(size_t count) {
    s32 capacity = gModules.mOnHeap ? gModules.mHeap.mCapacity : 8;
    if ((size_t)(s64)capacity >= count)
        return;
    u32 grown = capacity * 2;  // cold
    u32 m = Max(grown, 1u);  // cold
    s64 size = (s32)m;  // cold
    while ((size_t)size < count)  // cold
        size *= 2;  // cold
    ReserveModuleStorage(size);  // cold
}

// 0x710097E014
void AddModule(const Module& module) {
    MoveModulesToHeap((s64)gModules.mCount + 1);
    if (!gModules.mOnHeap) {
        ModuleInlineList& list = gModules.mInline;
        new (list.begin() + list.mCount) Module(module);
        list.mCount++;
    } else {
        PushModuleOnHeap(module);  // cold
        gModules.mData = gModules.mHeap.mData;  // cold
    }
    gModules.mCount++;
}

// 0x710097E0A4
[[gnu::noinline]] void MoveModulesToHeap(size_t count) {
    if (count <= 8 || gModules.mOnHeap)
        return;
    gModules.mOnHeap = 1;  // cold
    ReserveModuleHeap(count);  // cold
    for (Module& module : gModules.mInline)  // cold
        PushModuleOnHeap(module);  // cold
    gModules.mData = gModules.mHeap.mData;  // cold
}

// 0x710097E288
[[gnu::noinline]] void PushModuleOnHeap(const Module& module) {
    ModuleHeapList& heap = gModules.mHeap;
    if (heap.mCount >= heap.mCapacity)
        ReserveModuleHeap(heap.mCapacity ? heap.mCapacity * 2 : 4);
    Module* slot = &heap.mData[heap.mCount++];
    new (slot) Module(module);
}

// 0x710097FE14
[[gnu::noinline]] void ReserveModuleStorage(size_t count) {
    MoveModulesToHeap(count);
    if (gModules.mOnHeap) {
        ReserveModuleHeap(count);
        gModules.mData = gModules.mHeap.mData;
    }
}

// 0x7100980D18
[[gnu::noinline]] void ReserveModuleHeap(size_t count) {
    ModuleHeapList& heap = gModules.mHeap;
    if ((size_t)(s64)heap.mCapacity >= count)
        return;
    size_t bytes = count * sizeof(Module);
    Module* data = bytes ? static_cast<Module*>(operator new[](bytes, "NA(0)", nullptr)) : nullptr;
    Module* to = data;
    for (Module& module : heap)
        new (to++) Module(module);
    Free(heap.mData);
    heap.mData = data;
    heap.mCapacity = count;
}
