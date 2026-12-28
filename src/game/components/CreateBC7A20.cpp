// A component of type c5bfd655. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentC5BFD655Vtable[] __asm__("g_71017BED40");  // 0x71017BED40
void OnSignal() __asm__("fn_71000C39B0");                            // 0x71000C39B0

struct ComponentC5BFD655Props {
    u8 _00[0x40];
    u8 mUnk40;  // 0x40
};

struct alignas(64) ComponentC5BFD655 : Component {
    ComponentC5BFD655(ComponentCreateDesc* desc, const ComponentC5BFD655Props* props)
        : Component(desc),
          mListener(this, OnSignal),
          mUnk88(props->mUnk40) {
        vtable = kComponentC5BFD655Vtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;     // 0x040
    u64 mUnk80 = 0;                  // 0x080
    u8 mUnk88;                       // 0x088
    bool mUnk89[3] = {};             // 0x089
    ComponentTransform mTransform;   // 0x08C
    ComponentVec3 mUnkBC = {};       // 0x0BC
    ComponentTransform mTransform2;  // 0x0C8
    ComponentVec3 mUnkF8 = {};       // 0x0F8
    u8 _104[0x108 - 0x104];
    u64 mUnk108[4] = {};         // 0x108
    ComponentVec3 mUnk128 = {};  // 0x128
};
SIZE_ASSERT(ComponentC5BFD655, 0x140);

ComponentC5BFD655* CreateComponentC5BFD655(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC7A20P19ComponentCreateDesc");

// 0x7100BC7A20
ComponentC5BFD655* CreateComponentC5BFD655(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentC5BFD655));
    return new (where) ComponentC5BFD655(desc, GetProps<ComponentC5BFD655Props>(desc));
}
