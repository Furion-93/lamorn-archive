// Follows a handle to a living entity, then parameter kTypeFollowerValueForwarder of that entity's ParamSet (+0x20) to
// a second living entity; null when any step is missing. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/LinkedEntity.h"

EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle)
    __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");  // 0x7100A2D390

// 0x7100A2D390
EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle) {  // hot
    return LinkedLiveEntity<kTypeFollowerValueForwarder>(world, handle);  // inline LinkedLiveEntity
}
