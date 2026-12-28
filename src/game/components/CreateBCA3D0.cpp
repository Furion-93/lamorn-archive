// A component of type ddd9f7b8. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentDDD9F7B8Vtable[] __asm__("g_71017C0DB0");  // 0x71017C0DB0
void OnSignal() __asm__("Fn_7100F0C758");                            // 0x7100F0C758

struct ComponentDDD9F7B8Props {
    u8 _00[0x20];
    u32 mUnk20;  // 0x20
    u8 mUnk24;   // 0x24
};

struct alignas(64) ComponentDDD9F7B8 : Component {
    ComponentDDD9F7B8(ComponentCreateDesc* desc, const ComponentDDD9F7B8Props* props)
        : Component(desc),
          mListener(this, OnSignal),
          mUnk80(props->mUnk20),
          mUnkC8(props->mUnk24) {
        vtable = kComponentDDD9F7B8Vtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u32 mUnk80;                   // 0x80
    u8 _84[0xC0 - 0x84];
    u32 mUnkC0[2] = {kNoHandle, kNoHandle};  // 0xC0
    u8 mUnkC8;                               // 0xC8
};
SIZE_ASSERT(ComponentDDD9F7B8, 0x100);

ComponentDDD9F7B8* CreateComponentDDD9F7B8(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBCA3D0P19ComponentCreateDesc");

// 0x7100BCA3D0
ComponentDDD9F7B8* CreateComponentDDD9F7B8(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentDDD9F7B8));
    return new (where) ComponentDDD9F7B8(desc, GetProps<ComponentDDD9F7B8Props>(desc));
}
