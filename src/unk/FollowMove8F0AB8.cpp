// Takes over a new anchor position; in mode 3 the attached mover is first shifted by the anchor's
// movement. Names are guesses.
#include "types.h"

struct Vec3675764 {
    f32 x, y, z;
};

struct Transform8F0AB8 {
    u8 _00[0x3C];
    Vec3675764 mPos;  // 0x3C
};

struct Mover675764 {
    u8 _000[0x38];
    Transform8F0AB8* mTransform;  // 0x38

    void SetPosition(const Vec3675764* p);  // 0x7100675764
};

struct Follower8F0AB8 {
    u8 _00[0x20];
    Mover675764* mMover;  // 0x20
    u8 _28[0x8C - 0x28];
    Vec3675764 mAnchor;   // 0x8C
    u8 _98[0xC8 - 0x98];
    s32 mMode;            // 0xC8

    void SetAnchor(const Vec3675764& p);  // 0x71008F0AB8
};

// M: scheduling only: the anchor's z is loaded after the x/y result is stored (original before)
// 0x71008F0AB8
void Follower8F0AB8::SetAnchor(const Vec3675764& p) {
    if (mMode == 3) {
        Mover675764* m = mMover;  // cold
        const Vec3675764& cur = m->mTransform->mPos;  // cold
        Vec3675764 pos = {cur.x + p.x - mAnchor.x, cur.y + p.y - mAnchor.y,  // cold
                          cur.z + p.z - mAnchor.z};  // cold
        m->SetPosition(&pos);  // cold
    }
    mAnchor = p;
}
