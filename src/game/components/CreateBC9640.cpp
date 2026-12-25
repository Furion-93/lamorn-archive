// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"
#include "util/RefCounted.h"

extern u8 G_71017C7820[] __asm__("g_71017C7820");
extern "C" void F_7100123F50() __asm__("Fn_7100123F50");

void* CreateComponentBC9640(ComponentCreateDesc* desc);  // 0x7100BC9640

// 0x7100BC9640
void* CreateComponentBC9640(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017C7820);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    puVar4[0xe] = (u64)((u64)F_7100123F50);
    puVar4[0xf] = (u64)(0);
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    *(u8 *)(puVar4 + 0x1a) = 0;
    *(u64 *)((s64)puVar4 + 0xb4) = 0x7f7fffff7f7fffff;
    puVar4[0x14] = (u64)(0);
    puVar4[0x15] = (u64)(0xffffffff00000000);
    *(u32 *)((s64)puVar4 + 0xbc) = 0x7f7fffff;
    *(u64 *)((s64)puVar4 + 0xd4) = 0x7f7fffff7f7fffff;
    *(u32 *)((s64)puVar4 + 0xdc) = 0x7f7fffff;
    *(u8 *)(puVar4 + 0x16) = *(u8 *)(puVar4 + 0x16) & 0xe0 | 1;
    return puVar4;
}
