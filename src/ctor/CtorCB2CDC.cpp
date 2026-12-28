// Looks up the entity of one type that a parameter set names and follows its link. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};
u8* FindFilteredLink29F1D0(EntityWorld* world,
                           const u32* handle) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");

bool Fn_7100CB2CDC(Owner* self, EntityWorld* world) __asm__("Fn_7100CB2CDC");

// 0x7100CB2CDC
bool Fn_7100CB2CDC(Owner* self, EntityWorld* world) {  // hot
    const ParamSet* params = self->mParams;
    u32 handle = 0xFFFFFFFF;
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0xF29B7124), 0xF29B7124);  // inline GetCounted
    if (e)
        handle = At<u32>(e, 0x164);
    u8* link = FindFilteredLink29F1D0(world, &handle);
    if (!link)
        return false;
    return (At<u16>(link, 0x2D8) >> 2) & 1;
}
