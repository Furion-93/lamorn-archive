// A collider component (kTypeCollider). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ColliderParts.h"

extern const u8 kColliderComponentVtable[] __asm__("g_71017DCD40");  // 0x71017DCD40
void OnSignal() __asm__("Fn_710011FA54");                           // 0x710011FA54
void OnSignal2() __asm__("Fn_7101026198");                          // 0x7101026198

struct alignas(64) ColliderComponent : Collider {
    [[gnu::always_inline]] ColliderComponent(ComponentCreateDesc* desc, const ColliderProps* props)
        : Collider(desc, props, kColliderComponentVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2) {}

    u8 _050[0x80 - 0x50];
    ComponentListener mListener;   // 0x080
    ComponentListener mListener2;  // 0x0C0
    u64 mUnk100 = 0;               // 0x100
    u32 mUnk108 = 0;               // 0x108
    bool mUnk10C = false;          // 0x10C
    u8 _10D[0x110 - 0x10D];
    ComponentInlineArray<0x10, 8> mUnk110;  // 0x110
    u8 mUnk140[0xBE] = {};                  // 0x140
    bool mUnk1FE = true;                    // 0x1FE
};
SIZE_ASSERT(ColliderComponent, 0x200);

ColliderComponent* CreateColliderComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBB8E0P19ComponentCreateDesc");

// 0x7100BBB8E0
ColliderComponent* CreateColliderComponent(ComponentCreateDesc* desc) {  // hot 1
    void* where = ComponentAlloc(desc->arena, sizeof(ColliderComponent));  // count 100000 // inline ComponentAlloc
    const ColliderProps* props = GetProps<ColliderProps>(desc);  // count 100000
    desc->flag &= props->mIsEnabled;  // count 100000
    return new (where) ColliderComponent(desc, props);  // count 100000
}
