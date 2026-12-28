// Makes an allocator the default one, the built-in one when none is given.
#include "util/Allocator.h"

bool FinishAllocatorSetup(int custom, bool enable);  // 0x710097F210

// 0x710097F1B0
void InstallAllocator(Allocator* allocator) {
    Allocator* use = allocator ? allocator : &gBuiltinAllocator;
    if (use->Init()) {
        gDefaultAllocator = use;
        use->OnInstalled();
    }
    FinishAllocatorSetup(use != &gBuiltinAllocator, true);
}
