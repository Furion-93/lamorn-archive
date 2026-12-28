// A collider component (type 1a4117ab). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ColliderParts.h"

extern const u8 kCollider1A4117ABVtable[] __asm__("g_71017DD058");  // 0x71017DD058

struct alignas(64) Collider1A4117AB : Collider {
    Collider1A4117AB(ComponentCreateDesc* desc, const ColliderProps* props) : Collider(desc), mUnk130(props->mUnk10) {
        vtable = kCollider1A4117ABVtable;
    }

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
SIZE_ASSERT(Collider1A4117AB, 0x180);

Collider1A4117AB* CreateCollider1A4117AB(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBBAF0P19ComponentCreateDesc");

// 0x7100BBBAF0
Collider1A4117AB* CreateCollider1A4117AB(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Collider1A4117AB));
    desc->flag = desc->flag && GetProps<ColliderProps>(desc)->mIsEnabled;
    return new (where) Collider1A4117AB(desc, GetProps<ColliderProps>(desc));
}
