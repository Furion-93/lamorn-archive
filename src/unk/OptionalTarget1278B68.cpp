// Wrapper of GetTarget1278B74 for a holder of the target (separate file so it is not inlined).
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct OptionalVec3 {
    Vec3 mValue;  // 0x00
    bool mHas;    // 0x0C

    OptionalVec3() {}
    OptionalVec3(const OptionalVec3& o);  // returned through x8
};

struct Actor;

struct Holder {
    u64 unk00;
    const Vec3* mTarget;  // 0x08
};

NOCAPTURE void GetTarget1278B74(OptionalVec3* out, const Vec3* target, const Actor* actor)
    __asm__("_Z16GetTarget1278B74P20OptionalVec3_1278B74PK12Vec3_1278B74PK12Actor1278B74");  // 0x7101278B74
OptionalVec3 GetTarget(const Holder* self, void* unused, const Actor* actor)
    __asm__("_Z16GetTarget1278B68PK13Holder1278B68PvPK12Actor1278B74");  // 0x7101278B68

// 0x7101278B68
OptionalVec3 GetTarget(const Holder* self, void* unused, const Actor* actor) {
    OptionalVec3 r;
    GetTarget1278B74(&r, self->mTarget, actor);
    return r;
}
