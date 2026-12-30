// Takes over a new anchor position; in the mode kMovesAlong the attached mover is first shifted by the anchor's
// movement. Names are guesses.
#include "game/EntityComponent.h"
#include "game/MovableEntity.h"
#include "math/Types.h"

struct Follower : ComponentOf<MovableEntity> {
    u8 _28[0x8C - 0x28];
    Vec3 mAnchor;   // 0x8C
    u8 _98[0xC8 - 0x98];
    static constexpr s32 kMovesAlong = 3;
    s32 mMode;      // 0xC8

    void SetAnchor(const Vec3& p) __asm__("_ZN14Follower8F0AB89SetAnchorERK10Vec3675764");  // 0x71008F0AB8
};

// 0x71008F0AB8
void Follower::SetAnchor(const Vec3& p) {
    if (mMode == kMovesAlong) {
        MovableEntity* m = mEntity;                                            // cold
        const Vec3& cur = m->mPlace->mPosition;                        // cold
        f32 x = cur.x + p.x - mAnchor.x, y = cur.y + p.y - mAnchor.y, z = cur.z + p.z - mAnchor.z;  // cold
        Vec3 pos = {x, y, z};  // cold
        m->SetPosition(&pos);                                         // cold
    }
    mAnchor = p;
}
