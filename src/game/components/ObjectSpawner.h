#pragma once
// The ObjectSpawner component (kTypeSpawner): makes copies of the entities it is linked to, see
// world/Spawner.h. Names are guesses.
#include "game/ComponentParts.h"
#include "game/ComponentTypes.h"

struct alignas(64) ObjectSpawner : Component {
    static constexpr u32 kClass = kTypeSpawner;
    static constexpr u32 kLinkPlaces = 0x108ECD2B;  // to the entities that mark the places

    explicit ObjectSpawner(ComponentCreateDesc* desc);
    ~ObjectSpawner() __asm__("_ZN15ComponentC33E60D1Ev");  // 0x7100C33E60

    u32 mUnk38 = kNullHandle;  // 0x038
    u8 _03C[0x40 - 0x3C];
    PodArray mTemplates;                                       // 0x040, the linked entities
    ComponentTrackedArray<ComponentInlineArray<0x84>> mUnk50;  // 0x050
    TSharedPtr<void> mGroundSource;                            // 0x0F8, passed on only
    bool mUnk108 = false;                                      // 0x108
    bool mUnk109 = false;                                      // 0x109
    bool mUnk10A = true;                                       // 0x10A
    bool mUnk10B = false;                                      // 0x10B
    u32 mUnk10C = 0;                                           // 0x10C
    u32 mUnk110 = 0;                                           // 0x110
};
SIZE_ASSERT(ObjectSpawner, 0x140);
