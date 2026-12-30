// Small readers of the handles of components of an object's entity (world/Entity.h). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "world/Entity.h"

struct ParamPairUser : EntityComponent {
    u8 unk28[0x10];
    s32 mFirst;               // 0x38, kTypeCrowdPlaces
    s32 mSecond;              // 0x3C, kTypeTargetPoints

    bool ReadPair();  // 0x71001A4808
};

// 0x71001A4808
bool ParamPairUser::ReadPair() {
    const Entity* entity = mEntity;
    s32 first = entity->Lookup(kTypeCrowdPlaces);
    mFirst = first;
    bool valid = first != -1;
    s32 second = entity->Lookup(kTypeTargetPoints);
    mSecond = second;
    if (second == -1) {
        asm("");  // warm 1
        valid = false;  // warm 1
    }
    return valid;
}
