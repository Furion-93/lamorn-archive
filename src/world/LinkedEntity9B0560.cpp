// The live entity that a live entity's parameter set (+0x20) names under kTypePlayerBlizzard, null when
// either is missing or dead. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/LinkedEntity.h"

EntityBase* LinkedEntity(EntityWorld* world, u64 handle)
    __asm__("_Z18LinkedEntity9B0560P11EntityWorldj");  // 0x71009B0560

// 0x71009B0560
EntityBase* LinkedEntity(EntityWorld* world, u64 handle) {  // hot
    return LinkedLiveEntity<kTypePlayerBlizzard>(world, handle);  // inline LinkedLiveEntity
}
