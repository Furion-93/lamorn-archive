// Asks a character to turn towards a point: the direction from where it stands becomes the turn direction (the script
// node ActionPoint_RequestTurnToPath uses it). Not sound. Names are guesses.
#include "audio/SoundShape.h"
#include "game/EntityComponent.h"
#include "math/Functions.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

struct TurningActor : EntityComponent {
    u8 mUnk028[0x4E0 - 0x28];
    OptionalPos mTurnDir;  // 0x4E0

    void SetTurnDirTo(const AudioVec3* point)
        __asm__("_ZN12SourceF919F014SetDirectionToEPK9AudioVec3");  // 0x7100F919F0
};

// 0x7100F919F0
void TurningActor::SetTurnDirTo(const AudioVec3* point) {  // hot
    AudioVec3 d = SafeDelta(point, &mEntity->mPlace->mPosition);
    if (d.x == 0.0f && d.y == 0.0f && d.z == 0.0f)
        return;
    mTurnDir.mValue = d;
    if (!mTurnDir.mValid)
        mTurnDir.mValid = 1;
}
