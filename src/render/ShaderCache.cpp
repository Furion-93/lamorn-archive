// ~ShaderCache.
#include "render/RenderDevice.h"
#include "render/ShaderCache.h"

// 0x71009134B0
ShaderCache::~ShaderCache() {  // hot
    if (void* block = (void*)mUnkE00)
        HeapFree(block);  // cold
    reinterpret_cast<ResHandleArray*>(&mUnkDE8)->~ResHandleArray();
    GetEntries2()->Destroy();
    GetEntries32()->Destroy();
}
