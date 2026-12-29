// A component of type 0xC9EEBC83. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentC9EEBC83Vtable[] __asm__("g_71017D3C48");  // 0x71017D3C48
void OnSignal() __asm__("Fn_7100FC5C3C");                            // 0x7100FC5C3C

struct ComponentC9EEBC83Props {
    u8 _00[0x5D];
    bool mUnk5D;  // 0x5D
};

struct alignas(64) ComponentC9EEBC83 : Component {
    ComponentC9EEBC83(ComponentCreateDesc* desc)
        : Component(desc, kComponentC9EEBC83Vtable),
          mListener(this, OnSignal),
          mUnk8C(Props<ComponentC9EEBC83Props>()->mUnk5D) {
        memset(mUnk8D, 0, sizeof(mUnk8D));
    }

    u64 mUnk38 = 0;                              // 0x38
    ComponentListener mListener;                 // 0x40
    u32 mUnk80[2] = {kNullHandle, kNullHandle};  // 0x80
    u32 mUnk88 = 0;                              // 0x88
    bool mUnk8C;                                 // 0x8C
    bool mUnk8D[4];                              // 0x8D
    u8 _91;
    bool mUnk92 = false;  // 0x92
};
SIZE_ASSERT(ComponentC9EEBC83, 0xC0);

ComponentC9EEBC83* CreateComponentC9EEBC83(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC0C50P19ComponentCreateDesc");

// 0x7100BC0C50
ComponentC9EEBC83* CreateComponentC9EEBC83(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentC9EEBC83));
    return new (where) ComponentC9EEBC83(desc);
}
