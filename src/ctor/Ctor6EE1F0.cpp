// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct Data14 {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));
EntityBase* Fn_71006EE354(EntityBase* e) __asm__("Fn_71006EE354");
const Data14* Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710019195C(EntityBase* e, EntityWorld* world, u32 kind, u64 arg, f32 value) __asm__("Fn_710019195C");

void Fn_71006EE1F0(Owner* self, EntityWorld* world, u32 kind, u64 arg, f32 value) __asm__("Fn_71006EE1F0");

// 0x71006EE1F0
void Fn_71006EE1F0(Owner* self, EntityWorld* world, u32 kind, u64 arg, f32 value) {  // hot
    EntityBase* e;
    u32 handle = self->mParams->GetCounted(0x0C7DA72D);  // inline GetCounted
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0x0C7DA72D) {
        asm("");  // count 2001
        return;  // count 2001
    }
    e = Fn_71006EE354(e);
    if (kind == 2)
        At<Data14>(self, 0x4C) = *Fn_71001CFE90();  // warm 10
    Fn_710019195C(e, world, kind, arg, value);
}
