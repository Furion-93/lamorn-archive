// Makes a BlendBox (BlendBox.h). Names are guesses.
#include "BlendBox.h"

extern const u8 kBlendBoxVtable[] __asm__("g_71017BED40");  // 0x71017BED40
void OnTick() __asm__("fn_71000C39B0");                 // 0x71000C39B0, BlendBox::Update

struct BlendBoxProps {
    u8 _00[0x40];
    u8 mUnk40;  // 0x40
};

[[gnu::always_inline]] inline BlendBox::BlendBox(ComponentCreateDesc* desc)
    : Component(desc, kBlendBoxVtable),
      mListener(this, OnTick),
      mUnk88(Props<BlendBoxProps>()->mUnk40) {}

BlendBox* CreateBlendBox(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC7A20P19ComponentCreateDesc");

// 0x7100BC7A20
[[gnu::cold]] BlendBox* CreateBlendBox(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(BlendBox));
    return new (where) BlendBox(desc);
}
