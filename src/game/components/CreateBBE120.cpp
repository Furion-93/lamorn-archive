// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D6578[] __asm__("g_71017D6578");
extern "C" void F_71004B8BCC() __asm__("_ZN24CVariableReaderComponent17OnVariableChangedEP12StateContextPK15GameVariableRefff");
extern "C" void F_7100C35754() __asm__("_ZN24CVariableReaderComponent16OnMaximumChangedEP12StateContextPK15GameVariableRef");

void* CreateComponentBBE120(ComponentCreateDesc* desc);  // 0x7100BBE120

// 0x7100BBE120
void* CreateComponentBBE120(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D6578);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_71004B8BCC);
    puVar3[0xf] = (u64)(0);
    puVar3[0x16] = (u64)((u64)F_7100C35754);
    puVar3[0x17] = (u64)(0);
    return puVar3;
}
