// Look an object up by the handle stored under a name in the caller's ParamSet. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindParamObject6B091E44(EntityWorld* table, const ParamUser* user)
    __asm__("_Z23FindParamObject6B091E44P11ObjectTablePK9ParamUser");  // 0x710060CA90

// 0x710060CA90
EntityBase* FindParamObject6B091E44(EntityWorld* table, const ParamUser* user) {
    if (!user)
        return nullptr;
    return table->Find(user->mParams->Get(0x6B091E44), 0x6B091E44);
}

EntityBase* FindParamObject7DCAF170(EntityWorld* table, const ParamUser* user)
    __asm__("_Z23FindParamObject7DCAF170P11ObjectTablePK9ParamUser");  // 0x71006BEF90

// 0x71006BEF90
EntityBase* FindParamObject7DCAF170(EntityWorld* table, const ParamUser* user) {
    if (!user)
        return nullptr;
    return table->Find(user->mParams->Get(0x7DCAF170), 0x7DCAF170);
}
