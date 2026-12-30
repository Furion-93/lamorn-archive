// True when inactive, or when the stored point is within distance 1 of the entity's position.
// Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

struct Checker : EntityComponent {
    u8 mUnk28[0x20];
    f32 mPoint[3];    // 0x48
    u8 mActive;       // 0x54

    bool IsNear() __asm__("_ZN14Checker12A67C46IsNearEv");  // 0x71012A67C4
};

// 0x71012A67C4
bool Checker::IsNear() {
    if (!mActive)
        return true;
    const Vec3& p = mEntity->mPlace->mPosition;
    f32 px = p.x, py = p.y, pz = p.z;
    f32 dx = mPoint[0] - px;
    f32 dy = mPoint[1] - py;
    f32 dz = mPoint[2] - pz;
    return dx * dx + dy * dy + dz * dz < 1.0f;
}
