// ~ShaderCache.
#include "render/RenderDevice.h"
#include "render/ShaderCache.h"

// 0x71009134B0
ShaderCache::~ShaderCache() {  // hot
    if (void* block = (void*)mUnkE00)
        HeapFree(block);  // cold
    reinterpret_cast<ResHandleArray*>(&mUnkDE8)->~ResHandleArray();
    reinterpret_cast<ShaderEntryArray<2>*>(mData + 0xD08)->Destroy();
    reinterpret_cast<ShaderEntryArray<32>*>(mData)->Destroy();
}
