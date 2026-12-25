// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"
#include "util/RefCounted.h"

extern u8 G_71017C8670[] __asm__("g_71017C8670");

void* CreateComponentBC3430(ComponentCreateDesc* desc);  // 0x7100BC3430

// 0x7100BC3430
void* CreateComponentBC3430(ComponentCreateDesc* desc) {
    u8 uVar3;
    u64* puVar5 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar5) Component(desc);
    *puVar5 = (u64)(G_71017C8670);
    puVar5[7] = (u64)(0);
    puVar5[8] = (u64)(0);
    *(u32 *)(puVar5 + 10) = 0xffffffff;
    puVar5[0xb] = (u64)(0);
    puVar5[0xc] = (u64)(0);
    puVar5[9] = (u64)(0xffffffffffffffff);
    puVar5[0xd] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    puVar5[0xe] = (u64)(0);
    puVar5[0xf] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    *(u8 *)((s64)puVar5 + 0xa4) = 0;
    *(u8 *)((s64)puVar5 + 0xb4) = 0;
    puVar5[0x10] = (u64)(0x3f800000);
    puVar5[0x11] = (u64)(0);
    uVar3 = *(u8 *)(puVar5[6] + 0xd0);
    *(u8 *)((s64)puVar5 + 0xb9) = 0;
    *(u8 *)(puVar5 + 0x17) = uVar3;
    return puVar5;
}
