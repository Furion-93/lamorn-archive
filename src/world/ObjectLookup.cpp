// Look an object up by the handle stored under a name in the caller's ParamSet. Names are guesses.
#include "world/ObjectTable.h"

WorldObject* FindParamObject6B091E44(ObjectTable* table, const ParamUser* user);  // 0x710060CA90

// 0x710060CA90
WorldObject* FindParamObject6B091E44(ObjectTable* table, const ParamUser* user) {
    if (!user)
        return nullptr;
    return table->Find(user->mParams->Get(0x6B091E44), 0x6B091E44);
}

WorldObject* FindParamObject7DCAF170(ObjectTable* table, const ParamUser* user);  // 0x71006BEF90

// 0x71006BEF90
WorldObject* FindParamObject7DCAF170(ObjectTable* table, const ParamUser* user) {
    if (!user)
        return nullptr;
    return table->Find(user->mParams->Get(0x7DCAF170), 0x7DCAF170);
}
