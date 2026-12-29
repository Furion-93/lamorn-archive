// Fires once when two points are close enough: within the outer radius times a factor, or within the inner one. It also
// resets three members of a linked component. Names are guesses.
#include "math/Types.h"
#include "ui/Component.h"

static constexpr u32 kStateTriggered = 0x804BFD32;

struct ParamSet;
struct EntityWorld;
struct EntityBase;
EntityBase* FindLinked(const ParamSet& params,
                       EntityWorld* world) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");  // 0x7100557010

struct LinkedTarget {
    u8 unk0000[0x25D0];
    bool mFlag;  // 0x25D0
    u8 unk25D1[3];
    u32 mValueA;  // 0x25D4
    u8 unk25D8[0x2674 - 0x25D8];
    u32 mValueB;  // 0x2674
};

class ProximityTrigger : public CEntityComponent {
public:
    void Update(
        EntityWorld* world, f32 outer, f32 inner, f32 scale, const Vec3& a,
        const Vec3& b) __asm__("_ZN13Trigger91EC806UpdateEP11EntityWorldfffRK11Vec3_91EC80S4_");  // 0x710091EC80

    u8 _28[0x201 - 0x28];
    bool mFired;  // 0x201
    u8 _202[2];
    bool mMuted;  // 0x204
};

// 0x710091EC80
void ProximityTrigger::Update(EntityWorld* world, f32 outer, f32 inner, f32 scale, const Vec3& a,
                              const Vec3& b) {  // hot
    if (mFired)
        return;
    f32 dx = a.x - b.x;
    f32 dy = a.y - b.y;
    f32 dz = a.z - b.z;
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    f32 reach = outer * scale;
    if (!(reach * reach >= dist2) && !(dist2 <= inner * inner))
        return;
    mFired = true;                                                                       // cold
    LinkedTarget* linked = (LinkedTarget*)FindLinked(*(const ParamSet*)mEntity, world);  // cold
    if (linked) {                                                                        // cold
        linked->mValueB = 0;                                                             // cold
        linked->mValueA = 0;                                                             // cold
        linked->mFlag = false;                                                           // cold
    }
    if (!mMuted)                                      // cold
        SendState(kStateTriggered, (StateContext*)world);  // cold
}
