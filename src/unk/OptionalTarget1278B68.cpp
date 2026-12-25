// Wrapper of GetTarget1278B74 for a holder of the target (separate file so it is not inlined).
// Names are guesses.
#include "types.h"

struct Vec3_1278B74 {
    f32 x, y, z;
};

struct OptionalVec3_1278B74 {
    Vec3_1278B74 mValue;  // 0x00
    bool mHas;            // 0x0C

    OptionalVec3_1278B74() {}
    OptionalVec3_1278B74(const OptionalVec3_1278B74& o);  // returned through x8
};

struct Actor1278B74;

struct Holder1278B68 {
    u64 unk00;
    const Vec3_1278B74* mTarget;  // 0x08
};

NOCAPTURE void GetTarget1278B74(OptionalVec3_1278B74* out, const Vec3_1278B74* target, const Actor1278B74* actor);  // 0x7101278B74
OptionalVec3_1278B74 GetTarget1278B68(const Holder1278B68* self, void* unused, const Actor1278B74* actor);  // 0x7101278B68

// 0x7101278B68
OptionalVec3_1278B74 GetTarget1278B68(const Holder1278B68* self, void* unused, const Actor1278B74* actor) {
    OptionalVec3_1278B74 r;
    GetTarget1278B74(&r, self->mTarget, actor);
    return r;
}
