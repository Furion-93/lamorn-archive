// A component of type 986ad9ea, with two queues of calls. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent986AD9EAVtable[] __asm__("g_71017CD990");  // 0x71017CD990
extern const u8 kCallQueueVtable2[] __asm__("g_71017CDA50");         // 0x71017CDA50
extern const u8 kCallQueueVtable[] __asm__("g_71017CDA08");          // 0x71017CDA08

struct HandleList {
    [[gnu::always_inline]] HandleList() { memset(mHandles, 0xFF, sizeof(mHandles)); }

    u32 mHandles[29];
};

struct alignas(64) Component986AD9EA : Component {
    explicit Component986AD9EA(ComponentCreateDesc* desc)
        : Component(desc),
          mCalls(kCallQueueVtable),
          mCalls2(kCallQueueVtable2) {
        vtable = kComponent986AD9EAVtable;
    }

    ComponentArray mUnk38;  // 0x038
    u8 _048[0x80 - 0x48];
    ComponentCallQueue mCalls;  // 0x080
    u8 _148[0x180 - 0x148];
    ComponentCallQueue mCalls2;  // 0x180
    u8 _248[0x280 - 0x248];
    HandleList mHandles;  // 0x280
    u8 _2F4[0x2F8 - 0x2F4];
    u64 mUnk2F8[6] = {};  // 0x2F8
    f32 mUnk328 = 1.0f;   // 0x328
};
SIZE_ASSERT(Component986AD9EA, 0x340);

Component986AD9EA* CreateComponent986AD9EA(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC27C0P19ComponentCreateDesc");

// 0x7100BC27C0
Component986AD9EA* CreateComponent986AD9EA(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component986AD9EA))) Component986AD9EA(desc);
}
