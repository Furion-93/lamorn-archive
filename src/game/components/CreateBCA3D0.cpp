// Makes a ComponentDDD9F7B8 (ComponentDDD9F7B8.h). Names are guesses.
#include "ComponentDDD9F7B8.h"

extern const u8 kComponentDDD9F7B8Vtable[] __asm__("g_71017C0DB0");  // 0x71017C0DB0
void OnSignal() __asm__("Fn_7100F0C758");                            // 0x7100F0C758

struct ComponentDDD9F7B8Props {
    u8 _00[0x20];
    u32 mUnk20;  // 0x20
    u8 mUnk24;   // 0x24
};

inline ComponentDDD9F7B8::ComponentDDD9F7B8(ComponentCreateDesc* desc)
    : Component(desc, kComponentDDD9F7B8Vtable),
      mListener(this, OnSignal),
      mUnk80(Props<ComponentDDD9F7B8Props>()->mUnk20),
      mUnkC8(Props<ComponentDDD9F7B8Props>()->mUnk24) {}

ComponentDDD9F7B8* CreateComponentDDD9F7B8(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBCA3D0P19ComponentCreateDesc");

// 0x7100BCA3D0
ComponentDDD9F7B8* CreateComponentDDD9F7B8(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentDDD9F7B8));  // count 100000 // inline ComponentAlloc
    return new (where) ComponentDDD9F7B8(desc);  // count 100000
}
