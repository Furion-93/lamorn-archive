// Takes over a new anchor position; in mode 3 the attached mover is first shifted by the anchor's
// movement. Names are guesses.
#include "types.h"

struct Vec {
    f32 x, y, z;
};

struct Transform {
    u8 _00[0x3C];
    Vec mPos;  // 0x3C
};

struct Mover {
    u8 _000[0x38];
    Transform* mTransform;  // 0x38

    void SetPosition(const Vec* p) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");  // 0x7100675764
};

struct Follower {
    u8 _00[0x20];
    Mover* mMover;  // 0x20
    u8 _28[0x8C - 0x28];
    Vec mAnchor;  // 0x8C
    u8 _98[0xC8 - 0x98];
    s32 mMode;  // 0xC8

    void SetAnchor(const Vec& p) __asm__("_ZN14Follower8F0AB89SetAnchorERK10Vec3675764");  // 0x71008F0AB8
};

// M: scheduling only: the anchor's z is loaded after the x/y result is stored (original before)
// 0x71008F0AB8
void Follower::SetAnchor(const Vec& p) {
    if (mMode == 3) {
        Mover* m = mMover;                                            // cold
        const Vec& cur = m->mTransform->mPos;                         // cold
        Vec pos = {cur.x + p.x - mAnchor.x, cur.y + p.y - mAnchor.y,  // cold
                   cur.z + p.z - mAnchor.z};                          // cold
        m->SetPosition(&pos);                                         // cold
    }
    mAnchor = p;
}
