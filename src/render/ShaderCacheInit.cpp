// ShaderCache::Init (render/ShaderCache.h).
#include "render/ShaderCache.h"

void InitShaderEntries32() __asm__("Fn_710091258C");          // 0x710091258C
void InitShaderEntries2(void* entries) __asm__("Fn_71009126E0");  // 0x71009126E0

// 0x710091233C
void ShaderCache::Init() {
    InitShaderEntries32();
    InitShaderEntries2(mData + 0xD08);
}
