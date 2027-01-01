// Look an object up by the handle the caller's entity has under a type. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "world/Entity.h"

EntityBase* FindParamObject6B091E44(EntityWorld* table, const ParamUser* user)
    __asm__("_Z23FindParamObject6B091E44P11ObjectTablePK9ParamUser");  // 0x710060CA90

// 0x710060CA90
[[gnu::cold]] EntityBase* FindParamObject6B091E44(EntityWorld* table, const ParamUser* user) {
    EntityBase* e;
    u32 handle;
    u32 type = 0x6B091E44;
    if (!user)
        goto none;
    asm("" : "+r"(type));
    handle = user->mParams->GetCounted(type);  // inline GetCounted
    if (handle == kNullHandle || !(e = table->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type || e->GetTypeId() != type)
        goto none;
done:
    return Opaque(e);
none:
    e = Opaque((EntityBase*)nullptr);  // count 2
    goto done;                         // count 2
}

EntityBase* FindParamObject7DCAF170(EntityWorld* table, const ParamUser* user)
    __asm__("_Z23FindParamObject7DCAF170P11ObjectTablePK9ParamUser");  // 0x71006BEF90

// 0x71006BEF90
[[gnu::cold]] EntityBase* FindParamObject7DCAF170(EntityWorld* table, const ParamUser* user) {
    EntityBase* e;
    u32 handle;
    u32 type = 0x7DCAF170;
    if (!user)
        goto none;
    asm("" : "+r"(type));
    handle = user->mParams->GetCounted(type);  // inline GetCounted
    if (handle == kNullHandle || !(e = table->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type || e->GetTypeId() != type)
        goto none;
done:
    return Opaque(e);
none:
    e = Opaque((EntityBase*)nullptr);  // count 2
    goto done;                         // count 2
}
