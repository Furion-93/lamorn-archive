// A collider component (type 0x91F73D69). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ColliderParts.h"

extern const u8 kCollider91F73D69Vtable[] __asm__("g_71017DD4C0");  // 0x71017DD4C0

struct alignas(64) Collider91F73D69 : Collider {
    Collider91F73D69(ComponentCreateDesc* desc, const ColliderProps* props)
        : Collider(desc, props, kCollider91F73D69Vtable) {}

    u64 mUnk50[4] = {};   // 0x50
    u32 mUnk70 = 0;       // 0x70
    bool mUnk74 = false;  // 0x74
    u8 _75[0x78 - 0x75];
    ComponentInlineArray<0x10, 8> mUnk78;  // 0x78
    u64 mUnkA8[3] = {};                    // 0xA8
    bool mUnkC0 = false;                   // 0xC0
    bool mUnkC1 = true;                    // 0xC1
};
SIZE_ASSERT(Collider91F73D69, 0x100);

Collider91F73D69* CreateCollider91F73D69(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC00D0P19ComponentCreateDesc");

// 0x7100BC00D0
Collider91F73D69* CreateCollider91F73D69(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Collider91F73D69))) Collider91F73D69(desc, GetProps<ColliderProps>(desc));
}
