// Tuning values looked up by name hash in a parameter set (0x71007F5C74 fills the one at +0x280 of its
// owner). Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

struct TunedValues {
    u32 mValues[0x1D];  // f32 and u32 values
    void Load(const ParamSet& params);  // 0x71007F5C84
};

// 0x71007F5C84
void TunedValues::Load(const ParamSet& params) {  // hot
    mValues[1] = params.mHandle;
    mValues[0] = params.Lookup(kTypeLife);
    mValues[17] = params.Lookup(kTypeAim);
    mValues[23] = params.Lookup(kTypeMoveState);
    mValues[24] = params.Lookup(kTypeDamageHandler);
    mValues[24] = params.Lookup(kTypeDamageHandler);
    mValues[7] = params.Lookup(0x01B1EBDD);
    mValues[20] = params.Lookup(kTypeHealthHolder);
    mValues[21] = params.Lookup(kTypeOwnHealth);
    mValues[22] = params.Lookup(kTypeStageCounter);
    mValues[6] = params.Lookup(0xC062FD1A);
    mValues[11] = params.Lookup(0xCF272BD6);
    mValues[13] = params.Lookup(0x0ABE969D);
    mValues[14] = params.Lookup(0x51422A18);
    mValues[15] = params.Lookup(kTypeSpawn);
    mValues[9] = params.Lookup(kTypeHeckler);
    mValues[5] = params.Lookup(kTypeDeployAction);
    mValues[2] = params.Lookup(kTypeAnimatedModel);
    mValues[12] = params.Lookup(kTypeNavigation);
    mValues[3] = params.Lookup(kTypePosture);
    mValues[4] = params.Lookup(kTypeInteractionUser);
    mValues[8] = params.Lookup(kTypeFlinch);
    mValues[10] = params.Lookup(kTypeHitReaction);
    mValues[16] = params.Lookup(kTypeTeleport);
    mValues[25] = params.Lookup(kTypeDamageShield);
    mValues[18] = params.Lookup(0x9E73EB5D);
    mValues[26] = params.Lookup(kTypeAttachment);
    mValues[27] = params.Lookup(kTypeTurn);
    mValues[28] = params.Lookup(0xAE80928B);
}
