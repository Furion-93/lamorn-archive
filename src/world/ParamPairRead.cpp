// Small readers of named values from an object's parameter set (unk/ParamSet.h). Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

struct ParamPairUser {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[0x10];
    s32 mFirst;               // 0x38, kTypeCrowdPlaces
    s32 mSecond;              // 0x3C, kTypeTargetPoints

    bool ReadPair();  // 0x71001A4808
};

// 0x71001A4808
bool ParamPairUser::ReadPair() {
    const ParamSet* params = mParams;
    s32 first = params->Lookup(kTypeCrowdPlaces);
    mFirst = first;
    bool valid = first != -1;
    s32 second = params->Lookup(kTypeTargetPoints);
    mSecond = second;
    if (second == -1) {
        asm("");  // warm 1
        valid = false;  // warm 1
    }
    return valid;
}
