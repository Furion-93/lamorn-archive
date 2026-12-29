// A collider component (kTypePlayerCollider). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ColliderParts.h"

extern const u8 kPlayerColliderVtable[] __asm__("g_71017DD058");  // 0x71017DD058

struct alignas(64) PlayerCollider : Collider {
    [[gnu::always_inline]] PlayerCollider(ComponentCreateDesc* desc, const ColliderProps* props)
        : Collider(desc, props, kPlayerColliderVtable),
          mUnk130(Props<ColliderProps>()->mUnk10) {}

    u64 mUnk50[15] = {};  // 0x050
    u32 mUnkC8 = 0;       // 0x0C8
    bool mUnkCC = false;  // 0x0CC
    u8 _0CD[0xD0 - 0xCD];
    ComponentInlineArray<0x10, 8> mUnkD0;  // 0x0D0
    ComponentTransform mTransform;         // 0x100
    ComponentEnumRef mUnk130;              // 0x130
    u32 mUnk144[6] = {};                   // 0x144
    bool mUnk15C = true;                   // 0x15C
    bool mUnk15D = true;                   // 0x15D
};
SIZE_ASSERT(PlayerCollider, 0x180);

PlayerCollider* CreatePlayerCollider(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBBAF0P19ComponentCreateDesc");

// 0x7100BBBAF0
PlayerCollider* CreatePlayerCollider(ComponentCreateDesc* desc) {  // hot 1
    void* where = ComponentAlloc(desc->arena, sizeof(PlayerCollider));  // count 100000 // inline ComponentAlloc
    const ColliderProps* props = GetProps<ColliderProps>(desc);  // count 100000
    bool flag = desc->flag;  // count 100000
    bool enabled = props->mIsEnabled;  // count 100000
    desc->flag = flag && enabled;  // count 100000
    return new (where) PlayerCollider(desc, props);  // count 100000
}
