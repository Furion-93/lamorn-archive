// Follows a handle to a living entity, then the kTypeFollowerValueForwarder component of its entity to
// a second living one; null when any step is missing. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/LinkedEntity.h"

EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle)
    __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");  // 0x7100A2D390

// 0x7100A2D390
EntityBase* LinkedParamEntity(EntityWorld* world, u64 handle) {  // hot
    return LinkedLiveEntity<kTypeFollowerValueForwarder>(world, handle);  // inline LinkedLiveEntity
}
