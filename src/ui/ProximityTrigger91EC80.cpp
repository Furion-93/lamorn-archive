// Fires once (+0x201) when two points come close: the squared distance within (outer * scale)^2 or
// within inner^2. Firing resets three fields of the linked entity (found through the parameters at
// +0x20) and, unless muted (+0x204), sends state 0x804BFD32. Names are guesses.
#include "ui/Component.h"

struct ParamSet;
struct EntityWorld;
struct EntityBase;
EntityBase* FindEntity557010(const ParamSet& params, EntityWorld* world);  // 0x7100557010

struct Vec3_91EC80 {
    f32 x, y, z;
};

struct Linked91EC80 {
    u8 unk0000[0x25D0];
    bool mFlag;     // 0x25D0
    u8 unk25D1[3];
    u32 mValueA;    // 0x25D4
    u8 unk25D8[0x2674 - 0x25D8];
    u32 mValueB;    // 0x2674
};

class Trigger91EC80 : public CEntityComponent {
public:
    void Update(EntityWorld* world, f32 outer, f32 inner, f32 scale, const Vec3_91EC80& a,
                const Vec3_91EC80& b);  // 0x710091EC80

    u8 _28[0x201 - 0x28];
    bool mFired;  // 0x201
    u8 _202[2];
    bool mMuted;  // 0x204
};

// 0x710091EC80
void Trigger91EC80::Update(EntityWorld* world, f32 outer, f32 inner, f32 scale, const Vec3_91EC80& a,
                           const Vec3_91EC80& b) {  // hot
    if (mFired)
        return;
    f32 dx = a.x - b.x;
    f32 dy = a.y - b.y;
    f32 dz = a.z - b.z;
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    f32 r = outer * scale;
    if (!(r * r >= dist2) && !(dist2 <= inner * inner))
        return;
    mFired = true;  // cold
    Linked91EC80* linked = (Linked91EC80*)FindEntity557010(*(const ParamSet*)mEntity, world);  // cold
    if (linked) {  // cold
        linked->mValueB = 0;  // cold
        linked->mValueA = 0;  // cold
        linked->mFlag = false;  // cold
    }
    if (!mMuted)  // cold
        SendState(0x804BFD32, (StateContext*)world);  // cold
}
