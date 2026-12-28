// A collider component (type 97e65ddd). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ColliderParts.h"

extern const u8 kCollider97E65DDDVtable[] __asm__("g_71017DCD40");  // 0x71017DCD40
void OnSignal() __asm__("Fn_710011FA54");                           // 0x710011FA54
void OnSignal2() __asm__("Fn_7101026198");                          // 0x7101026198

struct alignas(64) Collider97E65DDD : Collider {
    explicit Collider97E65DDD(ComponentCreateDesc* desc)
        : Collider(desc),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2) {
        vtable = kCollider97E65DDDVtable;
    }

    u8 _050[0x80 - 0x50];
    ComponentListener mListener;   // 0x080
    ComponentListener mListener2;  // 0x0C0
    u64 mUnk100 = 0;               // 0x100
    u32 mUnk108 = 0;               // 0x108
    bool mUnk10C = false;          // 0x10C
    u8 _10D[0x110 - 0x10D];
    ComponentInlineArray<0x10, 8> mUnk110;  // 0x110
    u64 mUnk140[23] = {};                   // 0x140
    u32 mUnk1F8 = 0;                        // 0x1F8
    bool mUnk1FC = false;                   // 0x1FC
    bool mUnk1FD = false;                   // 0x1FD
    bool mUnk1FE = true;                    // 0x1FE
};
SIZE_ASSERT(Collider97E65DDD, 0x200);

Collider97E65DDD* CreateCollider97E65DDD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBB8E0P19ComponentCreateDesc");

// 0x7100BBB8E0
Collider97E65DDD* CreateCollider97E65DDD(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Collider97E65DDD));
    desc->flag = desc->flag & GetProps<ColliderProps>(desc)->mIsEnabled;
    return new (where) Collider97E65DDD(desc);
}
