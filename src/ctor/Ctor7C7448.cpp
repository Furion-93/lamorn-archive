// Looks up the entity of one type that a parameter set names and sets a weight of it. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Init7C7448(Owner* self, EntityWorld* world) __asm__("_Z10Init7C7448P9Obj7C7448m");

// 0x71007C7448
void Init7C7448(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xE7D5ED8B), 0xE7D5ED8B);  // inline GetCounted
    if (e) {
        u8* base = (u8*)At<u64>(At<u64>(At<u64>(e, 0x208), 0), 8);
        base += At<u16>(base, 0x16);
        u8* table = base + At<s16>(base, 0x28);
        u8* entry = base + At<s16>(table, 0x2C);
        At<u64>(entry, 0) = 0x3F800000;
        At<u64>(entry, 8) = 0;
        u64 weight = At<u32>(entry, 0x18);
        At<u64>(entry, 0x18) = weight;
        At<u64>(entry, 0x20) = 0;
        At<u8>(base, 0x25) = 1;
    }
}
