// The ObjectSpawner component (type de522669): makes copies of the entities it is linked to. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kObjectSpawnerVtable[] __asm__("g_71017D5B30");  // 0x71017D5B30

struct alignas(64) ObjectSpawner : Component {
    explicit ObjectSpawner(ComponentCreateDesc* desc) : Component(desc, kObjectSpawnerVtable) {}

    u32 mUnk38 = kNullHandle;  // 0x038
    u8 _03C[0x40 - 0x3C];
    ComponentArray mTemplates;  // 0x040, the linked entities
    u32 mUnk50 = 0;             // 0x050
    bool mUnk54 = false;        // 0x054
    u8 _055[0x58 - 0x55];
    ComponentInlineArray<0x84> mUnk58;  // 0x058
    TSharedPtr<void> mUnkF8;            // 0x0F8
    bool mUnk108 = false;               // 0x108
    bool mUnk109 = false;               // 0x109
    bool mUnk10A = true;                // 0x10A
    bool mUnk10B = false;               // 0x10B
    u32 mUnk10C = 0;                    // 0x10C
    u32 mUnk110 = 0;                    // 0x110
};
SIZE_ASSERT(ObjectSpawner, 0x140);

ObjectSpawner* CreateObjectSpawner(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBBEC0P19ComponentCreateDesc");

// 0x7100BBBEC0
ObjectSpawner* CreateObjectSpawner(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ObjectSpawner))) ObjectSpawner(desc);  // count 100000 // inline ComponentAlloc
}
